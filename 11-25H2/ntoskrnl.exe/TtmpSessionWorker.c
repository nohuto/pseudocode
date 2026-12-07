/*
 * XREFs of TtmpSessionWorker
 * Callers:
 *     <none>
 * Callees:
 *     ExReleaseResourceLite
 *     KeLeaveCriticalRegion
 *     TtmiLogSessionDeactivate
 *     TtmiLogSessionWorkerPass
 *     TtmiLogSessionWorkerStart
 *     TtmiLogSessionWorkerStop
 *     TtmiSessionDeviceListWorker
 *     TtmiSessionTerminalListWorker
 *     TtmpAcquireSessionLock
 *     TtmpActivateSessionWorker
 *     TtmpDereferenceSessionMaybeLast
 *     TtmpInitiateModernStandbyTransition
 *     TtmpSessionPowerControl
 */

void __fastcall TtmpSessionWorker(volatile unsigned __int32 *a1)
{
  volatile unsigned __int32 v2; // r14d
  unsigned int v3; // esi
  struct _KTHREAD *CurrentThread; // rax
  unsigned int v5; // r15d
  unsigned int v6; // ebx
  unsigned int v7; // eax
  unsigned int v8; // ebx
  unsigned int v9; // ebp
  char v10; // bl
  unsigned int v11; // ebp
  unsigned int v12; // eax
  unsigned int v13; // eax
  int v14; // eax
  unsigned int v15; // r8d
  char v16; // [rsp+50h] [rbp+8h] BYREF
  unsigned __int8 v17; // [rsp+58h] [rbp+10h] BYREF

  v17 = 0;
  v16 = 0;
  TtmpAcquireSessionLock();
  v2 = *a1;
  TtmiLogSessionWorkerStart(*(unsigned int *)a1);
  v3 = 0;
  *((_DWORD *)a1 + 1) = a1[1] & 0xFFFFFFFC | 2;
  CurrentThread = KeGetCurrentThread();
  v5 = 1;
  v6 = *((_DWORD *)a1 + 56);
  *((_DWORD *)a1 + 56) = 0;
  *((_QWORD *)a1 + 29) = CurrentThread;
  while ( 1 )
  {
    v8 = v6 & 7;
    if ( !v8 )
    {
      break;
    }
    TtmiLogSessionWorkerPass(v2, v8, v5);
    if ( (v8 & 2) != 0 )
    {
      TtmiSessionTerminalListWorker((__int64)a1, &v16, &v17);
      v7 = v8 & 0xFFFFFFF9 ^ (v8 & 4 | (4 * v16) & 4);
      v8 = v7 & 0xFFFFFFFE ^ ((unsigned __int8)v7 | v17) & 1;
    }
    v9 = v8;
    v10 = v8 & 0xFB;
    v11 = v9 >> 2;
    if ( (_BYTE)v11 )
    {
      if ( (a1[1] & 0x10) != 0 )
      {
        v3 = TtmpActivateSessionWorker((__int64)a1);
        if ( v3 != 259 )
        {
          v12 = *((_DWORD *)a1 + 1);
          if ( (v12 & 0x1000) != 0 )
          {
            *((_DWORD *)a1 + 1) = v12 & 0xFFFFEFFF;
LABEL_10:
            TtmiSessionDeviceListWorker((__int64)a1);
            goto LABEL_11;
          }
        }
      }
    }
    if ( (v10 & 1) != 0 )
    {
      goto LABEL_10;
    }
LABEL_11:
    if ( (_BYTE)v11 )
    {
      v13 = *((_DWORD *)a1 + 1);
      if ( (v13 & 0x20) != 0 )
      {
        if ( (v13 & 4) != 0 )
        {
          goto LABEL_14;
        }
        if ( (v13 & 0x180) == 0 )
        {
          if ( (v13 & 8) != 0 )
          {
            *((_DWORD *)a1 + 1) = v13 & 0xFFFFFFF7;
            TtmiLogSessionDeactivate();
          }
          v14 = *((_DWORD *)a1 + 1);
          if ( (v14 & 0x400) != 0 )
          {
            if ( (v14 & 0x200) == 0 )
            {
              TtmpInitiateModernStandbyTransition((__int64)a1, 1, *((_DWORD *)a1 + 4));
              v14 = *((_DWORD *)a1 + 1) | 0x200;
            }
            *((_DWORD *)a1 + 1) = v14 & 0xFFFFFFDF;
LABEL_14:
            v3 = 0;
            goto LABEL_22;
          }
          if ( (v14 & 0x40) == 0 )
          {
            v15 = *((_DWORD *)a1 + 4);
            *((_DWORD *)a1 + 1) = v14 | 0x40;
            TtmpSessionPowerControl((__int64)a1, 0, v15);
          }
        }
        v3 = 259;
      }
    }
LABEL_22:
    v6 = *((_DWORD *)a1 + 56);
    *((_DWORD *)a1 + 56) = 0;
    ++v5;
  }
  *((_DWORD *)a1 + 1) &= ~2u;
  *((_QWORD *)a1 + 29) = 0LL;
  ExReleaseResourceLite(&TtmpSessionLock);
  KeLeaveCriticalRegion();
  TtmpDereferenceSessionMaybeLast((volatile signed __int32 *)a1);
  TtmiLogSessionWorkerStop(v2, v3);
}
