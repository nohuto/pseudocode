/*
 * XREFs of ?_Do_call@?$_Func_impl_no_alloc@V_lambda_520558a11fd68ec2ef31fcf073107cff_@@EV?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@@std@@EEAAE$$QEAV?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@@Z @ 0x180060410
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x18004BEEC (--1-$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uer.c)
 *     ??0?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@QEAA@$$QEAV01@@Z @ 0x18005857C (--0-$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@QEAA@$$QEA.c)
 *     ??0?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@QEAA@AEBV01@@Z @ 0x1800585C8 (--0-$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@QEAA@AEBV0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall std::_Func_impl_no_alloc<_lambda_520558a11fd68ec2ef31fcf073107cff_,unsigned char,wil::cloud_store_data<Windows::Data::BlueLightReduction::BlueLightReductionState>>::_Do_call(
        __int64 a1,
        __int64 a2)
{
  __int64 v3; // rsi
  __int64 v4; // rdi
  __int64 v5; // rcx
  _BYTE v7[56]; // [rsp+20h] [rbp-78h] BYREF
  _BYTE v8[56]; // [rsp+58h] [rbp-40h] BYREF

  v3 = wil::cloud_store_data<Windows::Data::BlueLightReduction::BlueLightReductionState>::cloud_store_data<Windows::Data::BlueLightReduction::BlueLightReductionState>(
         (__int64)v7,
         a2);
  v4 = wil::cloud_store_data<Windows::Data::BlueLightReduction::BlueLightReductionState>::cloud_store_data<Windows::Data::BlueLightReduction::BlueLightReductionState>(
         (__int64)v8,
         v3);
  v5 = *(_QWORD *)(a1 + 64);
  if ( !v5 )
  {
    std::_Xbad_function_call();
    __debugbreak();
  }
  (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v5 + 16LL))(v5, v4);
  wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>((__int64 *)(v4 + 32));
  wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>((__int64 *)(v3 + 32));
  return 0;
}
