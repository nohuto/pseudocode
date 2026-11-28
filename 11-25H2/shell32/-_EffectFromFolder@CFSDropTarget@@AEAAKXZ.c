/*
 * XREFs of ?_EffectFromFolder@CFSDropTarget@@AEAAKXZ @ 0x1801DB428
 * Callers:
 *     ?_FilesystemAdjustedDefaultEffect@CFSDropTarget@@AEAAKK@Z @ 0x1800CE898 (-_FilesystemAdjustedDefaultEffect@CFSDropTarget@@AEAAKK@Z.c)
 *     ?Drop@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x18046E060 (-Drop@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014EC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_IsSlowTarget@CFSDropTarget@@AEAAHXZ @ 0x18002482C (-_IsSlowTarget@CFSDropTarget@@AEAAHXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180035C54 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __ @ 0x1800A9270 (__.c)
 *     ?GetKnownFolderId@@YAJPEAUIShellItem@@PEAU_GUID@@@Z @ 0x18017B150 (-GetKnownFolderId@@YAJPEAUIShellItem@@PEAU_GUID@@@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61133658@@@details@wil@@QEAA_NXZ @ 0x1804707A8 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_61133658@@@details@wil@@QEAA_NXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CFSDropTarget::_EffectFromFolder(CFSDropTarget *this)
{
  __int64 v2; // rdx
  __int64 v3; // r8
  int v4; // r9d
  HRESULT v5; // eax
  int v6; // r8d
  void *ppv; // [rsp+40h] [rbp-30h] BYREF
  PROPVARIANT pvar; // [rsp+48h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+8h]

  if ( *((_DWORD *)this + 22) == -1 )
  {
    *((_DWORD *)this + 22) = 0;
    if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_61133658>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_61133658>::GetImpl'::`2'::impl) )
    {
      ppv = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
      v5 = SHGetItemFromObject(*((IUnknown **)this + 5), &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
      if ( v5 >= 0 )
      {
        *(_OWORD *)&pvar.vt = 0LL;
        if ( (int)GetKnownFolderId((struct IShellItem *)ppv, (struct _GUID *)&pvar, v6) >= 0
          && _(&pvar, &FOLDERID_Links) )
        {
          *((_DWORD *)this + 22) = 4;
        }
      }
      else
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x4D7,
          (int)"shell\\shell32\\fsdrptgt.cpp",
          (const char *)(unsigned int)v5);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    }
    else if ( !(unsigned int)CFSDropTarget::_IsSlowTarget((struct IShellFolder **)this, v2, v3, v4) )
    {
      ppv = 0LL;
      if ( (int)GetCachedIniForFolder(*((_QWORD *)this + 5), 0LL, 0LL, &ppv) >= 0 )
      {
        memset(&pvar, 0, sizeof(pvar));
        if ( (*(int (__fastcall **)(void *, const wchar_t *, const wchar_t *, _QWORD, __int16, PROPVARIANT *))(*(_QWORD *)ppv + 40LL))(
               ppv,
               L".ShellClassInfo",
               L"DefaultDropEffect",
               0LL,
               19,
               &pvar) >= 0 )
        {
          *((_DWORD *)this + 22) = pvar.lVal;
          PropVariantClear(&pvar);
        }
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
      }
    }
  }
  return *((unsigned int *)this + 22);
}
