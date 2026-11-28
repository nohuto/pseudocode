/*
 * XREFs of ?CreateControl@CListViewHost@@UEAAJPEAUHWND__@@PEAUIListControlHost@@PEAUIViewSettings@@@Z @ 0x18000D590
 * Callers:
 *     <none>
 * Callees:
 *     ?OnSettingsChanged@CListViewHost@@UEAAJK@Z @ 0x18000CEC0 (-OnSettingsChanged@CListViewHost@@UEAAJK@Z.c)
 *     GetFontCharWidth @ 0x18000D460 (GetFontCharWidth.c)
 *     ?_UpdateSelectionMode@CListViewHost@@AEAAXXZ @ 0x18000DCA4 (-_UpdateSelectionMode@CListViewHost@@AEAAXXZ.c)
 *     ?_UpdateUnderlines@CListViewHost@@AEAAXXZ @ 0x18000DD74 (-_UpdateUnderlines@CListViewHost@@AEAAXXZ.c)
 *     SetWindowSubclass @ 0x18000F1B0 (SetWindowSubclass.c)
 *     SHFusionCreateWindowEx @ 0x18001158C (SHFusionCreateWindowEx.c)
 *     ?SHComputeDPI@@YAXPEAUHWND__@@PEAH1@Z @ 0x180058988 (-SHComputeDPI@@YAXPEAUHWND__@@PEAH1@Z.c)
 *     SHRegGetUSDWORDW @ 0x1800B2EF4 (SHRegGetUSDWORDW.c)
 *     ?_UnregisterViewSettings@CListViewHost@@AEAAXXZ @ 0x1800B8FE0 (-_UnregisterViewSettings@CListViewHost@@AEAAXXZ.c)
 *     ?_AutoSizeColumns@CListViewHost@@AEAAXXZ @ 0x18019DC24 (-_AutoSizeColumns@CListViewHost@@AEAAXXZ.c)
 *     ?IsOS_OS_TERMINALSERVER@@YAHXZ @ 0x1801C5B4C (-IsOS_OS_TERMINALSERVER@@YAHXZ.c)
 *     ?_RegisterViewSettings@CListViewHost@@AEAAJPEAUIViewSettings@@@Z @ 0x180227CE4 (-_RegisterViewSettings@CListViewHost@@AEAAJPEAUIViewSettings@@@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?InitComCtlForListview@@YA_NXZ @ 0x180475000 (-InitComCtlForListview@@YA_NXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_59927077@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x18047A354 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_59927077@@@details@wil@@QEAA_NW4R.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CListViewHost::CreateControl(CListViewHost *this, HWND a2, IUnknown *a3, struct IViewSettings *a4)
{
  CListViewHost *v4; // rbp
  int v8; // r15d
  __int64 v9; // r8
  int v10; // r9d
  DWORD v11; // ebx
  int v12; // edx
  int v13; // r8d
  int v14; // ecx
  int v15; // edi
  HWND Window; // rax
  _QWORD *v17; // r14
  int v18; // eax
  int v19; // ebx
  bool v20; // di
  unsigned int v21; // edx
  __int64 v22; // r8
  const WCHAR *v23; // rdx
  __int64 v24; // rdi
  void (__fastcall *v25)(__int64, _QWORD); // rbx
  void *v26; // rax
  unsigned int FontCharWidth; // eax
  __int64 v28; // rcx
  __int64 v29; // rcx
  LRESULT v30; // rax
  HWND v31; // rax
  LRESULT v32; // rax
  HWND v34; // [rsp+60h] [rbp-68h] BYREF
  __int128 v35; // [rsp+68h] [rbp-60h] BYREF

  v4 = (CListViewHost *)((char *)this - 72);
  v8 = CListViewHost::_RegisterViewSettings((CListViewHost *)((char *)this - 72), a4);
  if ( v8 >= 0 )
  {
    *((_QWORD *)this + 99) = a2;
    IUnknown_Set((IUnknown **)this + 10, a3);
    v9 = *((_QWORD *)this + 133);
    *(_QWORD *)(v9 + 16) = *((_QWORD *)this + 99);
    IUnknown_Set(
      (IUnknown **)(v9 + 32),
      (IUnknown *)(((unsigned __int64)this + 56) & ((unsigned __int128)-(__int128)(unsigned __int64)v4 >> 64)));
    if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_59927077>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_59927077>::GetImpl'::`2'::impl) )
      InitComCtlForListview();
    CListViewHost::OnSettingsChanged((CListViewHost *)((char *)this + 8), 16);
    v10 = *((_DWORD *)this + 240);
    v11 = 0;
    v12 = ((v10 & 0x20) != 0 ? 10752 : 520) | 0x100;
    if ( (v10 & 1) == 0 )
      v12 = (*((_DWORD *)this + 240) & 0x20) != 0 ? 10752 : 520;
    v13 = v12 | 4;
    if ( (v10 & 0x40) == 0 )
      v13 = v12;
    v14 = v13 | 0x800;
    if ( (v10 & 0x800) == 0 )
      v14 = v13;
    v15 = v14 | 0x2000;
    if ( (v10 & 0x400) == 0 )
      v15 = v14;
    if ( (GetWindowLongW(a2, -20) & 0x400000) != 0 && *((int *)this + 240) >= 0 )
      v11 = 0x2000;
    v8 = -2147467259;
    Window = (HWND)SHFusionCreateWindowEx(
                     v11,
                     L"SysListView32",
                     L"FolderView",
                     v15 | 0x46001040u,
                     0,
                     0,
                     0,
                     0,
                     a2,
                     (HMENU)1,
                     g_hinst,
                     0LL);
    *((_QWORD *)this + 100) = Window;
    if ( Window
      && (SHComputeDPI(Window, (int *)this + 209, 0LL),
          v17 = (_QWORD *)((char *)this + 840),
          (unsigned int)SendMessageW(*((HWND *)this + 100), 0x10BDu, (WPARAM)&IID_IListView, (LPARAM)this + 840)) )
    {
      v8 = 0;
      (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*v17 + 896LL))(
        *v17,
        ((unsigned __int64)this - 56) & ((unsigned __int128)-(__int128)(unsigned __int64)v4 >> 64));
      (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*v17 + 1128LL))(
        *v17,
        ((unsigned __int64)this - 48) & ((unsigned __int128)-(__int128)(unsigned __int64)v4 >> 64));
      v18 = *((_DWORD *)this + 240);
      if ( (v18 & 0x20) != 0 )
      {
        v19 = 75523088;
        v20 = 1;
        if ( (unsigned int)GetSystemMetrics(80) <= 1 )
          v19 = 75514896;
        if ( (unsigned int)IsOS_OS_TERMINALSERVER() )
          v20 = (unsigned int)SHRegGetUSDWORDW(
                                L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer",
                                L"NoDesktopDoubleBuffer") == 0;
        v21 = v19 | 0x10000;
        if ( !v20 )
          v21 = v19;
      }
      else
      {
        v21 = -1006550000;
        if ( (v18 & 0x1000000) == 0 )
          v21 = -972995568;
      }
      v22 = v21;
      LODWORD(v22) = v21 | 0x1000000;
      if ( (*((_BYTE *)this + 960) & 0x20) != 0 )
        v22 = v21;
      (*(void (__fastcall **)(_QWORD, __int64, __int64, _QWORD))(*(_QWORD *)*v17 + 648LL))(*v17, 0xFFFFFFFFLL, v22, 0LL);
      (*(void (__fastcall **)(_QWORD, __int64, __int64))(*(_QWORD *)*v17 + 208LL))(*v17, 1LL, 1LL);
      SendMessageW(*((HWND *)this + 100), 0x2009u, (WPARAM)a2, 0LL);
      v23 = L"Desktop";
      if ( (*((_BYTE *)this + 960) & 0x20) == 0 )
        v23 = L"Explorer";
      SetWindowTheme(*((HWND *)this + 100), v23, 0LL);
      if ( (*((_BYTE *)this + 960) & 0x20) == 0 )
        SendMessageW(*((HWND *)this + 100), 0x200Cu, 1uLL, 0LL);
      v24 = *((_QWORD *)this + 122);
      v25 = *(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v24 + 184LL);
      v26 = (void *)SendMessageW(*((HWND *)this + 100), 0x31u, 0LL, 0LL);
      FontCharWidth = GetFontCharWidth(v26);
      v25(v24, FontCharWidth);
      v28 = *v17;
      v35 = 0LL;
      if ( (*(int (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v28 + 1120LL))(v28, &v35) >= 0 )
        (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 122) + 200LL))(
          *((_QWORD *)this + 122),
          (unsigned int)(v35 + DWORD2(v35)));
      v29 = *v17;
      v34 = 0LL;
      if ( (*(int (__fastcall **)(__int64, HWND *))(*(_QWORD *)v29 + 672LL))(v29, &v34) >= 0 )
        SHInitializeInfotipControl(v34);
      *((_DWORD *)this + 240) = 0;
      CListViewHost::OnSettingsChanged((CListViewHost *)((char *)this + 8), 915);
      CListViewHost::_UpdateUnderlines(v4);
      CListViewHost::_UpdateSelectionMode(v4);
      SetWindowSubclass(a2, CListViewHost::s_ViewSubclassWndProc, 0LL, (DWORD_PTR)v4);
      SetWindowSubclass(*((HWND *)this + 100), CListViewHost::s_ListViewSubclassWndProc, 0LL, (DWORD_PTR)v4);
      v30 = SendMessageW(*((HWND *)this + 100), 0x101Fu, 0LL, 0LL);
      SHSetWindowBits(v30, 4294967280LL, 0x10000LL, 0x10000LL);
      v31 = (HWND)SendMessageW(*((HWND *)this + 100), 0x101Fu, 0LL, 0LL);
      if ( v31 )
        SetWindowSubclass(v31, CListViewHost::s_HeaderSubclassWndProc, 0LL, (DWORD_PTR)v4);
      if ( *((_DWORD *)this + 241) != 4 && (*((_BYTE *)this + 960) & 0x20) == 0 )
      {
        v32 = SendMessageW(*((HWND *)this + 100), 0x101Fu, 0LL, 0LL);
        SHSetWindowBits(v32, 4294967280LL, 2048LL, 2048LL);
        CListViewHost::_AutoSizeColumns(v4);
      }
    }
    else
    {
      CListViewHost::_UnregisterViewSettings(v4);
    }
  }
  return (unsigned int)v8;
}
