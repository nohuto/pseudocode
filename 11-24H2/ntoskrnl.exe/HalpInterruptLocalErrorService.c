/*
 * XREFs of HalpInterruptLocalErrorService
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     HalpAcquireHighLevelLock
 *     HalpReleaseHighLevelLock
 */

char HalpInterruptLocalErrorService()
{
  unsigned __int8 v0; // r14
  __int64 v1; // rbx
  int v2; // esi
  __int64 v3; // rdi
  __int64 v4; // rbp

  v0 = HalpAcquireHighLevelLock(&HalpInterruptLocalUnitErrorLock);
  v1 = HalpInterruptLocalUnitErrorCount++ & 0x7F;
  v2 = 0;
  v3 = *(_QWORD *)(HalpInterruptController + 64);
  v4 = *(_QWORD *)(HalpInterruptController + 16);
  if ( *(_QWORD *)(HalpInterruptController + 56) )
  {
    v2 = guard_dispatch_icall_no_overrides(*(_QWORD *)(HalpInterruptController + 16));
  }
  if ( v3 )
  {
    guard_dispatch_icall_no_overrides(v4);
  }
  HalpInterruptLocalUnitErrorLog[v1] = v2;
  HalpInterruptLocalUnitErrorLogProcessor[v1] = KeGetPcr()->Prcb.Number;
  HalpReleaseHighLevelLock((volatile signed __int64 *)&HalpInterruptLocalUnitErrorLock, v0);
  return 1;
}
