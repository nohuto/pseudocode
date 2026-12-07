/*
 * XREFs of ?RequestUninstallInternal@AddVoicesSingleton@Speech@SystemSettings@@AEAAJAEBV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z
 * Callers:
 *     ?RequestUninstall@AddVoicesSingleton@Speech@SystemSettings@@QEAAJV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z
 * Callees:
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z
 *     ??$_Emplace_reallocate@AEBVCbsLanguageFeature@@@?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@AEAAPEAVCbsLanguageFeature@@QEAV2@AEBV2@@Z
 *     ??$construct@VCbsLanguageFeature@@AEBV1@@?$_Default_allocator_traits@V?$allocator@VCbsLanguageFeature@@@std@@@std@@SAXAEAV?$allocator@VCbsLanguageFeature@@@1@QEAVCbsLanguageFeature@@AEBV3@@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z
 *     ?_Tidy@?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@AEAAXXZ
 *     ?find@?$_Hash@V?$_Umap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VCbsLanguageFeature@@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VCbsLanguageFeature@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VCbsLanguageFeature@@@std@@@std@@@std@@@2@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z
 *     ?GetCbsLanguageFeatureIds@@YA?AV?$vector@UCbsLanguageFeatureId@@V?$allocator@UCbsLanguageFeatureId@@@std@@@std@@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@VCbsLanguageFeature@@@std@@@std@@@2@0@Z
 *     ?IsPackageInState@AddVoicesSingleton@Speech@SystemSettings@@AEAA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4PayloadState@@@Z
 *     ?IsVoicePackageIndependent@AddVoicesSingleton@Speech@SystemSettings@@QEAA_NV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Speech::AddVoicesSingleton::RequestUninstallInternal(__int64 a1, __int64 *a2)
{
  __int64 v3; // rdi
  __int64 v4; // r14
  __int64 v5; // r8
  __int64 v6; // rbx
  const char *v7; // r9
  __int64 result; // rax
  _QWORD *v9; // rax
  __int64 v10; // rcx
  const struct CbsLanguageFeature *v11; // r8
  __int64 v12; // [rsp+20h] [rbp-68h] BYREF
  __int128 v13; // [rsp+30h] [rbp-58h] BYREF
  __int64 v14; // [rsp+40h] [rbp-48h]
  void *v15[4]; // [rsp+48h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  v13 = 0LL;
  v14 = 0LL;
  v3 = *a2;
  v4 = a2[1];
  v5 = _mm_srli_si128((__m128i)0LL, 8).m128i_u64[0];
  try
  {
    while ( v3 != v4 )
    {
      std::_Hash<std::_Umap_traits<std::wstring,CbsLanguageFeature,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::pair<std::wstring const,CbsLanguageFeature>>,0>>::find(
        (_QWORD *)(a1 + 376),
        &v12,
        v3);
      v6 = v12;
      if ( v12 == *(_QWORD *)(a1 + 384) )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          326LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\lib\\addvoicessingleton.cpp",
          (const char *)0x80070057LL);
        std::vector<CbsLanguageFeature>::_Tidy((__int64)&v13);
        return 2147942487LL;
      }
      if ( SystemSettings::Speech::AddVoicesSingleton::IsPackageInState(a1, v3, 5) )
      {
        v9 = std::wstring::wstring(v15, v3);
        if ( SystemSettings::Speech::AddVoicesSingleton::IsVoicePackageIndependent(a1, (__int64)v9) )
        {
          v11 = (const struct CbsLanguageFeature *)(v6 + 48);
          if ( *((_QWORD *)&v13 + 1) != v14 )
          {
            std::_Default_allocator_traits<std::allocator<CbsLanguageFeature>>::construct<CbsLanguageFeature,CbsLanguageFeature const &>(
              v10,
              *((CbsLanguageFeature **)&v13 + 1),
              v11);
            v5 = *((_QWORD *)&v13 + 1) + 192LL;
            *((_QWORD *)&v13 + 1) += 192LL;
            goto LABEL_11;
          }
          std::vector<CbsLanguageFeature>::_Emplace_reallocate<CbsLanguageFeature const &>(
            (__int64 *)&v13,
            *((__int64 *)&v13 + 1),
            v11);
        }
      }
      v5 = *((_QWORD *)&v13 + 1);
LABEL_11:
      v3 += 32LL;
    }
    if ( 0xAAAAAAAAAAAAAAABuLL * ((v5 - (__int64)v13) >> 6) )
    {
      GetCbsLanguageFeatureIds(v15, v13, v5);
      RequestFeaturesUninstallation((__int64)v15[0], 0xAAAAAAAAAAAAAAABuLL * (((char *)v15[1] - (char *)v15[0]) >> 3));
      if ( v15[0] )
      {
        std::_Deallocate<16>(v15[0], 8 * (((char *)v15[2] - (char *)v15[0]) >> 3));
      }
    }
    std::vector<CbsLanguageFeature>::_Tidy((__int64)&v13);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x154,
                           (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\lib\\addvoicessingleton.cpp",
                           v7);
  }
  return result;
}
