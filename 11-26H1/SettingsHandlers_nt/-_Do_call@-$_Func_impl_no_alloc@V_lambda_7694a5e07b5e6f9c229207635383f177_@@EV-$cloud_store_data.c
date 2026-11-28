/*
 * XREFs of ?_Do_call@?$_Func_impl_no_alloc@V_lambda_7694a5e07b5e6f9c229207635383f177_@@EV?$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@@std@@EEAAE$$QEAV?$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@@Z @ 0x180060550
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x18004BEEC (--1-$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uer.c)
 *     ??0?$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@QEAA@$$QEAV01@@Z @ 0x18005862C (--0-$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@QEAA@$$QEAV01@@Z.c)
 *     ??0?$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@QEAA@AEBV01@@Z @ 0x180058680 (--0-$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@QEAA@AEBV01@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall std::_Func_impl_no_alloc<_lambda_7694a5e07b5e6f9c229207635383f177_,unsigned char,wil::cloud_store_data<Windows::Data::BlueLightReduction::Settings>>::_Do_call(
        __int64 a1,
        __int64 a2)
{
  __int64 v3; // rsi
  __int64 v4; // rdi
  __int64 v5; // rcx
  _BYTE v7[48]; // [rsp+20h] [rbp-68h] BYREF
  _BYTE v8[48]; // [rsp+50h] [rbp-38h] BYREF

  v3 = wil::cloud_store_data<Windows::Data::BlueLightReduction::Settings>::cloud_store_data<Windows::Data::BlueLightReduction::Settings>(
         (__int64)v7,
         a2);
  v4 = wil::cloud_store_data<Windows::Data::BlueLightReduction::Settings>::cloud_store_data<Windows::Data::BlueLightReduction::Settings>(
         (__int64)v8,
         v3);
  v5 = *(_QWORD *)(a1 + 64);
  if ( !v5 )
  {
    std::_Xbad_function_call();
    __debugbreak();
  }
  (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v5 + 16LL))(v5, v4);
  wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>((__int64 *)(v4 + 24));
  wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>((__int64 *)(v3 + 24));
  return 0;
}
