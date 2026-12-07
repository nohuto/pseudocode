/*
 * XREFs of ?QueryServiceFromWindow@CImmersiveMonitorManager@@EEAAJPEAUHWND__@@AEBU_GUID@@1PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryService@CImmersiveMonitorManager@@EEAAJPEAUHMONITOR__@@AEBU_GUID@@1PEAPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CImmersiveMonitorManager::QueryServiceFromWindow(
        HDPA *this,
        HWND hwnd,
        const struct _GUID *a3,
        const struct _GUID *a4,
        IUnknown *a5)
{
  HMONITOR v8; // rcx
  __int64 (__fastcall *v9)(HDPA *, HMONITOR, const struct _GUID *, const struct _GUID *, IUnknown *); // rax

  a5->lpVtbl = 0LL;
  v8 = MonitorFromWindow(hwnd, 0);
  if ( !v8 )
  {
    return 2147943568LL;
  }
  v9 = (__int64 (__fastcall *)(HDPA *, HMONITOR, const struct _GUID *, const struct _GUID *, IUnknown *))*((_QWORD *)*this + 9);
  if ( v9 == CImmersiveMonitorManager::QueryService )
  {
    return CImmersiveMonitorManager::QueryService(this, v8, a3, a4, a5);
  }
  else
  {
    return v9(this, v8, a3, a4, a5);
  }
}
