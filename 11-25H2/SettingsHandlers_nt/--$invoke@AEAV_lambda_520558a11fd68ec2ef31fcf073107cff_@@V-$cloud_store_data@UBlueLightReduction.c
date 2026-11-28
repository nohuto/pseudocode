/*
 * XREFs of ??$invoke@AEAV_lambda_520558a11fd68ec2ef31fcf073107cff_@@V?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@$$V@std@@YAEAEAV_lambda_520558a11fd68ec2ef31fcf073107cff_@@$$QEAV?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@@Z @ 0x1800AAAA8
 * Callers:
 *     ?_Do_call@?$_Func_impl_no_alloc@V_lambda_520558a11fd68ec2ef31fcf073107cff_@@EV?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@@std@@EEAAE$$QEAV?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@@Z @ 0x1800B4740 (-_Do_call@-$_Func_impl_no_alloc@V_lambda_520558a11fd68ec2ef31fcf073107cff_@@EV-$cloud_store_data.c)
 * Callees:
 *     ??1?$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x1800294F0 (--1-$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uer.c)
 *     ??0?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@QEAA@AEBV01@@Z @ 0x1800ABE10 (--0-$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@QEAA@AEBV0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802F6010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall std::invoke<_lambda_520558a11fd68ec2ef31fcf073107cff_ &,wil::cloud_store_data<Windows::Data::BlueLightReduction::BlueLightReductionState>,>(
        __int64 a1,
        __int128 *a2)
{
  __int64 v3; // rax
  __int64 v4; // rdi
  __int64 v5; // rcx
  __int128 v7; // [rsp+20h] [rbp-19h] BYREF
  __int64 v8; // [rsp+30h] [rbp-9h]
  __int64 v9; // [rsp+38h] [rbp-1h]
  __int64 v10; // [rsp+40h] [rbp+7h] BYREF
  char v11; // [rsp+48h] [rbp+Fh]
  char v12; // [rsp+49h] [rbp+10h]
  int v13; // [rsp+4Ch] [rbp+13h]
  char v14; // [rsp+50h] [rbp+17h]
  _BYTE v15[56]; // [rsp+58h] [rbp+1Fh] BYREF

  v7 = *a2;
  v8 = *((_QWORD *)a2 + 2);
  v9 = *((_QWORD *)a2 + 3);
  v3 = *((_QWORD *)a2 + 4);
  *((_QWORD *)a2 + 4) = 0LL;
  v10 = v3;
  v11 = *((_BYTE *)a2 + 40);
  v12 = *((_BYTE *)a2 + 41);
  v13 = *((_DWORD *)a2 + 11);
  v14 = *((_BYTE *)a2 + 48);
  v4 = wil::cloud_store_data<Windows::Data::BlueLightReduction::BlueLightReductionState>::cloud_store_data<Windows::Data::BlueLightReduction::BlueLightReductionState>(
         v15,
         &v7);
  v5 = *(_QWORD *)(a1 + 56);
  if ( !v5 )
  {
    std::_Xbad_function_call();
    __debugbreak();
  }
  (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v5 + 16LL))(v5, v4);
  wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>((__int64 *)(v4 + 32));
  wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>(&v10);
  return 0;
}
