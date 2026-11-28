/*
 * XREFs of ?_DestroyView@CDefView@@AEAAJH@Z @ 0x1801127E0
 * Callers:
 *     ?CreateViewWindow3@CDefView@@UEAAJPEAUIShellBrowser@@PEAUIShellView@@KW4FOLDERFLAGS@@2W4FOLDERVIEWMODE@@PEBU_GUID@@PEBUtagRECT@@PEAPEAUHWND__@@@Z @ 0x1800106A0 (-CreateViewWindow3@CDefView@@UEAAJPEAUIShellBrowser@@PEAUIShellView@@KW4FOLDERFLAGS@@2W4FOLDERVI.c)
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800FA9E8 (-WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ??1CDefView@@EEAA@XZ @ 0x180111DF0 (--1CDefView@@EEAA@XZ.c)
 *     ?DestroyViewWindow@CDefView@@UEAAJXZ @ 0x1801C8C60 (-DestroyViewWindow@CDefView@@UEAAJXZ.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x18000DE1C (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     ?_OnDeactivate@CDefView@@AEAAHXZ @ 0x180019D50 (-_OnDeactivate@CDefView@@AEAAHXZ.c)
 *     ?_ReleaseCurrentCollection@CDefView@@AEAAXXZ @ 0x18001A918 (-_ReleaseCurrentCollection@CDefView@@AEAAXXZ.c)
 *     ?_ClearCachedSelection@CDefView@@AEAAXXZ @ 0x18001AFFC (-_ClearCachedSelection@CDefView@@AEAAXXZ.c)
 *     ?TrackOperation@@YAXPEAUIUnknown@@PEBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z @ 0x18001B4D8 (-TrackOperation@@YAXPEAUIUnknown@@PEBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180035C54 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SignalDone@CEventResult@@QEAAXJ@Z @ 0x1801801DC (-SignalDone@CEventResult@@QEAAXJ@Z.c)
 *     ?IUnknown_EndBrowserProgressSession@@YAJPEAUIUnknown@@K@Z @ 0x1801B7768 (-IUnknown_EndBrowserProgressSession@@YAJPEAUIUnknown@@K@Z.c)
 *     ?_RemoveCopyHook@CDefView@@AEAAXXZ @ 0x1801B9E30 (-_RemoveCopyHook@CDefView@@AEAAXXZ.c)
 *     ??1?$com_ptr_t@UICustomCollection3@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x1801EDA38 (--1-$com_ptr_t@UICustomCollection3@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_62372070@@@details@wil@@QEAA_NXZ @ 0x1801FF3C4 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_62372070@@@details@wil@@QEAA_NXZ.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ??$try_com_query_nothrow@UICustomCollection3@@AEAPEAUIItemCollection@@@wil@@YA?AV?$com_ptr_t@UICustomCollection3@@Uerr_returncode_policy@wil@@@0@AEAPEAUIItemCollection@@@Z @ 0x1802D9B68 (--$try_com_query_nothrow@UICustomCollection3@@AEAPEAUIItemCollection@@@wil@@YA-AV-$com_ptr_t@UIC.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDefView::_DestroyView(CDefView *this, int a2)
{
  int v4; // eax
  CEventResult *v5; // rcx
  _QWORD *v6; // rdi
  __int64 v7; // rcx
  IUnknown *v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // rcx
  HWND v11; // rcx
  IUnknown *v12; // rcx
  __int64 v13; // rcx
  HACCEL v14; // rcx
  int v15; // eax
  __int64 v16; // rcx
  __int64 v18; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v4 = *((_DWORD *)this + 222);
  if ( (v4 & 0x20000) == 0 )
  {
    *((_DWORD *)this + 222) = v4 | 0x20000;
    v5 = (CEventResult *)*((_QWORD *)this + 123);
    if ( v5 )
    {
      CEventResult::SignalDone(v5, -2147023673);
      *((_QWORD *)this + 123) = 0LL;
    }
    v6 = (_QWORD *)((char *)this + 1432);
    v7 = *((_QWORD *)this + 179);
    if ( v7 )
    {
      if ( *((_DWORD *)this + 251) )
        IUnknown_ProfferService(v7, &IID_IFolderView, 0LL);
      if ( *((_DWORD *)this + 252) )
        IUnknown_ProfferService(*v6, &IID_INewMenuClient, 0LL);
      if ( *((_DWORD *)this + 253) )
        IUnknown_ProfferService(*v6, &GUID_831d1dff_7f57_4720_87e4_cb57d6214428, 0LL);
      SafeRelease<IViewSettings>((__int64 *)this + 179);
    }
    v8 = (IUnknown *)*((_QWORD *)this + 138);
    if ( v8 )
    {
      IUnknown_SetSite(v8, 0LL);
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 138) + 64LL))(*((_QWORD *)this + 138));
      SafeRelease<IViewSettings>((__int64 *)this + 138);
    }
    v9 = *((_QWORD *)this + 173);
    if ( v9 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v9 + 312LL))(v9, *((unsigned int *)this + 348));
    if ( (*((_DWORD *)this + 222) & 0x10000) != 0 )
      TrackOperation((IUnknown *)this, (__int64)L"SelectionChanged", 1u, 1u);
    CDefView::_OnDeactivate(this);
    CDefView::_RemoveCopyHook(this);
    v10 = *((_QWORD *)this + 116);
    if ( v10 )
      (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v10 + 24LL))(v10, 16LL, *((_QWORD *)this + 90));
    v11 = (HWND)*((_QWORD *)this + 91);
    if ( v11 && (*((_DWORD *)this + 222) & 0x200) != 0 )
      RevokeDragDrop(v11);
    v12 = (IUnknown *)*((_QWORD *)this + 162);
    if ( v12 )
    {
      IUnknown_SetSite(v12, 0LL);
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 162) + 32LL))(*((_QWORD *)this + 162));
      *((_QWORD *)this + 91) = 0LL;
      v13 = *((_QWORD *)this + 162);
      *((_QWORD *)this + 162) = 0LL;
      if ( v13 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
      *((_DWORD *)this + 222) &= ~0x20u;
    }
    if ( a2 && IsWindow(*((HWND *)this + 90)) )
    {
      DestroyWindow(*((HWND *)this + 90));
      *((_QWORD *)this + 90) = 0LL;
    }
    v14 = (HACCEL)*((_QWORD *)this + 92);
    if ( v14 )
      DestroyAcceleratorTable(v14);
    CDefView::_ClearCachedSelection(this);
    EndMenu();
    if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_62372070>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_62372070>::GetImpl'::`2'::impl)
      && *((_QWORD *)this + 164) )
    {
      wil::try_com_query_nothrow<ICustomCollection3,IItemCollection * &>(&v18);
      if ( v18 )
      {
        v15 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v18 + 24LL))(v18, 0LL);
        if ( v15 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x28C3,
            (int)"shell\\SrcPkg\\FileExplorer\\DefView\\src\\DefView.cpp",
            (const char *)(unsigned int)v15);
      }
      wil::com_ptr_t<ICustomCollection3,wil::err_returncode_policy>::~com_ptr_t<ICustomCollection3,wil::err_returncode_policy>(&v18);
    }
    CDefView::_ReleaseCurrentCollection((CDefViewSink **)this);
    IUnknown_SetSite(*((IUnknown **)this + 116), 0LL);
    IUnknown_SetSite(*((IUnknown **)this + 173), 0LL);
    IUnknown_EndBrowserProgressSession(*((struct IUnknown **)this + 80), *((_DWORD *)this + 310));
    *((_DWORD *)this + 310) = 0;
    v16 = *((_QWORD *)this + 81);
    *((_QWORD *)this + 81) = 0LL;
    if ( v16 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
    SafeRelease<IViewSettings>((__int64 *)this + 80);
  }
  return 0LL;
}
