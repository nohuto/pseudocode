/*
 * XREFs of ?SHMapUrlToZone@@YAJPEBGPEAUIUnknown@@KPEAK@Z @ 0x18028C73C
 * Callers:
 *     ?SHMapUrlToZoneEx@@YAJPEBGPEAUIUnknown@@KPEAK@Z @ 0x18022E314 (-SHMapUrlToZoneEx@@YAJPEBGPEAUIUnknown@@KPEAK@Z.c)
 *     ?SHDisplayNameFromScopeAndSubQueries@@YAJPEAUIScope@@PEAUIShellItemArray@@KKW4_SIGDN@@PEAPEAG@Z @ 0x18028C388 (-SHDisplayNameFromScopeAndSubQueries@@YAJPEAUIScope@@PEAUIShellItemArray@@KKW4_SIGDN@@PEAPEAG@Z.c)
 *     ?_GetScopeItemName@@YAJPEAUIScopeItem@@W4_SIGDN@@U_tagpropertykey@@PEAPEAG@Z @ 0x18028D924 (-_GetScopeItemName@@YAJPEAUIScopeItem@@W4_SIGDN@@U_tagpropertykey@@PEAPEAG@Z.c)
 *     ?GetIconLocation@CShellCmdFileIcon@@UEAAJIPEAGIPEAHPEAI@Z @ 0x1803E60B0 (-GetIconLocation@CShellCmdFileIcon@@UEAAJIPEAGIPEAHPEAI@Z.c)
 *     ?OnGetZone@CFSFolderViewCB@@AEAAJKPEAK@Z @ 0x18047E350 (-OnGetZone@CFSFolderViewCB@@AEAAJKPEAK@Z.c)
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1?FreeLibrary@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x180145E24 (--1-$unique_storage@U-$resource_policy@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1-FreeLibrary@@YAH0@ZU-$int.c)
 *     ??1?$com_ptr_t@UICustomCollection3@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x1801EE9A8 (--1-$com_ptr_t@UICustomCollection3@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ModernizeSecMgrCreationInShell@@@details@wil@@QEAA_NXZ @ 0x18028DFA8 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_ModernizeSecMgrCreationInShell@@@.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1?FreeLibrary@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHINSTANCE__@@@Z @ 0x18028E008 (-reset@-$unique_storage@U-$resource_policy@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1-FreeLibrary@@YAH0@ZU-.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SHMapUrlToZone(const unsigned __int16 *a1, struct IUnknown *a2, unsigned int a3, unsigned int *a4)
{
  HMODULE Library; // rax
  FARPROC ProcAddress; // rbx
  void *v9; // rcx
  void *v10; // rcx
  HRESULT v11; // ebx
  void *v12; // rcx
  HMODULE hModule; // [rsp+30h] [rbp-20h] BYREF
  void *ppvOut; // [rsp+38h] [rbp-18h] BYREF

  if ( a1 && a4 )
  {
    if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_ModernizeSecMgrCreationInShell>::__private_IsEnabled(
                            &`wil::Feature<__WilFeatureTraits_Feature_ModernizeSecMgrCreationInShell>::GetImpl'::`2'::impl,
                            a2) )
    {
      hModule = 0LL;
      ppvOut = 0LL;
      if ( IUnknown_QueryService(
             0LL,
             &IID_IInternetSecurityManager,
             &GUID_79eac9ee_baf9_11ce_8c82_00aa004ba90b,
             &ppvOut) >= 0 )
        goto LABEL_13;
      Library = LoadLibraryExW(L"urlmon.dll", 0LL, 0x800u);
      wil::details::unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,HINSTANCE__ *,0,std::nullptr_t>>::reset(
        &hModule,
        Library);
      if ( hModule )
      {
        ProcAddress = GetProcAddress(hModule, "CoInternetCreateSecurityManager");
        if ( ProcAddress )
        {
          v9 = ppvOut;
          ppvOut = 0LL;
          if ( v9 )
            (*(void (__fastcall **)(void *))(*(_QWORD *)v9 + 16LL))(v9);
          if ( ((int (__fastcall *)(_QWORD, void **, _QWORD))ProcAddress)(0LL, &ppvOut, 0LL) >= 0 )
            goto LABEL_13;
        }
      }
      v10 = ppvOut;
      ppvOut = 0LL;
      if ( v10 )
        (*(void (__fastcall **)(void *))(*(_QWORD *)v10 + 16LL))(v10);
      v11 = CoCreateInstance(
              &CLSID_InternetSecurityManager,
              0LL,
              1u,
              &GUID_79eac9ee_baf9_11ce_8c82_00aa004ba90b,
              &ppvOut);
      if ( v11 >= 0 )
LABEL_13:
        v11 = (*(__int64 (__fastcall **)(void *, const unsigned __int16 *, unsigned int *, _QWORD))(*(_QWORD *)ppvOut
                                                                                                  + 40LL))(
                ppvOut,
                a1,
                a4,
                a3);
      wil::com_ptr_t<ICustomCollection3,wil::err_returncode_policy>::~com_ptr_t<ICustomCollection3,wil::err_returncode_policy>((__int64 *)&ppvOut);
      wil::details::unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,HINSTANCE__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,HINSTANCE__ *,0,std::nullptr_t>>(&hModule);
    }
    else
    {
      ppvOut = 0LL;
      if ( IUnknown_QueryService(
             0LL,
             &IID_IInternetSecurityManager,
             &GUID_79eac9ee_baf9_11ce_8c82_00aa004ba90b,
             &ppvOut) >= 0
        || (v11 = CoCreateInstance(
                    &CLSID_InternetSecurityManager,
                    0LL,
                    1u,
                    &GUID_79eac9ee_baf9_11ce_8c82_00aa004ba90b,
                    &ppvOut),
            v11 >= 0) )
      {
        v11 = (*(__int64 (__fastcall **)(void *, const unsigned __int16 *, unsigned int *, _QWORD))(*(_QWORD *)ppvOut
                                                                                                  + 40LL))(
                ppvOut,
                a1,
                a4,
                a3);
        v12 = ppvOut;
        ppvOut = 0LL;
        if ( v12 )
          (*(void (__fastcall **)(void *))(*(_QWORD *)v12 + 16LL))(v12);
      }
    }
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return (unsigned int)v11;
}
