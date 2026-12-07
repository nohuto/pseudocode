/*
 * XREFs of ??$_Emplace_reallocate@AEBVCbsLanguageFeature@@@?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@AEAAPEAVCbsLanguageFeature@@QEAV2@AEBV2@@Z
 * Callers:
 *     ??R_lambda_9ff8e25481e24b6ec5254b5f0b768fc5_@@QEBAXW4PayloadType@@@Z
 *     ?RequestInstallInternal@AddVoicesSingleton@Speech@SystemSettings@@AEAAJAEBV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z
 *     ?RequestUninstallInternal@AddVoicesSingleton@Speech@SystemSettings@@AEAAJAEBV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z
 *     ??$_Uninitialized_move@PEAVCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@YAPEAVCbsLanguageFeature@@QEAV1@0PEAV1@AEAV?$allocator@VCbsLanguageFeature@@@0@@Z
 *     ??0CbsLanguageFeature@@QEAA@AEBV0@@Z
 *     ??1_Reallocation_guard@?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@QEAA@XZ
 *     ?_Calculate_growth@?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@AEBA_K_K@Z
 *     ?_Change_array@?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@AEAAXQEAVCbsLanguageFeature@@_K1@Z
 *     ?_Throw_bad_array_new_length@std@@YAXXZ
 *     ?_Xlength@?$vector@UDISPLAYCONFIG_MODE_INFO@@V?$allocator@UDISPLAYCONFIG_MODE_INFO@@@std@@@std@@CAXXZ
 */

// Hidden C++ exception states: #wind=1
CbsLanguageFeature *__fastcall std::vector<CbsLanguageFeature>::_Emplace_reallocate<CbsLanguageFeature const &>(
        __int64 *a1,
        __int64 a2,
        const struct CbsLanguageFeature *a3)
{
  __int64 v6; // r15
  unsigned __int64 v7; // rax
  __int64 v8; // rbp
  unsigned __int64 v9; // rax
  __int64 v10; // rsi
  unsigned __int64 v11; // r10
  CbsLanguageFeature *v12; // rbx
  CbsLanguageFeature *v13; // r15
  __int64 v14; // rdx
  CbsLanguageFeature *v15; // r8
  __int64 v16; // rcx
  __int64 *v18; // [rsp+20h] [rbp-58h] BYREF
  CbsLanguageFeature *v19; // [rsp+28h] [rbp-50h]
  __int64 v20; // [rsp+30h] [rbp-48h]
  CbsLanguageFeature *v21; // [rsp+38h] [rbp-40h]
  char *v22; // [rsp+40h] [rbp-38h]

  v6 = (a2 - *a1) / 192;
  v7 = 0xAAAAAAAAAAAAAAABuLL * ((a1[1] - *a1) >> 6);
  if ( v7 == 0x155555555555555LL )
  {
    std::vector<DISPLAYCONFIG_MODE_INFO>::_Xlength();
  }
  v8 = v7 + 1;
  v9 = std::vector<CbsLanguageFeature>::_Calculate_growth(a1, v7 + 1);
  v10 = v9;
  if ( v9 > v11 )
  {
    std::_Throw_bad_array_new_length();
  }
  v12 = (CbsLanguageFeature *)std::_Allocate<16,std::_Default_allocate_traits>(192 * v9);
  v13 = (CbsLanguageFeature *)((char *)v12 + 192 * v6);
  v18 = a1;
  v19 = v12;
  v20 = v10;
  v22 = (char *)v13 + 192;
  CbsLanguageFeature::CbsLanguageFeature(v13, a3);
  v21 = v13;
  v14 = a1[1];
  v15 = v12;
  v16 = *a1;
  if ( a2 != v14 )
  {
    std::_Uninitialized_move<CbsLanguageFeature *>(v16, a2, v12);
    v21 = v12;
    v15 = (CbsLanguageFeature *)((char *)v13 + 192);
    v14 = a1[1];
    v16 = a2;
  }
  std::_Uninitialized_move<CbsLanguageFeature *>(v16, v14, v15);
  v19 = 0LL;
  std::vector<CbsLanguageFeature>::_Change_array((__int64)a1, (__int64)v12, v8, v10);
  std::vector<CbsLanguageFeature>::_Reallocation_guard::~_Reallocation_guard((__int64)&v18);
  return v13;
}
