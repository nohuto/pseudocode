/*
 * XREFs of ??$_Emplace_reallocate@VCbsLanguageFeature@@@?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@AEAAPEAVCbsLanguageFeature@@QEAV2@$$QEAV2@@Z
 * Callers:
 *     ??$FeatureVectorFromEnumeration@VCbsLanguageFeature@@$$A6A_NAEBV1@@Z@CbsSession@@AEBA?AV?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@AEBUEnumerateFeaturesResult@@A6A_NAEBVCbsLanguageFeature@@@Z@Z
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z
 *     ??$_Uninitialized_move@PEAVCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@YAPEAVCbsLanguageFeature@@QEAV1@0PEAV1@AEAV?$allocator@VCbsLanguageFeature@@@0@@Z
 *     ??0CbsLanguageFeature@@QEAA@$$QEAV0@@Z
 *     ??1_Reallocation_guard@?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@QEAA@XZ
 *     ?_Calculate_growth@?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@AEBA_K_K@Z
 *     ?_Change_array@?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@AEAAXQEAVCbsLanguageFeature@@_K1@Z
 *     ?_Throw_bad_array_new_length@std@@YAXXZ
 *     ?_Xlength@?$vector@UDISPLAYCONFIG_MODE_INFO@@V?$allocator@UDISPLAYCONFIG_MODE_INFO@@@std@@@std@@CAXXZ
 */

__int64 __fastcall std::vector<CbsLanguageFeature>::_Emplace_reallocate<CbsLanguageFeature>(
        __int64 *a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v3; // r15
  unsigned __int64 v6; // rax
  __int64 v8; // r14
  unsigned __int64 v9; // rax
  __int64 v10; // rsi
  unsigned __int64 v11; // r10
  CbsLanguageFeature *v12; // rdi
  __int64 v13; // r15
  __int64 v14; // rdx
  CbsLanguageFeature *v15; // r8
  __int64 v16; // rcx
  _QWORD v18[3]; // [rsp+20h] [rbp-58h] BYREF
  __int64 v19; // [rsp+38h] [rbp-40h]
  __int64 v20; // [rsp+40h] [rbp-38h]

  v3 = *a1;
  v6 = 0xAAAAAAAAAAAAAAABuLL * ((a1[1] - *a1) >> 6);
  if ( v6 == 0x155555555555555LL )
  {
    std::vector<DISPLAYCONFIG_MODE_INFO>::_Xlength();
  }
  v8 = v6 + 1;
  v9 = std::vector<CbsLanguageFeature>::_Calculate_growth(a1, v6 + 1);
  v10 = v9;
  if ( v9 > v11 )
  {
    std::_Throw_bad_array_new_length();
  }
  v12 = (CbsLanguageFeature *)std::_Allocate<16,std::_Default_allocate_traits>(192 * v9);
  v18[0] = a1;
  v18[2] = v10;
  v13 = (__int64)v12 + 192 * ((a2 - v3) / 192);
  v20 = v13 + 192;
  CbsLanguageFeature::CbsLanguageFeature(v13, a3);
  v14 = a1[1];
  v15 = v12;
  v16 = *a1;
  v19 = v13;
  if ( a2 != v14 )
  {
    std::_Uninitialized_move<CbsLanguageFeature *>(v16, a2, v12);
    v14 = a1[1];
    v15 = (CbsLanguageFeature *)(v13 + 192);
    v16 = a2;
    v19 = (__int64)v12;
  }
  std::_Uninitialized_move<CbsLanguageFeature *>(v16, v14, v15);
  v18[1] = 0LL;
  std::vector<CbsLanguageFeature>::_Change_array((__int64)a1, (__int64)v12, v8, v10);
  std::vector<CbsLanguageFeature>::_Reallocation_guard::~_Reallocation_guard((__int64)v18);
  return v13;
}
