/*
 * XREFs of ?Run@?$functor_wrapper_other@AEAV_lambda_57a584d8df8f71708098932ff2c515d8_@@V?$cloud_store_data@USnapWindows@MultiTasking@Settings@Data@Windows@@@wil@@@details@wil@@UEAAJXZ @ 0x18023E610
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x1800294F0 (--1-$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uer.c)
 *     ??0runtime_init_wrapper@details@wil@@QEAA@W4RO_INIT_TYPE@@@Z @ 0x1800AD250 (--0runtime_init_wrapper@details@wil@@QEAA@W4RO_INIT_TYPE@@@Z.c)
 *     ??4?$com_ptr_t@UICloudStoreData@Cloud@Storage@Internal@Windows@@Uerr_exception_policy@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800AE464 (--4-$com_ptr_t@UICloudStoreData@Cloud@Storage@Internal@Windows@@Uerr_exception_policy@wil@@@wil@.c)
 *     ??$call_load@USnapWindows@MultiTasking@Settings@Data@Windows@@@cloud_store@wil@@AEAA?AV?$cloud_store_data@USnapWindows@MultiTasking@Settings@Data@Windows@@@1@AEBUvalidated_data_reference@01@W4cloud_store_load_options@1@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x180237CAC (--$call_load@USnapWindows@MultiTasking@Settings@Data@Windows@@@cloud_store@wil@@AEAA-AV-$cloud_s.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall wil::details::functor_wrapper_other<_lambda_57a584d8df8f71708098932ff2c515d8_ &,wil::cloud_store_data<Windows::Data::Settings::MultiTasking::SnapWindows>>::Run(
        __int64 a1)
{
  __int64 v2; // rbx
  wil::details::runtime_init_wrapper *v3; // rcx
  __int64 v4; // rbx
  int v6; // [rsp+30h] [rbp-38h] BYREF
  __int64 v7; // [rsp+38h] [rbp-30h]
  __int64 v8; // [rsp+40h] [rbp-28h] BYREF
  char v9; // [rsp+48h] [rbp-20h]
  char v10; // [rsp+49h] [rbp-1Fh]
  int v11; // [rsp+4Ch] [rbp-1Ch]
  char v12; // [rsp+50h] [rbp-18h]
  char v13; // [rsp+70h] [rbp+8h] BYREF

  v2 = *(_QWORD *)(a1 + 8);
  wil::details::runtime_init_wrapper::runtime_init_wrapper((__int64)&v13);
  wil::cloud_store::call_load<Windows::Data::Settings::MultiTasking::SnapWindows>(
    v2,
    (__int64 (__fastcall *)(__int64, _QWORD, __int64, PVOID))&v6,
    (const WCHAR *)(v2 + 40),
    *(_DWORD *)(v2 + 136),
    (_QWORD *)(v2 + 144));
  RoUninitialize(v3);
  v4 = *(_QWORD *)(a1 + 16);
  *(_DWORD *)v4 = v6;
  *(_QWORD *)(v4 + 8) = v7;
  wil::com_ptr_t<Windows::Internal::Storage::Cloud::ICloudStoreData,wil::err_exception_policy>::operator=(
    (__int64 *)(v4 + 16),
    &v8);
  *(_BYTE *)(v4 + 24) = v9;
  *(_BYTE *)(v4 + 25) = v10;
  *(_DWORD *)(v4 + 28) = v11;
  *(_BYTE *)(v4 + 32) = v12;
  wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>(&v8);
  return 0LL;
}
