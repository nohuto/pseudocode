/*
 * XREFs of FlpPCFClearFilter
 * Callers:
 *     Fl8pPCFClearAllFilters
 *     Fl8pPCFUpdateIpv4AddressTriggeredFilters
 *     Fl8pPCFUpdateUDPMulticastTriggeredFilters
 * Callees:
 *     __security_check_cookie
 *     FlpNdisRequestUnderReference
 *     FlpPCFLogEvent
 */

void __fastcall FlpPCFClearFilter(__int64 a1, unsigned int *a2, char a3)
{
  int v6; // ebp
  int v7; // ebx
  _LOCK_STATE_EX LockState; // [rsp+40h] [rbp-48h] BYREF
  _DWORD v9[4]; // [rsp+48h] [rbp-40h] BYREF

  v9[1] = 0;
  v9[2] = 0;
  *(_WORD *)&LockState.OldIrql = 0;
  LockState.Flags = 0;
  v9[3] = *a2;
  v9[0] = 1048960;
  v6 = FlpNdisRequestUnderReference(a1, 0, 1u, 66088, (__int64)v9, 16, 0LL);
  if ( v6 < 0 )
  {
    NdisAcquireRWLockRead(*(PNDIS_RW_LOCK_EX *)(a1 + 40), &LockState, 0);
    v7 = *(_DWORD *)(a1 + 196);
    NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)(a1 + 40), &LockState);
    if ( ((v7 & 4) == 0 || a3) && (v7 & 8) == 0 )
    {
      FlpPCFLogEvent(a1, -1073737530, v6, *a2);
    }
  }
  else
  {
    *a2 = 0;
  }
}
