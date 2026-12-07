/*
 * XREFs of IopPassiveInterruptWorker
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     IopAcquirePassiveInterruptBlockLock
 *     IopAcquireReleaseDispatcherLock
 *     IopDereferencePassiveInterruptBlock
 *     IopReleasePassiveInterruptBlockLock
 *     KeRevertToUserGroupAffinityThread
 *     KeSetSystemGroupAffinityThread
 *     KiInterruptDispatchCommon
 */

void __fastcall IopPassiveInterruptWorker(char *P)
{
  unsigned __int8 v2; // dl
  unsigned __int8 v3[8]; // [rsp+30h] [rbp-38h] BYREF
  _GROUP_AFFINITY Affinity; // [rsp+38h] [rbp-30h] BYREF
  _GROUP_AFFINITY PreviousAffinity; // [rsp+48h] [rbp-20h] BYREF

  v3[0] = 0;
  PreviousAffinity = 0LL;
  IopAcquireReleaseDispatcherLock((_KEVENT *)P, 1);
  if ( !P[28] )
  {
    Affinity = *(_GROUP_AFFINITY *)(P + 40);
    KeSetSystemGroupAffinityThread(&Affinity, &PreviousAffinity);
  }
  while ( 1 )
  {
    IopAcquirePassiveInterruptBlockLock((__int64)P, v3);
    v2 = v3[0];
    if ( !P[65] )
    {
      break;
    }
    P[65] = 0;
    IopReleasePassiveInterruptBlockLock((__int64)P, v2);
    if ( *((_DWORD *)P + 8) == 1 && !P[28] )
    {
      guard_dispatch_icall_no_overrides(*((unsigned int *)P + 6), 2LL);
    }
    KiInterruptDispatchCommon(P[28] != 0, *((_DWORD *)P + 5), 1, 0LL, 0LL);
  }
  P[64] = 0;
  IopReleasePassiveInterruptBlockLock((__int64)P, v2);
  if ( !P[28] )
  {
    KeRevertToUserGroupAffinityThread(&PreviousAffinity);
  }
  IopAcquireReleaseDispatcherLock((_KEVENT *)P, 0);
  if ( !*((_DWORD *)P + 8) )
  {
    guard_dispatch_icall_no_overrides(*((unsigned int *)P + 6), 2LL);
  }
  IopDereferencePassiveInterruptBlock(P);
}
