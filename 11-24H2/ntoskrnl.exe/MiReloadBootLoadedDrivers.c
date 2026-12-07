/*
 * XREFs of MiReloadBootLoadedDrivers
 * Callers:
 *     MiInitializeLoadedModuleList
 * Callees:
 *     KeQueryPerformanceCounter
 *     MI_IS_PHYSICAL_ADDRESS
 *     MiAcquireLoadLock
 *     MiApplyFunctionOverrideToBootDriver
 *     MiApplyImportOptimizationToBootDriver
 *     MiApplyRetpolineToBootDriver
 *     MiHandleBootImage
 *     MiMapKernelScp
 *     MiProcessLoadConfigForDriver
 *     MmReleaseLoadLock
 */

LARGE_INTEGER __fastcall MiReloadBootLoadedDrivers(__int64 a1)
{
  __int64 *v2; // rbx
  struct _KTHREAD *Lock; // rbp
  __int64 i; // rdi
  __int64 j; // rdi
  PVOID v6; // rbp
  unsigned __int64 v7; // rsi
  __int64 *k; // rdi
  __int64 *v9; // rdi
  unsigned __int64 v10; // rsi
  __int64 *m; // rdi
  LARGE_INTEGER result; // rax

  v2 = (__int64 *)(a1 + 16);
  Lock = MiAcquireLoadLock(1);
  for ( i = *v2; (__int64 *)i != v2; i = *(_QWORD *)i )
  {
    if ( *(PVOID *)(i + 48) != PsNtosImageBase )
    {
      MiProcessLoadConfigForDriver(i, 0LL);
    }
    MiHandleBootImage(a1, i);
  }
  MiFlags |= 0x800uLL;
  MmReleaseLoadLock(Lock);
  for ( j = *v2; (__int64 *)j != v2; j = *(_QWORD *)j )
  {
    v6 = *(PVOID *)(j + 48);
    v7 = ((unsigned __int64)*(unsigned int *)(j + 64) + 4095) >> 12;
    if ( v6 != PsNtosImageBase && v6 != PsHalImageBase && !(unsigned int)MI_IS_PHYSICAL_ADDRESS(*(_QWORD *)(j + 48)) )
    {
      MiMapKernelScp((ULONG_PTR)v6, v7);
    }
  }
  if ( (KiSpeculationFeatures & 0x20000000000LL) != 0 )
  {
    for ( k = (__int64 *)*v2; k != v2; k = (__int64 *)*k )
    {
      MiApplyRetpolineToBootDriver((ULONG_PTR)k);
    }
  }
  if ( (KiFeatureSettings & 0x20000) == 0 )
  {
    v9 = (__int64 *)*v2;
    v10 = (unsigned __int64)MiIsTargetFullyRetpolined & -(__int64)((KiSpeculationFeatures & 0x20000000000LL) != 0);
    while ( v9 != v2 )
    {
      MiApplyImportOptimizationToBootDriver((__int64)v9, v10);
      v9 = (__int64 *)*v9;
    }
  }
  for ( m = (__int64 *)*v2; m != v2; m = (__int64 *)*m )
  {
    MiApplyFunctionOverrideToBootDriver((ULONG_PTR)m);
  }
  result = KeQueryPerformanceCounter(0LL);
  qword_141009890 = result.QuadPart;
  return result;
}
