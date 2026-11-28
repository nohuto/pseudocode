/*
 * XREFs of ?QueryServiceFromWindow@CImmersiveMonitorManager@@EEAAJPEAUHWND__@@AEBU_GUID@@1PEAPEAX@Z @ 0x180023C10
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryService@CImmersiveMonitorManager@@EEAAJPEAUHMONITOR__@@AEBU_GUID@@1PEAPEAX@Z @ 0x180023CB0 (-QueryService@CImmersiveMonitorManager@@EEAAJPEAUHMONITOR__@@AEBU_GUID@@1PEAPEAX@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

int __fastcall CImmersiveMonitorManager::QueryServiceFromWindow(
        CImmersiveMonitorManager *this,
        HWND hwnd,
        const struct _GUID *a3,
        const struct _GUID *a4,
        void **a5)
{
  HMONITOR v8; // rcx
  int (*v9)(CImmersiveMonitorManager *__hidden, HMONITOR, const struct _GUID *, const struct _GUID *, void **); // rax

  *a5 = 0LL;
  v8 = MonitorFromWindow(hwnd, 0);
  if ( !v8 )
    return -2147023728;
  v9 = *(int (**)(CImmersiveMonitorManager *__hidden, HMONITOR, const struct _GUID *, const struct _GUID *, void **))(*(_QWORD *)this + 72LL);
  if ( v9 == CImmersiveMonitorManager::QueryService )
    return CImmersiveMonitorManager::QueryService(this, v8, a3, a4, a5);
  else
    return ((__int64 (__fastcall *)(CImmersiveMonitorManager *, HMONITOR, const struct _GUID *, const struct _GUID *, void **))v9)(
             this,
             v8,
             a3,
             a4,
             a5);
}
