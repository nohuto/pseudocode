/*
 * XREFs of ??0CAutoWaitCursor@@QEAA@PEAUIUnknown@@@Z
 * Callers:
 *     ?_CreateOpenWithSimpleTaskItem@@YAJP6AJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z01PEAUIContextMenu@@PEBGPEAPEAVCSimpleTaskItem@@PEAI@Z
 *     ?_EnsureRealizedBatch@CListViewHost@@AEAAJPEAV?$CDPARelease@UIItem@@V?$CTContainer_PolicyRelease@UIItem@@@@@@@Z
 *     ?_OnCommand@CDefView@@AEAA_J_K_J@Z
 *     ?CreateViewWindow3@CDefView@@UEAAJPEAUIShellBrowser@@PEAUIShellView@@KW4FOLDERFLAGS@@2W4FOLDERVIEWMODE@@PEBU_GUID@@PEBUtagRECT@@PEAPEAUHWND__@@@Z
 *     ?DoSelectionContextMenu@CDefView@@AEAAXAEBUtagPOINT@@W4Mode@FileExplorerContextMenu@@@Z
 *     ?OnBackgroundContextMenu@CDefView@@UEAAJPEBUtagPOINT@@@Z
 *     ?QueryContextMenu@CDefFolderMenu@@UEAAJPEAUHMENU__@@IIII@Z
 *     Def_ArePasteEffectsAvailable
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIWaitCursorManager@@@WRL@Microsoft@@IEAAKXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
CAutoWaitCursor *__fastcall CAutoWaitCursor::CAutoWaitCursor(CAutoWaitCursor *this, struct IUnknown *a2)
{
  void *v4; // rbx
  HCURSOR CursorW; // rax
  CSafeServiceSite *v7; // [rsp+20h] [rbp-28h] BYREF
  void *ppvOut; // [rsp+28h] [rbp-20h] BYREF

  v7 = this;
  *(_QWORD *)this = 0LL;
  *((_QWORD *)this + 1) = 0LL;
  ppvOut = 0LL;
  Microsoft::WRL::ComPtr<IWaitCursorManager>::InternalRelease((CSafeServiceSite **)&ppvOut);
  if ( IUnknown_QueryService(a2, &IID_IWaitCursorManager, &GUID_fc992f1f_debb_4596_b355_50c7a6dd1222, &ppvOut) < 0
    || (*(int (__fastcall **)(void *, _QWORD))(*(_QWORD *)ppvOut + 24LL))(ppvOut, 0LL) < 0 )
  {
    CursorW = LoadCursorW(0LL, (LPCWSTR)0x7F02);
    *((_QWORD *)this + 1) = SetCursor(CursorW);
  }
  else
  {
    v4 = ppvOut;
    if ( *(void **)this != ppvOut )
    {
      if ( ppvOut )
      {
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 8LL))(ppvOut);
      }
      v7 = *(CSafeServiceSite **)this;
      *(_QWORD *)this = v4;
      Microsoft::WRL::ComPtr<IWaitCursorManager>::InternalRelease(&v7);
    }
  }
  Microsoft::WRL::ComPtr<IWaitCursorManager>::InternalRelease((CSafeServiceSite **)&ppvOut);
  return this;
}
