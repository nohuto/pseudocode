/*
 * XREFs of ?Run@?$functor_wrapper_other@AEAV_lambda_390057d59b9cd822e51db7ac4e667149_@@V?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@@details@wil@@UEAAJXZ @ 0x1800B2C50
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x1800294F0 (--1-$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uer.c)
 *     ??$call_load@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@cloud_store@wil@@AEAA?AV?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@1@AEBUvalidated_data_reference@01@W4cloud_store_load_options@1@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1800AA434 (--$call_load@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@cloud_store@wil@@AEAA-AV.c)
 *     ??0runtime_init_wrapper@details@wil@@QEAA@W4RO_INIT_TYPE@@@Z @ 0x1800AD250 (--0runtime_init_wrapper@details@wil@@QEAA@W4RO_INIT_TYPE@@@Z.c)
 *     ??4?$com_ptr_t@UICloudStoreData@Cloud@Storage@Internal@Windows@@Uerr_exception_policy@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800AE464 (--4-$com_ptr_t@UICloudStoreData@Cloud@Storage@Internal@Windows@@Uerr_exception_policy@wil@@@wil@.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall wil::details::functor_wrapper_other<_lambda_390057d59b9cd822e51db7ac4e667149_ &,wil::cloud_store_data<Windows::Data::BlueLightReduction::BlueLightReductionState>>::Run(
        __int64 a1)
{
  __int64 v2; // rbx
  wil::details::runtime_init_wrapper *v3; // rcx
  __int64 v4; // rbx
  __int128 v6; // [rsp+30h] [rbp-48h] BYREF
  __int64 v7; // [rsp+40h] [rbp-38h]
  __int64 v8; // [rsp+48h] [rbp-30h]
  __int64 v9; // [rsp+50h] [rbp-28h] BYREF
  char v10; // [rsp+58h] [rbp-20h]
  char v11; // [rsp+59h] [rbp-1Fh]
  int v12; // [rsp+5Ch] [rbp-1Ch]
  char v13; // [rsp+60h] [rbp-18h]
  __int64 v14; // [rsp+80h] [rbp+8h] BYREF

  v2 = *(_QWORD *)(a1 + 8);
  wil::details::runtime_init_wrapper::runtime_init_wrapper((__int64)&v14);
  wil::cloud_store::call_load<Windows::Data::BlueLightReduction::BlueLightReductionState>(
    v2,
    (__int64 (__fastcall *)(__int64, _QWORD, __int64, PVOID))&v6,
    (const WCHAR *)(v2 + 40),
    *(_DWORD *)(v2 + 136),
    v2 + 144);
  RoUninitialize(v3);
  v4 = *(_QWORD *)(a1 + 16);
  *(_OWORD *)v4 = v6;
  *(_QWORD *)(v4 + 16) = v7;
  *(_QWORD *)(v4 + 24) = v8;
  wil::com_ptr_t<Windows::Internal::Storage::Cloud::ICloudStoreData,wil::err_exception_policy>::operator=(
    (__int64 *)(v4 + 32),
    &v9);
  *(_BYTE *)(v4 + 40) = v10;
  *(_BYTE *)(v4 + 41) = v11;
  *(_DWORD *)(v4 + 44) = v12;
  *(_BYTE *)(v4 + 48) = v13;
  wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>(&v9);
  return 0LL;
}
