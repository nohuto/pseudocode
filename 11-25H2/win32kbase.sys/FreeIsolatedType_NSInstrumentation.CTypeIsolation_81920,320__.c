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

void __fastcall FreeIsolatedType<NSInstrumentation::CTypeIsolation<81920,320>>(
        void *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 *v5; // rcx

  v5 = *(__int64 **)(*(_QWORD *)(*(_QWORD *)(W32GetSessionState(a1, a2, a3, a4) + 88) + 4272LL) + 32LL);
  if ( v5 )
  {
    NSInstrumentation::CTypeIsolation<81920,320>::Free(v5, a1);
  }
}
