/*
 * XREFs of PpmCheckContinueExecution
 * Callers:
 *     PpmPerfAction
 *     PpmPerfControlActionCallback
 * Callees:
 *     ?KiSubtractAffinityEx@@YAKPEAU_KAFFINITY_EX@@00G@Z
 *     __security_check_cookie
 *     KeFindFirstSetRightAffinityEx
 *     KeInsertQueueDpc
 *     KeQuerySystemAllowedCpuSetAffinity
 *     memset_0
 *     PoCopyDeepIdleMask
 */

BOOLEAN PpmCheckContinueExecution()
{
  __int64 Number; // r8
  unsigned int v1; // ecx
  __int64 v2; // rdx
  int v4; // eax
  struct _KAFFINITY_EX *v5; // rcx
  struct _KAFFINITY_EX v6; // [rsp+30h] [rbp-128h] BYREF

  memset_0(&v6.8, 0, sizeof(v6.8));
  KeQuerySystemAllowedCpuSetAffinity();
  Number = KeGetCurrentPrcb()->Number;
  v1 = *((_DWORD *)KiGlobalState + Number);
  v2 = v1 >> 6;
  if ( (unsigned int)v2 >= PpmCachedSystemAllowedCpuSet.Count
    || ((PpmCachedSystemAllowedCpuSet.Bitmap[v2] >> (v1 & 0x3F)) & 1) == 0 )
  {
    v6.Reserved = 0;
    *(_DWORD *)&v6.Count = 2097153;
    memset_0(&v6.8, 0, sizeof(v6.8));
    PoCopyDeepIdleMask(&v6.Count);
    v4 = KiSubtractAffinityEx(&PpmCachedSystemAllowedCpuSet, &v6, &v6, v6.Size);
    v5 = &v6;
    if ( !v4 )
    {
      v5 = &PpmCachedSystemAllowedCpuSet;
    }
    LOWORD(Number) = KeFindFirstSetRightAffinityEx(&v5->Count);
  }
  if ( !PpmCheckDpc.DpcData )
  {
    PpmCheckDpc.Number = Number + 2048;
  }
  return KeInsertQueueDpc(&PpmCheckDpc, 0LL, 0LL);
}
