/*
 * XREFs of NtfsIoPerfPostFileObjectLatency
 * Callers:
 *     <none>
 * Callees:
 *     NtfsInitializeIrpContextInternal
 *     NtfsSetIrpContextVcb
 */

void __fastcall NtfsIoPerfPostFileObjectLatency(
        __int64 a1,
        _IRP *a2,
        __int64 a3,
        unsigned __int16 a4,
        __int64 a5,
        __int64 a6)
{
  CHAR StackCount; // al
  __int64 v7; // r14
  __int64 Length; // r12
  LARGE_INTEGER v9; // r15
  LARGE_INTEGER ByteOffset; // r13
  __int64 v11; // rsi
  _IO_STACK_LOCATION *CurrentStackLocation; // rdi
  _QWORD *p_Type; // rbp
  int v15; // eax
  __int64 v16; // r8

  if ( a2 )
  {
    StackCount = a2->StackCount;
    v7 = a1 - 10496;
    Length = a6;
    v9.QuadPart = 0LL;
    ByteOffset.QuadPart = 0LL;
    v11 = a4;
    a6 = 0LL;
    if ( a2->CurrentLocation <= StackCount )
    {
      CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
      p_Type = &CurrentStackLocation->FileObject->Type;
      if ( a4 == 29 )
      {
LABEL_4:
        v15 = _InterlockedIncrement(&dword_140098AA8);
        if ( a1 == 1032 )
        {
LABEL_5:
          _InterlockedDecrement(&dword_140098AA8);
          return;
        }
        if ( !*(_QWORD *)(v7 + 9464) || *(_DWORD *)(v7 + 9504) >= 0x40u || v15 > 64 )
        {
          _InterlockedIncrement((volatile signed __int32 *)(v7 + 9472));
          _InterlockedIncrement((volatile signed __int32 *)(v7 + 9488));
          goto LABEL_5;
        }
        NtfsInitializeIrpContextInternal(a2, 1, 0, &a6);
        if ( a6 )
        {
          NtfsSetIrpContextVcb(a6, v7);
          if ( CurrentStackLocation->MajorFunction == 2 )
          {
            ByteOffset = a2->Tail.Overlay.CurrentStackLocation[-1].Parameters.Read.ByteOffset;
          }
          else if ( p_Type && p_Type[3] )
          {
            ObfReferenceObject(p_Type);
            goto LABEL_15;
          }
          p_Type = 0LL;
LABEL_15:
          _InterlockedIncrement((volatile signed __int32 *)(v7 + 284));
          v16 = a6;
          *(_QWORD *)(a6 + 104) = p_Type;
          *(_OWORD *)(v16 + 144) = 0LL;
          *(_OWORD *)(v16 + 160) = 0LL;
          *(_QWORD *)(v16 + 160) = NtfsIoPerfLogFileObjectInfo;
          *(_QWORD *)(v16 + 168) = v16;
          *(_QWORD *)(v16 + 144) = 0LL;
          *(_QWORD *)(v16 + 576) = a5;
          *(_QWORD *)(v16 + 624) = a3;
          *(LARGE_INTEGER *)(v16 + 568) = v9;
          *(_QWORD *)(v16 + 584) = Length;
          *(_QWORD *)(v16 + 592) = 1LL;
          *(_QWORD *)(v16 + 600) = v11;
          *(_DWORD *)(v16 + 632) = 0;
          *(LARGE_INTEGER *)(v16 + 608) = ByteOffset;
          ExQueueWorkItem((PWORK_QUEUE_ITEM)(v16 + 144), DelayedWorkQueue);
        }
      }
      else
      {
        switch ( CurrentStackLocation->MajorFunction )
        {
          case 0u:
          case 2u:
          case 9u:
          case 0x12u:
            Length = 0LL;
            goto LABEL_4;
          case 3u:
          case 4u:
            v9 = CurrentStackLocation->Parameters.Read.ByteOffset;
            if ( !Length )
            {
              Length = CurrentStackLocation->Parameters.Read.Length;
            }
            goto LABEL_4;
          default:
            __int2c();
            break;
        }
      }
    }
  }
}
