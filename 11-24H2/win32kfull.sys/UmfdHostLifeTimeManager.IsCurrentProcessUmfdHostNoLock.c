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

bool __fastcall UmfdHostLifeTimeManager::IsCurrentProcessUmfdHostNoLock(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rbx

  v4 = *(_QWORD *)(W32GetSessionState(a1, a2, a3, a4) + 96);
  return *(_QWORD *)(v4 + 24192) == PsGetCurrentProcess();
}
