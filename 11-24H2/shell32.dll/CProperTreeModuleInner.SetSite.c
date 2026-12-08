/*
 * XREFs of ?SetSite@CProperTreeModuleInner@@UEAAJPEAUIUnknown@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z
 *     ?_FindFolderTreeHost@CProperTreeModuleInner@@AEAAPEAVCProperTreeHost@@XZ
 *     ?_FindSizer@CProperTreeModuleInner@@AEAAPEAVCDUISizerElement@@PEBG@Z
 *     ?_SaveSettings@CProperTreeModuleInner@@AEAAJXZ
 *     ?GetPersistStream@CElementWithSite@@QEAAJHKPEAPEAUIStream@@@Z
 *     ?IUnknown_LoadFromStream@@YAJPEAUIStream@@PEAUIUnknown@@@Z
 *     ?SetInitialSize@CDUISizerElement@@QEAAJH@Z
 *     ?SetPropBag@CProperTreeHost@@QEAAXPEAUIPropertyBag@@@Z
 *     ?SetSite@CProperTreeHost@@UEAAJPEAUIUnknown@@@Z
 *     ?SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAH1@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CProperTreeModuleInner::SetSite(CProperTreeModuleInner *this, struct IUnknown *a2)
{
  struct IUnknown **v4; // r15
  HWND HWND; // rbx
  unsigned __int16 v6; // ax
  unsigned __int16 v7; // ax
  CProperTreeHost *FolderTreeHost; // rax
  const unsigned __int16 *v9; // rdx
  struct CDUISizerElement *Sizer; // rax
  __int64 v12; // rcx
  struct IStream *v13; // [rsp+20h] [rbp-20h] BYREF
  void *ppvOut; // [rsp+28h] [rbp-18h] BYREF
  int v15; // [rsp+30h] [rbp-10h] BYREF

  IUnknown_Set((IUnknown **)this + 1, a2);
  CProperTreeModuleInner::_SaveSettings((CProperTreeModuleInner *)((char *)this - 208));
  SafeRelease<IViewSettings>((IUnknown *)this + 5);
  v4 = (struct IUnknown **)((char *)this + 48);
  SafeRelease<IViewSettings>((IUnknown *)this + 6);
  HWND = 0LL;
  if ( a2 )
  {
    IUnknown_QueryService(
      a2,
      &GUID_a3b24a0a_7b68_448d_9979_c700059c3ad1,
      &GUID_55272a00_42cb_11ce_8135_00aa004bb851,
      (void **)this + 5);
    if ( PSCreateMemoryPropertyStore(&GUID_55272a00_42cb_11ce_8135_00aa004bb851, (void **)this + 6) >= 0 )
    {
      v13 = 0LL;
      if ( (int)CElementWithSite::GetPersistStream((IUnknown **)this - 26, 2u, 0, &v13) >= 0 )
      {
        IUnknown_LoadFromStream(v13, *v4);
        ((void (__fastcall *)(struct IStream *))v13->lpVtbl->Release)(v13);
      }
    }
  }
  v6 = StrToID((__int64)L"ProperTreeHeaderExpand");
  *((_QWORD *)this + 9) = DirectUI::Element::FindDescendent((__int64)this - 208, v6);
  v7 = StrToID((__int64)L"ProperTreeHeaderCollapse");
  *((_QWORD *)this + 10) = DirectUI::Element::FindDescendent((__int64)this - 208, v7);
  FolderTreeHost = CProperTreeModuleInner::_FindFolderTreeHost((CProperTreeModuleInner *)((char *)this - 208));
  *((_QWORD *)this + 12) = FolderTreeHost;
  if ( FolderTreeHost )
  {
    CProperTreeHost::SetPropBag(FolderTreeHost, *v4);
    CProperTreeHost::SetSite((CProperTreeHost *)(*((_QWORD *)this + 12) + 320LL), a2);
  }
  Sizer = CProperTreeModuleInner::_FindSizer((CProperTreeModuleInner *)((char *)this - 208), v9);
  *((_QWORD *)this + 11) = Sizer;
  ppvOut = 0LL;
  if ( Sizer
    && IUnknown_QueryService(
         a2,
         (const GUID *const)&SID_SCommDlgBrowser,
         &GUID_10339516_2894_11d2_9039_00c04f8eeb3e,
         &ppvOut) >= 0 )
  {
    v15 = 0;
    (*(void (__fastcall **)(void *, int *))(*(_QWORD *)ppvOut + 64LL))(ppvOut, &v15);
    if ( (v15 & 2) != 0 )
    {
      v12 = *((_QWORD *)this + 12);
      if ( v12 )
      {
        HWND = (HWND)DirectUI::HWNDHost::GetHWND(v12);
      }
      LODWORD(v13) = 76;
      SHLogicalToPhysicalDPI(HWND, (int *)&v13, 0LL);
      CDUISizerElement::SetInitialSize(*((CDUISizerElement **)this + 11), (unsigned int)v13);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return 0LL;
}
