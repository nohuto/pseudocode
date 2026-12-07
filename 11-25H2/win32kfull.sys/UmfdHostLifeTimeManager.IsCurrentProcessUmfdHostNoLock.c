/*
 * XREFs of ?IsCurrentProcessUmfdHostNoLock@UmfdHostLifeTimeManager@@SA_NXZ
 * Callers:
 *     ?EnsureUmfdHost@UmfdHostLifeTimeManager@@SA_NXZ
 *     ?ScrutinizeFontLoad@@YAJW4FontSource@@PEBG@Z
 *     ?TerminateUmfdHostRetainHandle@UmfdHostLifeTimeManager@@SAPEAXXZ
 *     UmfdIsCurrentProcessUmfdHostNoLock
 * Callees:
 *     <none>
 */

bool __fastcall UmfdHostLifeTimeManager::IsCurrentProcessUmfdHostNoLock(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx

  v2 = *(_QWORD *)(W32GetSessionState(a1, a2) + 96);
  return *(_QWORD *)(v2 + 24192) == PsGetCurrentProcess();
}
