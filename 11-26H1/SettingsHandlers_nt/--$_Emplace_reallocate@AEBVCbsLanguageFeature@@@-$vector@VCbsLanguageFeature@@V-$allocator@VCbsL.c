/*
 * XREFs of ??$_Emplace_reallocate@AEBVCbsLanguageFeature@@@?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@AEAAPEAVCbsLanguageFeature@@QEAV2@AEBV2@@Z @ 0x1800D7EC4
 * Callers:
 *     ??R_lambda_9ff8e25481e24b6ec5254b5f0b768fc5_@@QEBAXW4PayloadType@@@Z @ 0x1800DD778 (--R_lambda_9ff8e25481e24b6ec5254b5f0b768fc5_@@QEBAXW4PayloadType@@@Z.c)
 *     ?RequestInstallInternal@AddVoicesSingleton@Speech@SystemSettings@@AEAAJAEBV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z @ 0x1800DF8EC (-RequestInstallInternal@AddVoicesSingleton@Speech@SystemSettings@@AEAAJAEBV-$vector@V-$basic_str.c)
 *     ?RequestUninstallInternal@AddVoicesSingleton@Speech@SystemSettings@@AEAAJAEBV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z @ 0x1800DFF04 (-RequestUninstallInternal@AddVoicesSingleton@Speech@SystemSettings@@AEAAJAEBV-$vector@V-$basic_s.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x18001ED28 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     ?_Throw_bad_array_new_length@std@@YAXXZ @ 0x180024338 (-_Throw_bad_array_new_length@std@@YAXXZ.c)
 *     ?_Xlength@?$vector@UDISPLAYCONFIG_MODE_INFO@@V?$allocator@UDISPLAYCONFIG_MODE_INFO@@@std@@@std@@CAXXZ @ 0x180047ED4 (-_Xlength@-$vector@UDISPLAYCONFIG_MODE_INFO@@V-$allocator@UDISPLAYCONFIG_MODE_INFO@@@std@@@std@@.c)
 *     ??$_Uninitialized_move@PEAVCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@YAPEAVCbsLanguageFeature@@QEAV1@0PEAV1@AEAV?$allocator@VCbsLanguageFeature@@@0@@Z @ 0x1800DA828 (--$_Uninitialized_move@PEAVCbsLanguageFeature@@V-$allocator@VCbsLanguageFeature@@@std@@@std@@YAP.c)
 *     ??0CbsLanguageFeature@@QEAA@AEBV0@@Z @ 0x1800DBF80 (--0CbsLanguageFeature@@QEAA@AEBV0@@Z.c)
 *     ??1_Reallocation_guard@?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@QEAA@XZ @ 0x1800DD1E8 (--1_Reallocation_guard@-$vector@VCbsLanguageFeature@@V-$allocator@VCbsLanguageFeature@@@std@@@st.c)
 *     ?_Calculate_growth@?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@AEBA_K_K@Z @ 0x1800E1218 (-_Calculate_growth@-$vector@VCbsLanguageFeature@@V-$allocator@VCbsLanguageFeature@@@std@@@std@@A.c)
 *     ?_Change_array@?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@AEAAXQEAVCbsLanguageFeature@@_K1@Z @ 0x1800E1434 (-_Change_array@-$vector@VCbsLanguageFeature@@V-$allocator@VCbsLanguageFeature@@@std@@@std@@AEAAX.c)
 */

// Hidden C++ exception states: #wind=1
CbsLanguageFeature *__fastcall std::vector<CbsLanguageFeature>::_Emplace_reallocate<CbsLanguageFeature const &>(
        __int64 *a1,
        __int64 a2,
        const struct CbsLanguageFeature *a3)
{
  __int64 v6; // r15
  unsigned __int64 v7; // rax
  unsigned __int64 v8; // rbp
  unsigned __int64 v9; // rax
  unsigned __int64 v10; // rsi
  unsigned __int64 v11; // r10
  CbsLanguageFeature *v12; // rbx
  CbsLanguageFeature *v13; // r15
  __int64 v14; // rdx
  CbsLanguageFeature *v15; // r8
  __int64 v16; // rcx
  _QWORD v18[2]; // [rsp+20h] [rbp-58h] BYREF
  unsigned __int64 v19; // [rsp+30h] [rbp-48h]
  CbsLanguageFeature *v20; // [rsp+38h] [rbp-40h]
  char *v21; // [rsp+40h] [rbp-38h]

  v6 = (a2 - *a1) / 192;
  v7 = 0xAAAAAAAAAAAAAAABuLL * ((a1[1] - *a1) >> 6);
  if ( v7 == 0x155555555555555LL )
    std::vector<DISPLAYCONFIG_MODE_INFO>::_Xlength();
  v8 = v7 + 1;
  v9 = std::vector<CbsLanguageFeature>::_Calculate_growth(a1, v7 + 1);
  v10 = v9;
  if ( v9 > v11 )
    std::_Throw_bad_array_new_length();
  v12 = (CbsLanguageFeature *)std::_Allocate<16,std::_Default_allocate_traits>(192 * v9);
  v13 = (CbsLanguageFeature *)((char *)v12 + 192 * v6);
  v18[0] = a1;
  v18[1] = v12;
  v19 = v10;
  v21 = (char *)v13 + 192;
  CbsLanguageFeature::CbsLanguageFeature(v13, a3);
  v20 = v13;
  v14 = a1[1];
  v15 = v12;
  v16 = *a1;
  if ( a2 != v14 )
  {
    std::_Uninitialized_move<CbsLanguageFeature *>(v16, a2, v12);
    v20 = v12;
    v15 = (CbsLanguageFeature *)((char *)v13 + 192);
    v14 = a1[1];
    v16 = a2;
  }
  std::_Uninitialized_move<CbsLanguageFeature *>(v16, v14, v15);
  std::vector<CbsLanguageFeature>::_Change_array(a1, v12, v8, v10, v18[0], 0LL, v19, v20, v21);
  std::vector<CbsLanguageFeature>::_Reallocation_guard::~_Reallocation_guard(v18);
  return v13;
}
