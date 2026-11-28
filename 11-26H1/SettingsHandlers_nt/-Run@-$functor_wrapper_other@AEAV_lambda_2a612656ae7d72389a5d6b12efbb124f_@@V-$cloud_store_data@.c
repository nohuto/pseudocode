/*
 * XREFs of ?Run@?$functor_wrapper_other@AEAV_lambda_2a612656ae7d72389a5d6b12efbb124f_@@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@details@wil@@UEAAJXZ @ 0x180213E20
 * Callers:
 *     <none>
 * Callees:
 *     ??0runtime_init_wrapper@details@wil@@QEAA@W4RO_INIT_TYPE@@@Z @ 0x180059C8C (--0runtime_init_wrapper@details@wil@@QEAA@W4RO_INIT_TYPE@@@Z.c)
 *     ??4?$com_ptr_t@UICloudStoreData@Cloud@Storage@Internal@Windows@@Uerr_exception_policy@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x18005B0BC (--4-$com_ptr_t@UICloudStoreData@Cloud@Storage@Internal@Windows@@Uerr_exception_policy@wil@@@wil@.c)
 *     ??$call_load@URadialControllerSettingsCache@Input@Data@Windows@@@cloud_store@wil@@AEAA?AV?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@1@AEBUvalidated_data_reference@01@W4cloud_store_load_options@1@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x18020D5C8 (--$call_load@URadialControllerSettingsCache@Input@Data@Windows@@@cloud_store@wil@@AEAA-AV-$cloud.c)
 *     ??1?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@QEAA@XZ @ 0x1802106D0 (--1-$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@QEAA@XZ.c)
 *     ??4RadialControllerSettingsCache@Input@Data@Windows@@QEAAAEAU0123@$$QEAU0123@@Z @ 0x180210DB8 (--4RadialControllerSettingsCache@Input@Data@Windows@@QEAAAEAU0123@$$QEAU0123@@Z.c)
 */

__int64 __fastcall wil::details::functor_wrapper_other<_lambda_2a612656ae7d72389a5d6b12efbb124f_ &,wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>>::Run(
        __int64 a1)
{
  __int64 v2; // rbx
  wil::details::runtime_init_wrapper *v3; // rcx
  __int64 v4; // rbx
  __int64 v6[3]; // [rsp+30h] [rbp-38h] BYREF
  __int64 v7; // [rsp+48h] [rbp-20h] BYREF
  char v8; // [rsp+50h] [rbp-18h]
  char v9; // [rsp+51h] [rbp-17h]
  int v10; // [rsp+54h] [rbp-14h]
  char v11; // [rsp+58h] [rbp-10h]
  char v12; // [rsp+70h] [rbp+8h] BYREF

  v2 = *(_QWORD *)(a1 + 8);
  wil::details::runtime_init_wrapper::runtime_init_wrapper((__int64)&v12);
  wil::cloud_store::call_load<Windows::Data::Input::RadialControllerSettingsCache>(
    v2,
    (__int64)v6,
    v2 + 40,
    *(_DWORD *)(v2 + 136),
    v2 + 144);
  RoUninitialize(v3);
  v4 = *(_QWORD *)(a1 + 16);
  Windows::Data::Input::RadialControllerSettingsCache::operator=((__int64 *)v4, v6);
  *(_QWORD *)(v4 + 16) = v6[2];
  wil::com_ptr_t<Windows::Internal::Storage::Cloud::ICloudStoreData,wil::err_exception_policy>::operator=(
    (__int64 *)(v4 + 24),
    &v7);
  *(_BYTE *)(v4 + 32) = v8;
  *(_BYTE *)(v4 + 33) = v9;
  *(_DWORD *)(v4 + 36) = v10;
  *(_BYTE *)(v4 + 40) = v11;
  wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>::~cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>((__int64)v6);
  return 0LL;
}
