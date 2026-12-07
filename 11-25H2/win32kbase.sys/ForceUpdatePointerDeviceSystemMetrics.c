/*
 * XREFs of ForceUpdatePointerDeviceSystemMetrics
 * Callers:
 *     ?PostInitialize@CHidInput@@EEAAJXZ
 * Callees:
 *     ?WritePointerDevicePresenceKey@CInputSystemMetrics@@AEBAXK@Z
 *     ?WriteSystemMetricsKeyToAllHives@CInputSystemMetrics@@AEBAXK@Z
 */

void __fastcall ForceUpdatePointerDeviceSystemMetrics(__int64 a1, __int64 a2)
{
  unsigned int *v2; // rbx
  __int64 v3; // rdx
  __int64 v4; // rcx
  CInputSystemMetrics *v5; // rcx
  CInputSystemMetrics *v6; // rcx

  v2 = *(unsigned int **)(W32GetUserSessionState(a1, a2) + 20128);
  if ( !*(_DWORD *)(W32GetUserSessionState(v4, v3) + 348) )
  {
    CInputSystemMetrics::WriteSystemMetricsKeyToAllHives(v5, *v2);
    CInputSystemMetrics::WritePointerDevicePresenceKey(v6, v2[1]);
  }
}
