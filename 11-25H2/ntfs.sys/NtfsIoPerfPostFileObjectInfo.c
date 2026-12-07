/*
 * XREFs of NtfsIoPerfPostFileObjectInfo
 * Callers:
 *     NtfsIoFailurePostFileObjectError
 *     NtfsIoPerfCollectFlushData
 *     NtfsIoPerfCollectTrimData
 * Callees:
 *     FsLibIoFailureIncrementGlobalCounters
 *     NtfsInitializeIrpContextInternal
 *     NtfsSetIrpContextVcb
 */

void __fastcall NtfsIoPerfPostFileObjectInfo(
        __int64 a1,
        _IRP *a2,
        __int64 a3,
        int a4,
        unsigned __int16 a5,
        LARGE_INTEGER a6,
        __int64 a7,
        __int64 a8,
        int a9)
{
  CHAR StackCount; // al
  int v10; // edi
  __int64 v12; // r14
  LARGE_INTEGER v14; // r13
  unsigned __int16 MajorFunction; // bp
  _IO_STACK_LOCATION *CurrentStackLocation; // rsi
  _QWORD *p_Type; // r12
  int v18; // edx
  volatile signed __int32 *v19; // rcx
  __int64 v20; // r8
  __int64 Length; // [rsp+20h] [rbp-48h]
  __int64 v22; // [rsp+28h] [rbp-40h] BYREF
  LARGE_INTEGER ByteOffset; // [rsp+78h] [rbp+10h]

  if ( a2 )
  {
    StackCount = a2->StackCount;
    v10 = 0;
    v12 = a4;
    v22 = 0LL;
    v14.QuadPart = 0LL;
    if ( a2->CurrentLocation <= StackCount )
    {
      MajorFunction = a5;
      CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
      p_Type = &CurrentStackLocation->FileObject->Type;
      if ( a5 != 29 )
      {
        switch ( CurrentStackLocation->MajorFunction )
        {
          case 0u:
          case 2u:
          case 9u:
          case 0x12u:
            ByteOffset.QuadPart = 0LL;
            Length = 0LL;
            goto LABEL_5;
          case 3u:
            ByteOffset = a6;
            if ( !a6.QuadPart )
            {
              goto LABEL_30;
            }
            goto LABEL_31;
          case 4u:
            ByteOffset = a6;
            if ( !a6.QuadPart )
            {
LABEL_30:
              ByteOffset = CurrentStackLocation->Parameters.Read.ByteOffset;
            }
LABEL_31:
            Length = a7;
            if ( !a7 )
            {
              Length = CurrentStackLocation->Parameters.Read.Length;
            }
            goto LABEL_5;
          default:
            __int2c();
            return;
        }
      }
      Length = a7;
      ByteOffset = a6;
LABEL_5:
      if ( !a4 )
      {
        MajorFunction = CurrentStackLocation->MajorFunction;
      }
      v18 = _InterlockedIncrement(&dword_140098A68);
      v19 = (volatile signed __int32 *)(a1 + 9464);
      if ( a1 == -9464 || !*(_QWORD *)v19 || *(_DWORD *)(a1 + 9504) >= 0x40u || v18 > 64 )
      {
        if ( a4 == 1 )
        {
          if ( a1 != -9464 )
          {
            _InterlockedIncrement((volatile signed __int32 *)(a1 + 9472));
            _InterlockedIncrement((volatile signed __int32 *)(a1 + 9488));
          }
        }
        else
        {
          LOBYTE(v10) = MajorFunction != 3;
          FsLibIoFailureIncrementGlobalCounters(v19, v10 + 1);
        }
        _InterlockedDecrement(&dword_140098A68);
      }
      else
      {
        NtfsInitializeIrpContextInternal(a2, 1, 0, &v22);
        if ( v22 )
        {
          NtfsSetIrpContextVcb(v22, a1);
          if ( CurrentStackLocation->MajorFunction == 2 )
          {
            v14 = a2->Tail.Overlay.CurrentStackLocation[-1].Parameters.Read.ByteOffset;
          }
          else if ( p_Type && p_Type[3] )
          {
            ObfReferenceObject(p_Type);
            goto LABEL_21;
          }
          p_Type = 0LL;
LABEL_21:
          _InterlockedIncrement((volatile signed __int32 *)(a1 + 284));
          v20 = v22;
          *(_QWORD *)(v22 + 104) = p_Type;
          *(_OWORD *)(v20 + 144) = 0LL;
          *(_OWORD *)(v20 + 160) = 0LL;
          *(_QWORD *)(v20 + 160) = NtfsIoPerfLogFileObjectInfo;
          *(_QWORD *)(v20 + 168) = v20;
          *(_QWORD *)(v20 + 144) = 0LL;
          *(LARGE_INTEGER *)(v20 + 568) = ByteOffset;
          *(_QWORD *)(v20 + 576) = a8;
          *(_QWORD *)(v20 + 584) = Length;
          *(_QWORD *)(v20 + 600) = MajorFunction;
          *(_DWORD *)(v20 + 632) = a9;
          *(_QWORD *)(v20 + 624) = a3;
          *(_QWORD *)(v20 + 592) = v12;
          *(LARGE_INTEGER *)(v20 + 608) = v14;
          ExQueueWorkItem((PWORK_QUEUE_ITEM)(v20 + 144), DelayedWorkQueue);
        }
      }
    }
  }
}
