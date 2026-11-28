/*
 * XREFs of ?PopulateEnrollmentID@CEnrollmentHelper@WorkplaceHandlers@SystemSettings@@SAJXZ @ 0x180211950
 * Callers:
 *     ?CreateInstance@CEnrollmentProfileSetting@WorkplaceHandlers@SystemSettings@@SAJPEBGW4EnrollmentEnrollType@@PEAPEAV123@@Z @ 0x18020A948 (-CreateInstance@CEnrollmentProfileSetting@WorkplaceHandlers@SystemSettings@@SAJPEBGW4EnrollmentE.c)
 *     ??0CAccountEnthusiast@WorkplaceHandlers@SystemSettings@@QEAA@XZ @ 0x18020ECC4 (--0CAccountEnthusiast@WorkplaceHandlers@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x180012B80 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?push_back@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXG@Z @ 0x1800276F0 (-push_back@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXG@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAGP6AXPEAG@Z$1?SysFreeString@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x180042130 (--1-$unique_storage@U-$resource_policy@PEAGP6AXPEAG@Z$1-SysFreeString@@YAX0@ZU-$integral_constan.c)
 *     ??$make_shared@VCAccountEnthusiastData@WorkplaceHandlers@SystemSettings@@$$V@std@@YA?AV?$shared_ptr@VCAccountEnthusiastData@WorkplaceHandlers@SystemSettings@@@0@XZ @ 0x1800429C8 (--$make_shared@VCAccountEnthusiastData@WorkplaceHandlers@SystemSettings@@$$V@std@@YA-AV-$shared_.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180043180 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x18004CC90 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18004E080 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E0B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAG@Z$1?SysFreeString@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x18005A348 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAG@Z$1-SysFreeString@@YAX0@ZU-$integral_con.c)
 *     __security_check_cookie @ 0x18005D880 (__security_check_cookie.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@G$$QEAV10@@Z @ 0x180210760 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_180210760.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802F6010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=5
__int64 SystemSettings::WorkplaceHandlers::CEnrollmentHelper::PopulateEnrollmentID(void)
{
  __int64 *v0; // rax
  __int64 v1; // rcx
  std::_Ref_count_base *v2; // rdx
  std::_Ref_count_base *v3; // rcx
  __int64 DatabaseManagerInstance; // rdi
  __int64 (__fastcall *v5)(__int64, __int64, __int64 *); // rbx
  int v6; // eax
  unsigned int v7; // ebx
  __int64 v8; // rbx
  __int64 (__fastcall *v9)(__int64, __int64 *); // rdi
  unsigned int v10; // eax
  __int64 v11; // rbx
  __int64 (__fastcall *v12)(__int64, PCNZWCH *); // rdi
  int v13; // eax
  __int64 v14; // rdi
  __int64 v15; // rdx
  _QWORD *v16; // rax
  __int64 v17; // rdx
  __int64 v18; // rbx
  const WCHAR *v19; // rcx
  PCNZWCH sourceString; // [rsp+28h] [rbp-39h] BYREF
  std::_Ref_count_base *v22; // [rsp+30h] [rbp-31h]
  __int64 v23; // [rsp+38h] [rbp-29h] BYREF
  __int64 v24; // [rsp+40h] [rbp-21h] BYREF
  PCNZWCH v25[2]; // [rsp+48h] [rbp-19h] BYREF
  __int128 v26; // [rsp+58h] [rbp-9h]
  void *v27[4]; // [rsp+68h] [rbp+7h] BYREF
  void *v28[4]; // [rsp+88h] [rbp+27h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C0h] [rbp+5Fh]

  SystemSettings::WorkplaceHandlers::CEnrollmentHelper::_value = 0LL;
  if ( !SystemSettings::WorkplaceHandlers::CEnrollmentHelper::spAccountEnthusiastSingleton )
  {
    v0 = std::make_shared<SystemSettings::WorkplaceHandlers::CAccountEnthusiastData,>(&sourceString);
    v1 = *v0;
    v2 = (std::_Ref_count_base *)v0[1];
    *v0 = 0LL;
    v0[1] = 0LL;
    SystemSettings::WorkplaceHandlers::CEnrollmentHelper::spAccountEnthusiastSingleton = v1;
    v3 = qword_18042F460;
    qword_18042F460 = v2;
    if ( v3 )
      std::_Ref_count_base::_Decref(v3);
    if ( v22 )
      std::_Ref_count_base::_Decref(v22);
  }
  v24 = 0LL;
  v23 = 0LL;
  DatabaseManagerInstance = GetDatabaseManagerInstance();
  v5 = *(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)DatabaseManagerInstance + 32LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
  v6 = v5(DatabaseManagerInstance, 222306401LL, &v24);
  v7 = v6;
  if ( v6 >= 0 )
  {
    v8 = v24;
    v9 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v24 + 24LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
    v10 = v9(v8, &v23);
    if ( !v10 )
    {
      if ( SystemSettings::WorkplaceHandlers::CEnrollmentHelper::spAccountEnthusiastSingleton )
      {
        sourceString = 0LL;
        v11 = v23;
        v12 = *(__int64 (__fastcall **)(__int64, PCNZWCH *))(*(_QWORD *)v23 + 32LL);
        wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
          (OLECHAR **)&sourceString,
          0LL);
        v13 = v12(v11, &sourceString);
        v7 = v13;
        if ( v13 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x3F,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\enrollmenthelper.cpp",
            (const char *)(unsigned int)v13);
          wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((OLECHAR **)&sourceString);
          goto LABEL_24;
        }
        v14 = -1LL;
        if ( SystemSettings::WorkplaceHandlers::CEnrollmentHelper::spAccountEnthusiastSingleton )
        {
          v15 = -1LL;
          do
            ++v15;
          while ( sourceString[v15] );
          WindowsCreateString(
            sourceString,
            v15,
            (HSTRING *)(SystemSettings::WorkplaceHandlers::CEnrollmentHelper::spAccountEnthusiastSingleton + 8));
        }
        v16 = std::wstring::wstring(v28, sourceString);
        v18 = std::operator+<unsigned short>((__int64)v27, v17, (__int64)v16);
        std::wstring::push_back((void **)v18, 125);
        *(_OWORD *)v25 = 0LL;
        v26 = 0LL;
        *(_OWORD *)v25 = *(_OWORD *)v18;
        v26 = *(_OWORD *)(v18 + 16);
        *(_QWORD *)(v18 + 16) = 0LL;
        *(_QWORD *)(v18 + 24) = 7LL;
        *(_WORD *)v18 = 0;
        std::wstring::_Tidy_deallocate(v27);
        std::wstring::_Tidy_deallocate(v28);
        v19 = (const WCHAR *)v25;
        if ( *((_QWORD *)&v26 + 1) > 7uLL )
          v19 = v25[0];
        if ( SystemSettings::WorkplaceHandlers::CEnrollmentHelper::spAccountEnthusiastSingleton )
        {
          do
            ++v14;
          while ( v19[v14] );
          WindowsCreateString(
            v19,
            v14,
            (HSTRING *)(SystemSettings::WorkplaceHandlers::CEnrollmentHelper::spAccountEnthusiastSingleton + 16));
        }
        std::wstring::_Tidy_deallocate((void **)v25);
        wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((OLECHAR **)&sourceString);
      }
      v7 = 0;
      goto LABEL_24;
    }
    v7 = v10;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x35,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\enrollmenthelper.cpp",
      (const char *)(unsigned int)v6);
  }
LABEL_24:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
  return v7;
}
