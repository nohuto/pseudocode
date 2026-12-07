/*
 * XREFs of IppConfirmNeighborReachability
 * Callers:
 *     IpNlpConfirmForwardReachability
 * Callees:
 *     IppNotifyNeighborResolution
 *     IppUpdateNeighborReachability
 *     IppUpdateNeighborState
 *     TtStopTimer
 */

__int64 __fastcall IppConfirmNeighborReachability(__int64 a1)
{
  __int64 v1; // rbp
  unsigned int v3; // edi
  unsigned __int64 v4; // rsi
  unsigned int v6; // esi
  bool v7; // zf
  __int64 v8; // rdx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v1 = *(_QWORD *)(a1 + 8);
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v1 + 296), &LockHandle);
  v3 = 0;
  while ( *(_DWORD *)(v1 + 304) )
  {
    ;
  }
  v4 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL / 0x1F4;
  switch ( *(_DWORD *)(a1 + 28) )
  {
    case 2:
      TtStopTimer(*(_QWORD *)(v1 + 336), a1 + 112);
      v7 = (*(_BYTE *)(a1 + 81) & 0x10) == 0;
      *(_BYTE *)(a1 + 83) = 0;
      if ( !v7 )
      {
        IppNotifyNeighborResolution(a1);
      }
      break;
    case 4:
      break;
    case 5:
      goto LABEL_6;
    default:
      goto LABEL_7;
  }
  IppUpdateNeighborState(a1, 5, 3);
  LOBYTE(v8) = 1;
  IppUpdateNeighborReachability(a1, v8, 0LL);
LABEL_6:
  *(_DWORD *)(a1 + 32) = v4;
  *(_DWORD *)(a1 + 36) = v4;
LABEL_7:
  if ( *(_DWORD *)(a1 + 28) == 5 )
  {
    v6 = v4 - *(_DWORD *)(a1 + 36);
    v3 = *(_DWORD *)(v1 + 436);
    if ( v6 < v3 )
    {
      v3 = v6;
    }
  }
  else if ( *(_DWORD *)(a1 + 28) != 6 )
  {
    v3 = *(_DWORD *)(v1 + 436);
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  return v3;
}
