/*
 * XREFs of ??$invoke@AEAV_lambda_d368c3a8c8f957d4202133a95485b28f_@@V?$cloud_store_data@UMultiTaskDesktop@MultiTasking@Settings@Data@Windows@@@wil@@$$V@std@@YAEAEAV_lambda_d368c3a8c8f957d4202133a95485b28f_@@$$QEAV?$cloud_store_data@UMultiTaskDesktop@MultiTasking@Settings@Data@Windows@@@wil@@@Z @ 0x1801EA72C
 * Callers:
 *     ?_Do_call@?$_Func_impl_no_alloc@V_lambda_d368c3a8c8f957d4202133a95485b28f_@@EV?$cloud_store_data@UMultiTaskDesktop@MultiTasking@Settings@Data@Windows@@@wil@@@std@@EEAAE$$QEAV?$cloud_store_data@UMultiTaskDesktop@MultiTasking@Settings@Data@Windows@@@wil@@@Z @ 0x1801ECAD0 (-_Do_call@-$_Func_impl_no_alloc@V_lambda_d368c3a8c8f957d4202133a95485b28f_@@EV-$cloud_store_data.c)
 * Callees:
 *     ??1?$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x18004BEEC (--1-$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uer.c)
 *     ??0?$cloud_store_data@UMultiTaskOthers@MultiTasking@Settings@Data@Windows@@@wil@@QEAA@AEBV01@@Z @ 0x1801E190C (--0-$cloud_store_data@UMultiTaskOthers@MultiTasking@Settings@Data@Windows@@@wil@@QEAA@AEBV01@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall std::invoke<_lambda_d368c3a8c8f957d4202133a95485b28f_ &,wil::cloud_store_data<Windows::Data::Settings::MultiTasking::MultiTaskDesktop>,>(
        __int64 a1,
        __int64 a2)
{
  __int64 v3; // rax
  __int64 v4; // rdi
  __int64 v5; // rcx
  _BYTE v7[8]; // [rsp+20h] [rbp-50h] BYREF
  __int64 v8; // [rsp+28h] [rbp-48h]
  __int64 v9; // [rsp+30h] [rbp-40h] BYREF
  char v10; // [rsp+38h] [rbp-38h]
  char v11; // [rsp+39h] [rbp-37h]
  int v12; // [rsp+3Ch] [rbp-34h]
  char v13; // [rsp+40h] [rbp-30h]
  _BYTE v14[40]; // [rsp+48h] [rbp-28h] BYREF

  v7[0] = *(_BYTE *)a2;
  v7[1] = *(_BYTE *)(a2 + 1);
  v8 = *(_QWORD *)(a2 + 8);
  v3 = *(_QWORD *)(a2 + 16);
  *(_QWORD *)(a2 + 16) = 0LL;
  v9 = v3;
  v10 = *(_BYTE *)(a2 + 24);
  v11 = *(_BYTE *)(a2 + 25);
  v12 = *(_DWORD *)(a2 + 28);
  v13 = *(_BYTE *)(a2 + 32);
  v4 = wil::cloud_store_data<Windows::Data::Settings::MultiTasking::MultiTaskOthers>::cloud_store_data<Windows::Data::Settings::MultiTasking::MultiTaskOthers>(
         (__int64)v14,
         (__int64)v7);
  v5 = *(_QWORD *)(a1 + 56);
  if ( !v5 )
  {
    std::_Xbad_function_call();
    __debugbreak();
  }
  (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v5 + 16LL))(v5, v4);
  wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>((__int64 *)(v4 + 16));
  wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>(&v9);
  return 0;
}
