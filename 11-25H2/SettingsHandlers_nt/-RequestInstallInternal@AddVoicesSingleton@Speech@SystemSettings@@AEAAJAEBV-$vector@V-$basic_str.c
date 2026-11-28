/*
 * XREFs of ?RequestInstallInternal@AddVoicesSingleton@Speech@SystemSettings@@AEAAJAEBV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z @ 0x18013CD40
 * Callers:
 *     ?RequestInstall@AddVoicesSingleton@Speech@SystemSettings@@QEAAJV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z @ 0x18013CCC0 (-RequestInstall@AddVoicesSingleton@Speech@SystemSettings@@QEAAJV-$vector@V-$basic_string@GU-$cha.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x1800368C0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18004E080 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E0B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18005D880 (__security_check_cookie.c)
 *     ??$find@X@?$_Hash@V?$_Umap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_KV?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@@2@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@@std@@@std@@@1@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z @ 0x180074CA0 (--$find@X@-$_Hash@V-$_Umap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@.c)
 *     ??$MakeAndInitialize@VVoicePackageInstallEventListener@Speech@SystemSettings@@V123@AEBV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Details@WRL@Microsoft@@YAJPEAPEAVVoicePackageInstallEventListener@Speech@SystemSettings@@AEBV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z @ 0x180135C58 (--$MakeAndInitialize@VVoicePackageInstallEventListener@Speech@SystemSettings@@V123@AEBV-$vector@.c)
 *     ??$_Emplace_reallocate@AEBVCbsLanguageFeature@@@?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@AEAAPEAVCbsLanguageFeature@@QEAV2@AEBV2@@Z @ 0x1801365CC (--$_Emplace_reallocate@AEBVCbsLanguageFeature@@@-$vector@VCbsLanguageFeature@@V-$allocator@VCbsL.c)
 *     ??0CbsLanguageFeature@@QEAA@AEBV0@@Z @ 0x180139F34 (--0CbsLanguageFeature@@QEAA@AEBV0@@Z.c)
 *     ?GetCbsLanguageFeatureIds@@YA?AV?$vector@UCbsLanguageFeatureId@@V?$allocator@UCbsLanguageFeatureId@@@std@@@std@@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@VCbsLanguageFeature@@@std@@@std@@@2@0@Z @ 0x18013B880 (-GetCbsLanguageFeatureIds@@YA-AV-$vector@UCbsLanguageFeatureId@@V-$allocator@UCbsLanguageFeature.c)
 *     ?IsPackageInState@AddVoicesSingleton@Speech@SystemSettings@@AEAA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4PayloadState@@@Z @ 0x18013BD60 (-IsPackageInState@AddVoicesSingleton@Speech@SystemSettings@@AEAA_NAEBV-$basic_string@GU-$char_tr.c)
 *     ?_Tidy@?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@AEAAXXZ @ 0x18014065C (-_Tidy@-$vector@VCbsLanguageFeature@@V-$allocator@VCbsLanguageFeature@@@std@@@std@@AEAAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802F6010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4 #try_helpers=1
__int64 __fastcall SystemSettings::Speech::AddVoicesSingleton::RequestInstallInternal(__int64 a1, _QWORD *a2)
{
  _QWORD *v3; // rdi
  _QWORD *v4; // r12
  CbsLanguageFeature *v6; // r15
  CbsLanguageFeature *v7; // rsi
  char *v8; // rbx
  int v9; // eax
  unsigned int v10; // ebx
  __int64 (__fastcall ***v11)(_QWORD, _QWORD, _QWORD); // rbx
  __int64 (__fastcall *v12)(_QWORD, GUID *, char **); // rdi
  int v13; // eax
  unsigned int v14; // ebx
  __int64 v15; // r9
  __int64 (__fastcall ***v16)(_QWORD, _QWORD, _QWORD); // rcx
  __int64 (__fastcall ***v17)(_QWORD, GUID *, char **); // [rsp+30h] [rbp-68h] BYREF
  char *v18; // [rsp+38h] [rbp-60h] BYREF
  __int128 v19; // [rsp+40h] [rbp-58h] BYREF
  CbsLanguageFeature *v20; // [rsp+50h] [rbp-48h]
  __int128 v21; // [rsp+58h] [rbp-40h] BYREF
  __int64 v22; // [rsp+68h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  v3 = (_QWORD *)*a2;
  v4 = (_QWORD *)a2[1];
  if ( (_QWORD *)*a2 == v4 )
    return 0LL;
  if ( qword_18042E6C8 && *(_BYTE *)(qword_18042E6C8 + 16) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x101,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\lib\\addvoicessingleton.cpp",
      (const char *)0x80131509LL);
    return 2148734217LL;
  }
  v19 = 0LL;
  v6 = 0LL;
  v20 = 0LL;
  v7 = (CbsLanguageFeature *)_mm_srli_si128((__m128i)0LL, 8).m128i_u64[0];
  while ( v3 != v4 )
  {
    std::_Hash<std::_Umap_traits<std::wstring,unsigned __int64,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::pair<std::wstring const,unsigned __int64>>,0>>::find<void>(
      &dword_18042E688,
      &v18,
      v3);
    v8 = v18;
    if ( v18 == qword_18042E690 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x108,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\lib\\addvoicessingleton.cpp",
        (const char *)0x80070057LL);
      std::vector<CbsLanguageFeature>::_Tidy(&v19);
      return 2147942487LL;
    }
    if ( SystemSettings::Speech::AddVoicesSingleton::IsPackageInState(
           (__int64)&SystemSettings::Speech::g_AddVoicesSingleton,
           v3,
           0) )
    {
      if ( v7 == v6 )
      {
        std::vector<CbsLanguageFeature>::_Emplace_reallocate<CbsLanguageFeature const &>(
          (__int64 *)&v19,
          (__int64)v7,
          (const struct CbsLanguageFeature *)(v8 + 48));
        v6 = v20;
        v7 = (CbsLanguageFeature *)*((_QWORD *)&v19 + 1);
      }
      else
      {
        CbsLanguageFeature::CbsLanguageFeature(v7, (const struct CbsLanguageFeature *)(v8 + 48));
        v7 = (CbsLanguageFeature *)((char *)v7 + 192);
        *((_QWORD *)&v19 + 1) = v7;
      }
    }
    v3 += 4;
  }
  if ( 0xAAAAAAAAAAAAAAABuLL * ((__int64)((__int64)v7 - v19) >> 6) )
  {
    v17 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
    v9 = Microsoft::WRL::Details::MakeAndInitialize<SystemSettings::Speech::VoicePackageInstallEventListener,SystemSettings::Speech::VoicePackageInstallEventListener,std::vector<std::wstring> const &>(
           (__int64 *)&v17,
           (__int64)a2);
    v10 = v9;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x112,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\lib\\addvoicessingleton.cpp",
        (const char *)(unsigned int)v9);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
      std::vector<CbsLanguageFeature>::_Tidy(&v19);
      return v10;
    }
    v18 = 0LL;
    v11 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v17;
    v12 = **v17;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
    v13 = v12(v11, &GUID_75207392_23f2_4396_85f0_8fdb879ed0ed, &v18);
    v14 = v13;
    if ( v13 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x115,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\lib\\addvoicessingleton.cpp",
        (const char *)(unsigned int)v13);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
      std::vector<CbsLanguageFeature>::_Tidy(&v19);
      return v14;
    }
    GetCbsLanguageFeatureIds(&v21, (__int64 *)v19, (__int64 *)v7);
    LOBYTE(v15) = 1;
    RequestFeaturesInstallation(v21, 0xAAAAAAAAAAAAAAABuLL * ((__int64)(*((_QWORD *)&v21 + 1) - v21) >> 3), v18, v15, 2);
    v16 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v17;
    v17 = (__int64 (__fastcall ***)(_QWORD, GUID *, char **))qword_18042E6C8;
    qword_18042E6C8 = (__int64)v16;
    if ( (_QWORD)v21 )
    {
      std::_Deallocate<16,0>((void *)v21, 8 * ((v22 - (__int64)v21) >> 3));
      v21 = 0LL;
      v22 = 0LL;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
  }
  std::vector<CbsLanguageFeature>::_Tidy(&v19);
  return 0LL;
}
