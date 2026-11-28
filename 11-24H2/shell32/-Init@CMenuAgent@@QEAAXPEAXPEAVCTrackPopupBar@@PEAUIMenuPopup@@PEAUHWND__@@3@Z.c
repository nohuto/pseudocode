/*
 * XREFs of ?Init@CMenuAgent@@QEAAXPEAXPEAVCTrackPopupBar@@PEAUIMenuPopup@@PEAUHWND__@@3@Z @ 0x1805773C0
 * Callers:
 *     ?Popup@CTrackPopupBar@@UEAAJPEAU_POINTL@@PEAU_RECTL@@H@Z @ 0x1805776B0 (-Popup@CTrackPopupBar@@UEAAJPEAU_POINTL@@PEAU_RECTL@@H@Z.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x1800142B4 (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     ??$SafeRelease@VCTrackPopupBar@@@@YAXPEAPEAVCTrackPopupBar@@@Z @ 0x180577170 (--$SafeRelease@VCTrackPopupBar@@@@YAXPEAPEAVCTrackPopupBar@@@Z.c)
 *     ?CancelMenu@CMenuAgent@@QEAAXPEBX@Z @ 0x18057734C (-CancelMenu@CMenuAgent@@QEAAXPEBX@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CMenuAgent::Init(
        CMenuAgent *this,
        void *a2,
        struct CTrackPopupBar *a3,
        struct IMenuPopup *a4,
        HWND a5,
        HWND hWnd)
{
  if ( qword_180749808 != a2 )
  {
    CMenuAgent::CancelMenu(this, qword_180749808);
    SafeRelease<CTrackPopupBar>((CBaseBar **)&qword_1807497F8);
    SafeRelease<IViewSettings>(&qword_180749800);
    qword_180749808 = a2;
  }
  ((void (__fastcall *)(struct IMenuPopup *, unsigned __int64, __int64))a4->lpVtbl->SetSubMenu)(
    a4,
    ((unsigned __int64)a3 + 136) & -(__int64)(a3 != 0LL),
    1LL);
  qword_1807497E8 = hWnd;
  ::hWnd = a5;
  SendMessageW(hWnd, 0x1403u, 1uLL, 0LL);
  qword_180749800 = (__int64)a4;
  ((void (__fastcall *)(struct IMenuPopup *))a4->lpVtbl->AddRef)(a4);
  qword_1807497F8 = (__int64)a3;
  ++*((_DWORD *)a3 + 14);
  if ( !g_menuagent )
    g_menuagent = SetWindowsHookExW(-1, CMenuAgent::MsgHook, g_hinst, 0);
  dword_180749810 &= ~1u;
  GetCursorPos((LPPOINT)&qword_180749820);
}
