/*
 * XREFs of ??$invoke@AEAV_lambda_d37e74677d620b695e4cc511192acbc7_@@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@$$V@std@@YAEAEAV_lambda_d37e74677d620b695e4cc511192acbc7_@@$$QEAV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@Z @ 0x18020E00C
 * Callers:
 *     ?_Do_call@?$_Func_impl_no_alloc@V_lambda_d37e74677d620b695e4cc511192acbc7_@@EV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@std@@EEAAE$$QEAV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@Z @ 0x180215730 (-_Do_call@-$_Func_impl_no_alloc@V_lambda_d37e74677d620b695e4cc511192acbc7_@@EV-$cloud_store_data.c)
 * Callees:
 *     ??0?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@QEAA@$$QEAV01@@Z @ 0x18020F7DC (--0-$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@QEAA@$$QEAV01@@Z.c)
 *     ??0?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@QEAA@AEBV01@@Z @ 0x18020F858 (--0-$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@QEAA@AEBV01@@Z.c)
 *     ??1?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@QEAA@XZ @ 0x1802106A8 (--1-$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@QEAA@XZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall std::invoke<_lambda_d37e74677d620b695e4cc511192acbc7_ &,wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>,>(
        __int64 a1,
        __int64 a2)
{
  Windows::Data::Input::RadialControllerSettings *v3; // rsi
  Windows::Data::Input::RadialControllerSettings *v4; // rdi
  __int64 v5; // rcx
  _BYTE v7[152]; // [rsp+20h] [rbp-138h] BYREF
  _BYTE v8[152]; // [rsp+B8h] [rbp-A0h] BYREF

  v3 = (Windows::Data::Input::RadialControllerSettings *)wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>::cloud_store_data<Windows::Data::Input::RadialControllerSettings>(
                                                           v7,
                                                           a2);
  v4 = (Windows::Data::Input::RadialControllerSettings *)wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>::cloud_store_data<Windows::Data::Input::RadialControllerSettings>(
                                                           v8,
                                                           v3);
  v5 = *(_QWORD *)(a1 + 56);
  if ( !v5 )
  {
    std::_Xbad_function_call();
    __debugbreak();
  }
  (*(void (__fastcall **)(__int64, Windows::Data::Input::RadialControllerSettings *))(*(_QWORD *)v5 + 16LL))(v5, v4);
  wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>::~cloud_store_data<Windows::Data::Input::RadialControllerSettings>(v4);
  wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>::~cloud_store_data<Windows::Data::Input::RadialControllerSettings>(v3);
  return 0;
}
