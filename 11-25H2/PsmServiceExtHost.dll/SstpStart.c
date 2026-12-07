/*
 * XREFs of ?SstpStart@@YAJPEAU_SYSTEM_STATE_TRACKER@@@Z
 * Callers:
 *     SystemStateTrackerStart
 * Callees:
 *     ?SstpPublish@@YAXPEBU_SYSTEM_STATE_TRACKER@@@Z
 *     CempLockAcquireExclusive
 */

NTSTATUS __fastcall SstpStart(_RTL_SRWLOCK *a1)
{
  unsigned int i; // edi
  __int64 v3; // rdx
  NTSTATUS result; // eax
  unsigned int j; // edi

  for ( i = 0; i < LODWORD(a1[27].Ptr); ++i )
  {
    v3 = 4LL * i;
    if ( ((__int64)a1[v3 + 5].Ptr & 1) != 0 )
    {
      result = RtlQueryWnfStateData(
                 (PWNF_CHANGE_STAMP)&a1[v3 + 5].Ptr + 1,
                 (WNF_STATE_NAME)a1[v3 + 3].Ptr,
                 (PWNF_USER_CALLBACK)SstpStateChangeTriage,
                 a1,
                 0LL);
      if ( result < 0 )
      {
        return result;
      }
    }
  }
  for ( j = 0; j < LODWORD(a1[27].Ptr); ++j )
  {
    result = RtlSubscribeWnfStateChangeNotification(
               (PWNF_USER_SUBSCRIPTION *)&a1[4 * j + 6],
               (WNF_STATE_NAME)a1[4 * j + 3].Ptr,
               HIDWORD(a1[4 * j + 5].Ptr),
               (PWNF_USER_CALLBACK)SstpOnStateChanged,
               a1,
               0LL,
               0,
               0);
    if ( result < 0 )
    {
      return result;
    }
  }
  CempLockAcquireExclusive((__int64)a1);
  HIDWORD(a1[2].Ptr) |= 1u;
  LODWORD(a1[2].Ptr) = 1;
  SstpPublish((const struct _SYSTEM_STATE_TRACKER *)a1);
  LODWORD(a1[1].Ptr) = 0;
  RtlReleaseSRWLockExclusive(a1);
  return 0;
}
