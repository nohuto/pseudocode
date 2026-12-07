/*
 * XREFs of VfTargetDriversEnumerateCounters
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     KeReleaseMutex
 *     memset_0
 *     VfDriverLock
 *     VfTargetDriversGetCounters
 */

LONG __fastcall VfTargetDriversEnumerateCounters(__int64 a1, __int64 a2)
{
  __int64 *v3; // rdi
  __int64 v4; // rbx
  _QWORD v6[3]; // [rsp+20h] [rbp-138h] BYREF
  __int128 v7; // [rsp+38h] [rbp-120h]

  memset_0(v6, 0, 0x110uLL);
  VfDriverLock();
  v3 = (__int64 *)VfSuspectDriversList;
  do
  {
    if ( v3 == &VfSuspectDriversList )
    {
      break;
    }
    v4 = (__int64)v3;
    v3 = (__int64 *)*v3;
    VfTargetDriversGetCounters(v4, v6, 1);
    v7 = *(_OWORD *)(v4 + 40);
  }
  while ( (unsigned __int8)guard_dispatch_icall_no_overrides((__int64)v6, a2) );
  ViDriversLoadLockOwner = 0LL;
  return KeReleaseMutex(&ViDriversLoadLock, 0);
}
