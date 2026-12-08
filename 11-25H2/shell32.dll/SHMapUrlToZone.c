/*
 * XREFs of ?SHMapUrlToZone@@YAJPEBGPEAUIUnknown@@KPEAK@Z
 * Callers:
 *     ?_GetScopeItemName@@YAJPEAUIScopeItem@@W4_SIGDN@@U_tagpropertykey@@PEAPEAG@Z
 *     ?GetIconLocation@CShellCmdFileIcon@@UEAAJIPEAGIPEAHPEAI@Z
 *     ?OnGetZone@CFSFolderViewCB@@AEAAJKPEAK@Z
 *     ?SHDisplayNameFromScopeAndSubQueries@@YAJPEAUIScope@@PEAUIShellItemArray@@KKW4_SIGDN@@PEAPEAG@Z
 *     ?SHMapUrlToZoneEx@@YAJPEBGPEAUIUnknown@@KPEAK@Z
 * Callees:
 *     ??1?$com_ptr_t@UICustomCollection3@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_storage@U?$resource_policy@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1?FreeLibrary@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ModernizeSecMgrCreationInShell@@@details@wil@@QEAA_NXZ
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1?FreeLibrary@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHINSTANCE__@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SHMapUrlToZone(const unsigned __int16 *a1, struct IUnknown *a2, unsigned int a3, unsigned int *a4)
{
  HMODULE Library; // rax
  FARPROC ProcAddress; // rbx
  ULONGLONG Ptr; // rcx
  ULONGLONG v10; // rcx
  HRESULT Instance; // ebx
  ULONGLONG v12; // rcx
  HMODULE hModule; // [rsp+30h] [rbp-20h] BYREF
  _EVENT_DATA_DESCRIPTOR ppvOut; // [rsp+38h] [rbp-18h] BYREF

  if ( a1 && a4 )
  {
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_ModernizeSecMgrCreationInShell>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ModernizeSecMgrCreationInShell>::GetImpl'::`2'::impl) )
    {
      hModule = 0LL;
      ppvOut.Ptr = 0LL;
      if ( IUnknown_QueryService(
             0LL,
             &IID_IInternetSecurityManager,
             &GUID_79eac9ee_baf9_11ce_8c82_00aa004ba90b,
             (void **)&ppvOut) >= 0 )
      {
        goto LABEL_13;
      }
      Library = LoadLibraryExW(L"urlmon.dll", 0LL, 0x800u);
      wil::details::unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,HINSTANCE__ *,0,std::nullptr_t>>::reset(
        &hModule,
        Library);
      if ( hModule )
      {
        ProcAddress = GetProcAddress(hModule, "CoInternetCreateSecurityManager");
        if ( ProcAddress )
        {
          Ptr = ppvOut.Ptr;
          ppvOut.Ptr = 0LL;
          if ( Ptr )
          {
            (*(void (__fastcall **)(ULONGLONG))(*(_QWORD *)Ptr + 16LL))(Ptr);
          }
          if ( (int)ProcAddress(0LL, &ppvOut, 0LL) >= 0 )
          {
            goto LABEL_13;
          }
        }
      }
      v10 = ppvOut.Ptr;
      ppvOut.Ptr = 0LL;
      if ( v10 )
      {
        (*(void (__fastcall **)(ULONGLONG))(*(_QWORD *)v10 + 16LL))(v10);
      }
      Instance = CoCreateInstance(
                   &CLSID_InternetSecurityManager,
                   0LL,
                   1u,
                   &GUID_79eac9ee_baf9_11ce_8c82_00aa004ba90b,
                   (LPVOID *)&ppvOut);
      if ( Instance >= 0 )
      {
LABEL_13:
        Instance = (*(__int64 (__fastcall **)(ULONGLONG, const unsigned __int16 *, unsigned int *, _QWORD))(*(_QWORD *)ppvOut.Ptr + 40LL))(
                     ppvOut.Ptr,
                     a1,
                     a4,
                     a3);
      }
      wil::com_ptr_t<ICustomCollection3,wil::err_returncode_policy>::~com_ptr_t<ICustomCollection3,wil::err_returncode_policy>(&ppvOut);
      wil::details::unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,HINSTANCE__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,HINSTANCE__ *,0,std::nullptr_t>>(&hModule);
    }
    else
    {
      ppvOut.Ptr = 0LL;
      if ( IUnknown_QueryService(
             0LL,
             &IID_IInternetSecurityManager,
             &GUID_79eac9ee_baf9_11ce_8c82_00aa004ba90b,
             (void **)&ppvOut) >= 0
        || (Instance = CoCreateInstance(
                         &CLSID_InternetSecurityManager,
                         0LL,
                         1u,
                         &GUID_79eac9ee_baf9_11ce_8c82_00aa004ba90b,
                         (LPVOID *)&ppvOut),
            Instance >= 0) )
      {
        Instance = (*(__int64 (__fastcall **)(ULONGLONG, const unsigned __int16 *, unsigned int *, _QWORD))(*(_QWORD *)ppvOut.Ptr + 40LL))(
                     ppvOut.Ptr,
                     a1,
                     a4,
                     a3);
        v12 = ppvOut.Ptr;
        ppvOut.Ptr = 0LL;
        if ( v12 )
        {
          (*(void (__fastcall **)(ULONGLONG))(*(_QWORD *)v12 + 16LL))(v12);
        }
      }
    }
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return (unsigned int)Instance;
}
