/*
 * XREFs of FlpPCFClearFilter @ 0x14019B484
 * Callers:
 *     Fl8pPCFUpdateIpv4AddressTriggeredFilters @ 0x14013218C (Fl8pPCFUpdateIpv4AddressTriggeredFilters.c)
 *     Fl8pPCFClearAllFilters @ 0x140199DAC (Fl8pPCFClearAllFilters.c)
 *     Fl8pPCFUpdateUDPMulticastTriggeredFilters @ 0x14019A224 (Fl8pPCFUpdateUDPMulticastTriggeredFilters.c)
 * Callees:
 *     FlpNdisRequestUnderReference @ 0x1400FF070 (FlpNdisRequestUnderReference.c)
 *     FlpPCFLogEvent @ 0x14019B58C (FlpPCFLogEvent.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 */

void __fastcall FlpPCFClearFilter(__int64 a1, unsigned int *a2, char a3)
{
  int v6; // ebp
  int v7; // ebx
  struct _LOCK_STATE_EX LockState; // [rsp+40h] [rbp-48h] BYREF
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
      FlpPCFLogEvent(a1, 3221229766LL, (unsigned int)v6, *a2);
  }
  else
  {
    *a2 = 0;
  }
}
