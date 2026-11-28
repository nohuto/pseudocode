/*
 * XREFs of ??$FeatureVectorFromEnumeration@VCbsLanguageFeature@@$$A6A_NAEBV1@@Z@CbsSession@@AEBA?AV?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@AEBUEnumerateFeaturesResult@@A6A_NAEBVCbsLanguageFeature@@@Z@Z @ 0x1800D6DFC
 * Callers:
 *     ??$FeaturesOfCapability@VCbsLanguageFeature@@$$A6A_NAEBV1@@Z@CbsSession@@QEBA?AV?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@IA6A_NAEBVCbsLanguageFeature@@@Z@Z @ 0x1800D6F2C (--$FeaturesOfCapability@VCbsLanguageFeature@@$$A6A_NAEBV1@@Z@CbsSession@@QEBA-AV-$vector@VCbsLan.c)
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     ??$_Construct_in_place@VCbsLanguageFeature@@V1@@std@@YAXAEAVCbsLanguageFeature@@$$QEAV1@@Z @ 0x1800D789C (--$_Construct_in_place@VCbsLanguageFeature@@V1@@std@@YAXAEAVCbsLanguageFeature@@$$QEAV1@@Z.c)
 *     ??$_Emplace_reallocate@VCbsLanguageFeature@@@?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@AEAAPEAVCbsLanguageFeature@@QEAV2@$$QEAV2@@Z @ 0x1800D82B8 (--$_Emplace_reallocate@VCbsLanguageFeature@@@-$vector@VCbsLanguageFeature@@V-$allocator@VCbsLang.c)
 *     ??0CbsLanguageFeature@@QEAA@PEBUFeatureResult@@@Z @ 0x1800DC030 (--0CbsLanguageFeature@@QEAA@PEBUFeatureResult@@@Z.c)
 *     ??1CbsLanguageFeature@@QEAA@XZ @ 0x1800DD034 (--1CbsLanguageFeature@@QEAA@XZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall CbsSession::FeatureVectorFromEnumeration<CbsLanguageFeature,bool (CbsLanguageFeature const &)>(
        __int64 a1,
        _QWORD *a2,
        __int64 a3)
{
  _QWORD *v3; // rbx
  const struct FeatureResult **v4; // rdi
  __int64 v5; // rsi
  __int64 v7; // [rsp+30h] [rbp-F8h]
  _BYTE v11[192]; // [rsp+50h] [rbp-D8h] BYREF

  v3 = a2;
  *a2 = 0LL;
  a2[1] = 0LL;
  a2[2] = 0LL;
  v4 = *(const struct FeatureResult ***)a3;
  v5 = *(_QWORD *)a3 + 8LL * *(_QWORD *)(a3 + 8);
  v7 = v5;
  while ( v4 != (const struct FeatureResult **)v5 )
  {
    try
    {
      CbsLanguageFeature::CbsLanguageFeature((CbsLanguageFeature *)v11, *v4);
      if ( SystemSettings::MultiTasking::MultiTaskingJointResize::GetValue((SystemSettings::MultiTasking::MultiTaskingJointResize *)v11) )
      {
        if ( v3[1] == v3[2] )
        {
          std::vector<CbsLanguageFeature>::_Emplace_reallocate<CbsLanguageFeature>(v3, v3[1], v11);
        }
        else
        {
          std::_Construct_in_place<CbsLanguageFeature,CbsLanguageFeature>(v3[1], v11);
          v3[1] += 192LL;
        }
      }
      CbsLanguageFeature::~CbsLanguageFeature((CbsLanguageFeature *)v11);
    }
    catch ( std::invalid_argument )
    {
      v5 = v7;
      v3 = a2;
    }
    ++v4;
  }
  return v3;
}
