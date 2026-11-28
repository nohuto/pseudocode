/*
 * XREFs of ?_OnWinIniChange@CDefView@@AEAAX_KPEBG@Z @ 0x1801E3BB4
 * Callers:
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800F3C78 (-WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x1800142B4 (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180017FE4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?GetScopeFromSearch@@YAJPEAUIShellItem@@PEAPEAU1@@Z @ 0x1800816A4 (-GetScopeFromSearch@@YAJPEAUIShellItem@@PEAPEAU1@@Z.c)
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180097DA0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?_ApplySettings@CDefView@@AEAAXHH@Z @ 0x18009C62C (-_ApplySettings@CDefView@@AEAAXHH@Z.c)
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z @ 0x1800BE6D0 (--$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z.c)
 *     ?_OnWinIniChangeDesktop@CDefView@@AEAAX_KPEBG@Z @ 0x1801B3EF4 (-_OnWinIniChangeDesktop@CDefView@@AEAAX_KPEBG@Z.c)
 *     ?_EnsureLocationTextFilter@CDefView@@AEAAXPEAPEAUIFilterCondition@@@Z @ 0x1801BAC90 (-_EnsureLocationTextFilter@CDefView@@AEAAXPEAPEAUIFilterCondition@@@Z.c)
 *     ?_SetTextFilter@CDefView@@AEAAJPEBG0W4SET_TEXT_FILTER_FLAGS@@@Z @ 0x1801E93F4 (-_SetTextFilter@CDefView@@AEAAJPEBG0W4SET_TEXT_FILTER_FLAGS@@@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_FE_SharedIXH@@@details@wil@@QEAA_NXZ @ 0x18020F798 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_FE_SharedIXH@@@details@wil@@QEAA_.c)
 *     ?_RefreshView@CDefView@@AEAAJW4UPDATE_FLAGS@@@Z @ 0x180228EE4 (-_RefreshView@CDefView@@AEAAJW4UPDATE_FLAGS@@@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?_SearchOnTextFilter@CDefView@@AEAAJXZ @ 0x1802F0D38 (-_SearchOnTextFilter@CDefView@@AEAAJXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall CDefView::_OnWinIniChange(CDefView *this, __int64 a2, const unsigned __int16 *a3)
{
  char IsEnabled; // al
  const WCHAR *v7; // rdx
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // rcx
  const WCHAR *v12; // r8
  int v13; // eax
  LPVOID pv; // [rsp+20h] [rbp-20h] BYREF
  LPVOID v15; // [rsp+28h] [rbp-18h] BYREF
  struct IShellItem *v16; // [rsp+30h] [rbp-10h] BYREF

  IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_FE_SharedIXH>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_FE_SharedIXH>::GetImpl'::`2'::impl);
  if ( !a3 )
    goto LABEL_29;
  if ( IsEnabled )
  {
    if ( !StrCmpICW(a3, L"VisualEffects")
      || !StrCmpICW(a3, L"ShellState")
      || !StrCmpICW(a3, L"ShowRecent")
      || !StrCmpICW(a3, L"ShowFrequent")
      || !StrCmpICW(a3, L"ShowRecommendations") )
    {
      goto LABEL_15;
    }
    v7 = (const WCHAR *)L"ShowCloudFilesInQuickAccess";
  }
  else
  {
    if ( !StrCmpICW(a3, L"VisualEffects")
      || !StrCmpICW(a3, L"ShellState")
      || !StrCmpICW(a3, L"ShowRecent")
      || !StrCmpICW(a3, L"ShowFrequent") )
    {
      goto LABEL_15;
    }
    v7 = L"ShowRecommendations";
  }
  if ( !StrCmpICW(a3, v7) )
LABEL_15:
    CDefView::_RefreshView(this, 0LL);
  if ( !StrCmpICW(a3, L"SearchOptions") )
  {
    CDefView::_ApplySettings((IUnknown **)this, 0, 0);
    if ( *((_QWORD *)this + 147)
      || (pv = 0LL,
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pv),
          CDefView::_EnsureLocationTextFilter(this, (IUnknown **)&pv),
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pv),
          *((_QWORD *)this + 147)) )
    {
      v16 = 0LL;
      if ( (int)GetScopeFromSearch(*((struct IShellItem **)this + 102), &v16) >= 0 )
      {
        v15 = 0LL;
        CoTaskMemFree(0LL);
        if ( (int)_AllocString<CTCoAllocPolicy>(v9, v8, *((const WCHAR **)this + 147), (char **)&v15) >= 0 )
        {
          pv = 0LL;
          CoTaskMemFree(0LL);
          v12 = &pszStart;
          if ( *((_QWORD *)this + 150) )
            v12 = (const WCHAR *)*((_QWORD *)this + 150);
          if ( (int)_AllocString<CTCoAllocPolicy>(v11, v10, v12, (char **)&pv) >= 0 )
          {
            v13 = CDefView::_SetTextFilter(this, v15, pv, 1LL);
            *((_DWORD *)this + 242) = 0;
            if ( v13 >= 0 )
            {
              SafeRelease<IViewSettings>((__int64 *)this + 102);
              ((void (__fastcall *)(struct IShellItem *, GUID *, char *))v16->lpVtbl->QueryInterface)(
                v16,
                &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                (char *)this + 816);
              CDefView::_SearchOnTextFilter(this);
            }
          }
          CoTaskMemFree(pv);
        }
        CoTaskMemFree(v15);
      }
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v16);
    }
  }
LABEL_29:
  if ( (*((_DWORD *)this + 222) & 0x10000000) != 0 )
    CDefView::_OnWinIniChangeDesktop((HWND *)this, a2, a3);
}
