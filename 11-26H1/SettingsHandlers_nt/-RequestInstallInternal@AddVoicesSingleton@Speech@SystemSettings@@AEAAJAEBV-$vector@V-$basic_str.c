/*
 * XREFs of ?RequestInstallInternal@AddVoicesSingleton@Speech@SystemSettings@@AEAAJAEBV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z @ 0x1800DF8EC
 * Callers:
 *     ?RequestInstall@AddVoicesSingleton@Speech@SystemSettings@@QEAAJV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z @ 0x1800DF86C (-RequestInstall@AddVoicesSingleton@Speech@SystemSettings@@QEAAJV-$vector@V-$basic_string@GU-$cha.c)
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800123D0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001A390 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z @ 0x18001EE88 (--$_Deallocate@$0BA@@std@@YAXPEAX_K@Z.c)
 *     ?find@?$_Hash@V?$_Umap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VCbsLanguageFeature@@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VCbsLanguageFeature@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VCbsLanguageFeature@@@std@@@std@@@std@@@2@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x1800484D0 (-find@-$_Hash@V-$_Umap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@VCbs.c)
 *     ??$MakeAndInitialize@VVoicePackageInstallEventListener@Speech@SystemSettings@@V123@AEBV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Details@WRL@Microsoft@@YAJPEAPEAVVoicePackageInstallEventListener@Speech@SystemSettings@@AEBV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z @ 0x1800D7128 (--$MakeAndInitialize@VVoicePackageInstallEventListener@Speech@SystemSettings@@V123@AEBV-$vector@.c)
 *     ??$_Emplace_reallocate@AEBVCbsLanguageFeature@@@?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@AEAAPEAVCbsLanguageFeature@@QEAV2@AEBV2@@Z @ 0x1800D7EC4 (--$_Emplace_reallocate@AEBVCbsLanguageFeature@@@-$vector@VCbsLanguageFeature@@V-$allocator@VCbsL.c)
 *     ??0CbsLanguageFeature@@QEAA@AEBV0@@Z @ 0x1800DBF80 (--0CbsLanguageFeature@@QEAA@AEBV0@@Z.c)
 *     ?GetCbsLanguageFeatureIds@@YA?AV?$vector@UCbsLanguageFeatureId@@V?$allocator@UCbsLanguageFeatureId@@@std@@@std@@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@VCbsLanguageFeature@@@std@@@std@@@2@0@Z @ 0x1800DE2E0 (-GetCbsLanguageFeatureIds@@YA-AV-$vector@UCbsLanguageFeatureId@@V-$allocator@UCbsLanguageFeature.c)
 *     ?IsPackageInState@AddVoicesSingleton@Speech@SystemSettings@@AEAA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4PayloadState@@@Z @ 0x1800DE914 (-IsPackageInState@AddVoicesSingleton@Speech@SystemSettings@@AEAA_NAEBV-$basic_string@GU-$char_tr.c)
 *     ?_Tidy@?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@AEAAXXZ @ 0x1800E387C (-_Tidy@-$vector@VCbsLanguageFeature@@V-$allocator@VCbsLanguageFeature@@@std@@@std@@AEAAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4 #try_helpers=1
__int64 __fastcall SystemSettings::Speech::AddVoicesSingleton::RequestInstallInternal(__int64 a1, __int64 *a2)
{
  __int64 v3; // r14
  __int64 v4; // rdi
  CbsLanguageFeature *v6; // rax
  __int64 v7; // rbx
  int v8; // eax
  unsigned int v9; // ebx
  __int64 (__fastcall ***v10)(_QWORD, _QWORD, _QWORD); // rbx
  __int64 (__fastcall *v11)(_QWORD, GUID *, __int64 *); // rdi
  int v12; // eax
  unsigned int v13; // ebx
  __int64 v14; // r9
  __int64 (__fastcall ***v15)(_QWORD, _QWORD, _QWORD); // rcx
  __int64 (__fastcall ***v16)(_QWORD, GUID *, __int64 *); // [rsp+30h] [rbp-58h] BYREF
  __int64 v17; // [rsp+38h] [rbp-50h] BYREF
  CbsLanguageFeature *v18[2]; // [rsp+40h] [rbp-48h] BYREF
  CbsLanguageFeature *v19; // [rsp+50h] [rbp-38h]
  __int128 v20; // [rsp+58h] [rbp-30h] BYREF
  __int64 v21; // [rsp+68h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  v3 = a2[1];
  v4 = *a2;
  if ( *a2 == v3 )
    return 0LL;
  if ( qword_1803A7118 && *(_BYTE *)(qword_1803A7118 + 16) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x101,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\lib\\addvoicessingleton.cpp",
      (const char *)0x80131509LL);
    return 2148734217LL;
  }
  *(_OWORD *)v18 = 0LL;
  v19 = 0LL;
  v6 = (CbsLanguageFeature *)_mm_srli_si128((__m128i)0LL, 8).m128i_u64[0];
  while ( v4 != v3 )
  {
    std::_Hash<std::_Umap_traits<std::wstring,CbsLanguageFeature,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::pair<std::wstring const,CbsLanguageFeature>>,0>>::find(
      &qword_1803A70D8,
      &v17,
      v4);
    v7 = v17;
    if ( v17 == qword_1803A70E0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x108,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\lib\\addvoicessingleton.cpp",
        (const char *)0x80070057LL);
      std::vector<CbsLanguageFeature>::_Tidy(v18);
      return 2147942487LL;
    }
    if ( SystemSettings::Speech::AddVoicesSingleton::IsPackageInState(
           (__int64)&SystemSettings::Speech::g_AddVoicesSingleton,
           v4,
           0) )
    {
      if ( v18[1] != v19 )
      {
        CbsLanguageFeature::CbsLanguageFeature(v18[1], (const struct CbsLanguageFeature *)(v7 + 48));
        v6 = (CbsLanguageFeature *)((char *)v18[1] + 192);
        v18[1] = (CbsLanguageFeature *)((char *)v18[1] + 192);
        goto LABEL_15;
      }
      std::vector<CbsLanguageFeature>::_Emplace_reallocate<CbsLanguageFeature const &>(
        (__int64 *)v18,
        (__int64)v18[1],
        (const struct CbsLanguageFeature *)(v7 + 48));
    }
    v6 = v18[1];
LABEL_15:
    v4 += 32LL;
  }
  if ( 0xAAAAAAAAAAAAAAABuLL * ((v6 - v18[0]) >> 6) )
  {
    v16 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
    v8 = Microsoft::WRL::Details::MakeAndInitialize<SystemSettings::Speech::VoicePackageInstallEventListener,SystemSettings::Speech::VoicePackageInstallEventListener,std::vector<std::wstring> const &>(
           (__int64 *)&v16,
           (__int64)a2);
    v9 = v8;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x112,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\lib\\addvoicessingleton.cpp",
        (const char *)(unsigned int)v8);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
      std::vector<CbsLanguageFeature>::_Tidy(v18);
      return v9;
    }
    v17 = 0LL;
    v10 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v16;
    v11 = **v16;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
    v12 = v11(v10, &GUID_75207392_23f2_4396_85f0_8fdb879ed0ed, &v17);
    v13 = v12;
    if ( v12 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x115,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\lib\\addvoicessingleton.cpp",
        (const char *)(unsigned int)v12);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
      std::vector<CbsLanguageFeature>::_Tidy(v18);
      return v13;
    }
    GetCbsLanguageFeatureIds(&v20, (__int64)v18[0], (__int64)v18[1]);
    LOBYTE(v14) = 1;
    RequestFeaturesInstallation(v20, 0xAAAAAAAAAAAAAAABuLL * ((__int64)(*((_QWORD *)&v20 + 1) - v20) >> 3), v17, v14, 2);
    v15 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v16;
    v16 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))qword_1803A7118;
    qword_1803A7118 = (__int64)v15;
    if ( (_QWORD)v20 )
    {
      std::_Deallocate<16>((void *)v20, 8 * ((v21 - (__int64)v20) >> 3));
      v20 = 0LL;
      v21 = 0LL;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
  }
  std::vector<CbsLanguageFeature>::_Tidy(v18);
  return 0LL;
}
