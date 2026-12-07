/*
 * XREFs of ??$CopyTo@UIObjectArray@@@?$ComPtr@UIObjectCollection@@@WRL@Microsoft@@QEBAJPEAPEAUIObjectArray@@@Z
 * Callers:
 *     ?GetChildren@CMultitaskingViewElementBase@@UEAAJPEAPEAUIObjectArray@@@Z
 *     ?GetDesktopSwitchIncludeExcludeViews@CVirtualDesktopManager@@UEAAJPEAUIVirtualDesktop@@PEAPEAUIObjectArray@@1@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall Microsoft::WRL::ComPtr<IObjectCollection>::CopyTo<IObjectArray>(_QWORD *a1, __int64 a2)
{
  return (**(__int64 (__fastcall ***)(_QWORD, GUID *, __int64))*a1)(*a1, &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9, a2);
}
