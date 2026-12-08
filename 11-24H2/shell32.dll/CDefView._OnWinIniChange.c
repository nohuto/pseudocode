/*
 * XREFs of ?_OnWinIniChange@CDefView@@AEAAX_KPEBG@Z
 * Callers:
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_FE_SharedIXH@@@details@wil@@QEAA_NXZ
 *     ?_ApplySettings@CDefView@@AEAAXHH@Z
 *     ?_EnsureLocationTextFilter@CDefView@@AEAAXPEAPEAUIFilterCondition@@@Z
 *     ?_OnWinIniChangeDesktop@CDefView@@AEAAX_KPEBG@Z
 *     ?_RefreshView@CDefView@@AEAAJW4UPDATE_FLAGS@@@Z
 *     ?_SearchOnTextFilter@CDefView@@AEAAJXZ
 *     ?_SetTextFilter@CDefView@@AEAAJPEBG0W4SET_TEXT_FILTER_FLAGS@@@Z
 *     ?GetScopeFromSearch@@YAJPEAUIShellItem@@PEAPEAU1@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=4
void __fastcall CDefView::_OnWinIniChange(CDefView *this, __int64 a2, const unsigned __int16 *a3)
{
  char IsEnabled; // al
  __int64 v7; // r8
  const WCHAR *v8; // rdx
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // rcx
  const WCHAR *v13; // r8
  int v14; // eax
  LPVOID pv; // [rsp+20h] [rbp-20h] BYREF
  LPVOID v16; // [rsp+28h] [rbp-18h] BYREF
  struct IShellItem *v17; // [rsp+30h] [rbp-10h] BYREF

  IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_FE_SharedIXH>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_FE_SharedIXH>::GetImpl'::`2'::impl);
  if ( !a3 )
  {
    goto LABEL_29;
  }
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
    v8 = (const WCHAR *)L"ShowCloudFilesInQuickAccess";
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
    v8 = L"ShowRecommendations";
  }
  if ( !StrCmpICW(a3, v8) )
  {
LABEL_15:
    CDefView::_RefreshView((__int64)this, 0, v7);
  }
  if ( !StrCmpICW(a3, L"SearchOptions") )
  {
    CDefView::_ApplySettings(this, 0, 0);
    if ( *((_QWORD *)this + 147)
      || (pv = 0LL,
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pv),
          CDefView::_EnsureLocationTextFilter(this, (IUnknown **)&pv),
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pv),
          *((_QWORD *)this + 147)) )
    {
      v17 = 0LL;
      if ( (int)GetScopeFromSearch(*((struct IShellItem **)this + 102), &v17) >= 0 )
      {
        v16 = 0LL;
        CoTaskMemFree(0LL);
        if ( (int)_AllocString<CTCoAllocPolicy>(v10, v9, *((const WCHAR **)this + 147), (char **)&v16) >= 0 )
        {
          pv = 0LL;
          CoTaskMemFree(0LL);
          v13 = &pszStart;
          if ( *((_QWORD *)this + 150) )
          {
            v13 = (const WCHAR *)*((_QWORD *)this + 150);
          }
          if ( (int)_AllocString<CTCoAllocPolicy>(v12, v11, v13, (char **)&pv) >= 0 )
          {
            v14 = CDefView::_SetTextFilter(this, (struct ICondition *)v16, (__int64)pv, 1);
            *((_DWORD *)this + 242) = 0;
            if ( v14 >= 0 )
            {
              SafeRelease<IViewSettings>((IUnknown *)this + 102);
              ((void (__fastcall *)(struct IShellItem *, GUID *, char *))v17->lpVtbl->QueryInterface)(
                v17,
                &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                (char *)this + 816);
              CDefView::_SearchOnTextFilter(this);
            }
          }
          CoTaskMemFree(pv);
        }
        CoTaskMemFree(v16);
      }
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v17);
    }
  }
LABEL_29:
  if ( (*((_DWORD *)this + 222) & 0x10000000) != 0 )
  {
    CDefView::_OnWinIniChangeDesktop((HWND *)this, a2, a3);
  }
}
