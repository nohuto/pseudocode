/*
 * XREFs of NtGdiWaitForTextReady
 * Callers:
 *     <none>
 * Callees:
 *     ?WaitForSessionRasterizerInitialization@UmfdHostLifeTimeManager@@SAJXZ
 */

_BOOL8 __fastcall NtGdiWaitForTextReady(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v4; // eax
  int v5; // ebx
  ULONG v6; // eax

  v4 = UmfdHostLifeTimeManager::WaitForSessionRasterizerInitialization(a1, a2, a3, a4);
  v5 = v4;
  if ( v4 < 0 )
  {
    v6 = RtlNtStatusToDosError(v4);
    EngSetLastError(v6);
  }
  return v5 >= 0;
}
