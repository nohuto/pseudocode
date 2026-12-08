/*
 * XREFs of ?Init@CMenuAgent@@QEAAXPEAXPEAVCTrackPopupBar@@PEAUIMenuPopup@@PEAUHWND__@@3@Z
 * Callers:
 *     ?Popup@CTrackPopupBar@@UEAAJPEAU_POINTL@@PEAU_RECTL@@H@Z
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z
 *     ??$SafeRelease@VCTrackPopupBar@@@@YAXPEAPEAVCTrackPopupBar@@@Z
 *     ?CancelMenu@CMenuAgent@@QEAAXPEBX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CMenuAgent::Init(
        CMenuAgent *this,
        void *a2,
        struct CTrackPopupBar *a3,
        struct IMenuPopup *a4,
        HWND a5,
        HWND hWnd)
{
  if ( qword_180764BC8 != a2 )
  {
    CMenuAgent::CancelMenu(this, qword_180764BC8);
    SafeRelease<CTrackPopupBar>((CBaseBar **)&qword_180764BB8);
    SafeRelease<IViewSettings>((IUnknown *)&qword_180764BC0);
    qword_180764BC8 = a2;
  }
  ((void (__fastcall *)(struct IMenuPopup *, unsigned __int64, __int64))a4->lpVtbl->SetSubMenu)(
    a4,
    ((unsigned __int64)a3 + 136) & -(__int64)(a3 != 0LL),
    1LL);
  qword_180764BA8 = hWnd;
  ::hWnd = a5;
  SendMessageW(hWnd, 0x1403u, 1uLL, 0LL);
  qword_180764BC0 = (__int64)a4;
  ((void (__fastcall *)(struct IMenuPopup *))a4->lpVtbl->AddRef)(a4);
  qword_180764BB8 = (__int64)a3;
  ++*((_DWORD *)a3 + 14);
  if ( !g_menuagent )
  {
    g_menuagent = SetWindowsHookExW(-1, (HOOKPROC)CMenuAgent::MsgHook, g_hinst, 0);
  }
  dword_180764BD0 &= ~1u;
  GetCursorPos((LPPOINT)&qword_180764BE0);
}
