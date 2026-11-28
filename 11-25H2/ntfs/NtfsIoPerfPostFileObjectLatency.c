/*
 * XREFs of NtfsIoPerfPostFileObjectLatency @ 0x140026460
 * Callers:
 *     <none>
 * Callees:
 *     NtfsSetIrpContextVcb @ 0x140003300 (NtfsSetIrpContextVcb.c)
 *     NtfsInitializeIrpContextInternal @ 0x140004320 (NtfsInitializeIrpContextInternal.c)
 */

void __fastcall NtfsIoPerfPostFileObjectLatency(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned __int16 a4,
        __int64 a5,
        __int64 a6)
{
  char v6; // al
  __int64 v7; // r14
  __int64 v8; // r12
  __int64 v9; // r15
  __int64 v10; // r13
  __int64 v11; // rsi
  __int64 v13; // rdi
  _QWORD *v14; // rbp
  int v15; // eax
  __int64 v16; // r8

  if ( a2 )
  {
    v6 = *(_BYTE *)(a2 + 66);
    v7 = a1 - 10496;
    v8 = a6;
    v9 = 0LL;
    v10 = 0LL;
    v11 = a4;
    a6 = 0LL;
    if ( *(char *)(a2 + 67) <= v6 )
    {
      v13 = *(_QWORD *)(a2 + 184);
      v14 = *(_QWORD **)(v13 + 48);
      if ( a4 == 29 )
      {
LABEL_4:
        v15 = _InterlockedIncrement(&dword_140098A68);
        if ( a1 == 1032 )
        {
LABEL_5:
          _InterlockedDecrement(&dword_140098A68);
          return;
        }
        if ( !*(_QWORD *)(v7 + 9464) || *(_DWORD *)(v7 + 9504) >= 0x40u || v15 > 64 )
        {
          _InterlockedIncrement((volatile signed __int32 *)(v7 + 9472));
          _InterlockedIncrement((volatile signed __int32 *)(v7 + 9488));
          goto LABEL_5;
        }
        NtfsInitializeIrpContextInternal((_IRP *)a2, 1, 0, &a6);
        if ( a6 )
        {
          NtfsSetIrpContextVcb(a6, v7);
          if ( *(_BYTE *)v13 == 2 )
          {
            v10 = *(_QWORD *)(*(_QWORD *)(a2 + 184) - 48LL);
          }
          else if ( v14 && v14[3] )
          {
            ObfReferenceObject(v14);
            goto LABEL_15;
          }
          v14 = 0LL;
LABEL_15:
          _InterlockedIncrement((volatile signed __int32 *)(v7 + 284));
          v16 = a6;
          *(_QWORD *)(a6 + 104) = v14;
          *(_OWORD *)(v16 + 144) = 0LL;
          *(_OWORD *)(v16 + 160) = 0LL;
          *(_QWORD *)(v16 + 160) = NtfsIoPerfLogFileObjectInfo;
          *(_QWORD *)(v16 + 168) = v16;
          *(_QWORD *)(v16 + 144) = 0LL;
          *(_QWORD *)(v16 + 576) = a5;
          *(_QWORD *)(v16 + 624) = a3;
          *(_QWORD *)(v16 + 568) = v9;
          *(_QWORD *)(v16 + 584) = v8;
          *(_QWORD *)(v16 + 592) = 1LL;
          *(_QWORD *)(v16 + 600) = v11;
          *(_DWORD *)(v16 + 632) = 0;
          *(_QWORD *)(v16 + 608) = v10;
          ExQueueWorkItem((PWORK_QUEUE_ITEM)(v16 + 144), DelayedWorkQueue);
        }
      }
      else
      {
        switch ( *(_BYTE *)v13 )
        {
          case 0:
          case 2:
          case 9:
          case 0x12:
            v8 = 0LL;
            goto LABEL_4;
          case 3:
          case 4:
            v9 = *(_QWORD *)(v13 + 24);
            if ( !v8 )
              v8 = *(unsigned int *)(v13 + 8);
            goto LABEL_4;
          default:
            __int2c();
            break;
        }
      }
    }
  }
}
