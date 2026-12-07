/*
 * XREFs of ??$FreeIsolatedType@V?$CTypeIsolation@$0BEAAA@$0BEA@@NSInstrumentation@@@@YAXPEAX@Z
 * Callers:
 *     ??$vGarbageCollectObject@VEPATHOBJGC@@@@YAXPEAUHOBJ__@@@Z
 *     ??0PATHMEMOBJ@@QEAA@XZ
 *     ?vCleanupRegionsAndPaths@@YAXK@Z
 *     ?vUnlock@EPATHOBJ@@QEAAXXZ
 * Callees:
 *     ?Free@?$CTypeIsolation@$0BEAAA@$0BEA@@NSInstrumentation@@IEAAXPEAX@Z
 */

void __fastcall FreeIsolatedType<NSInstrumentation::CTypeIsolation<81920,320>>(void *a1)
{
  __int64 *v2; // rcx

  v2 = *(__int64 **)(*(_QWORD *)(*(_QWORD *)(W32GetSessionState(a1) + 88) + 4272LL) + 32LL);
  if ( v2 )
  {
    NSInstrumentation::CTypeIsolation<81920,320>::Free(v2, a1);
  }
}
