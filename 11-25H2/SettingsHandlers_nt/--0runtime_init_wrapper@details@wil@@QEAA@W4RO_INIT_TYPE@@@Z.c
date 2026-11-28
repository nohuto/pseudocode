/*
 * XREFs of ??0runtime_init_wrapper@details@wil@@QEAA@W4RO_INIT_TYPE@@@Z @ 0x1800AD250
 * Callers:
 *     ?Run@?$functor_wrapper_other@AEAV_lambda_390057d59b9cd822e51db7ac4e667149_@@V?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@@details@wil@@UEAAJXZ @ 0x1800B2C50 (-Run@-$functor_wrapper_other@AEAV_lambda_390057d59b9cd822e51db7ac4e667149_@@V-$cloud_store_data@.c)
 *     ?Run@?$functor_wrapper_other@AEAV_lambda_88c0b0fe9017b2457eeb2e558736fdc3_@@V?$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@@details@wil@@UEAAJXZ @ 0x1800B2D60 (-Run@-$functor_wrapper_other@AEAV_lambda_88c0b0fe9017b2457eeb2e558736fdc3_@@V-$cloud_store_data@.c)
 *     ?Run@?$functor_wrapper_other@AEAV_lambda_a46e73cccae2bada27221a08c6dd354b_@@Vcloud_store_save_result@wil@@@details@wil@@UEAAJXZ @ 0x180149220 (-Run@-$functor_wrapper_other@AEAV_lambda_a46e73cccae2bada27221a08c6dd354b_@@Vcloud_store_save_re.c)
 *     ?Run@?$functor_wrapper_other@AEAV_lambda_0f35cd4d018b341a86269217d51a94fd_@@Vcloud_store_save_result@wil@@@details@wil@@UEAAJXZ @ 0x18023E400 (-Run@-$functor_wrapper_other@AEAV_lambda_0f35cd4d018b341a86269217d51a94fd_@@Vcloud_store_save_re.c)
 *     ?Run@?$functor_wrapper_other@AEAV_lambda_499a3d8874e6a5bb8a4a03ca34e14d64_@@Vcloud_store_save_result@wil@@@details@wil@@UEAAJXZ @ 0x18023E4E0 (-Run@-$functor_wrapper_other@AEAV_lambda_499a3d8874e6a5bb8a4a03ca34e14d64_@@Vcloud_store_save_re.c)
 *     ?Run@?$functor_wrapper_other@AEAV_lambda_57a584d8df8f71708098932ff2c515d8_@@V?$cloud_store_data@USnapWindows@MultiTasking@Settings@Data@Windows@@@wil@@@details@wil@@UEAAJXZ @ 0x18023E610 (-Run@-$functor_wrapper_other@AEAV_lambda_57a584d8df8f71708098932ff2c515d8_@@V-$cloud_store_data@.c)
 *     ?Run@?$functor_wrapper_other@AEAV_lambda_f475444afc59e214c822838b4c842987_@@V?$cloud_store_data@UMultiTaskOthers@MultiTasking@Settings@Data@Windows@@@wil@@@details@wil@@UEAAJXZ @ 0x18023E710 (-Run@-$functor_wrapper_other@AEAV_lambda_f475444afc59e214c822838b4c842987_@@V-$cloud_store_data@.c)
 *     ?Run@?$functor_wrapper_other@AEAV_lambda_28644f7278a31b53f002bff584ff1c40_@@Vcloud_store_save_result@wil@@@details@wil@@UEAAJXZ @ 0x180244480 (-Run@-$functor_wrapper_other@AEAV_lambda_28644f7278a31b53f002bff584ff1c40_@@Vcloud_store_save_re.c)
 *     ?Run@?$functor_wrapper_other@AEAV_lambda_2a67b745f276bd0d6515a781c8ec45fb_@@V?$cloud_store_data@UMultiTaskDesktop@MultiTasking@Settings@Data@Windows@@@wil@@@details@wil@@UEAAJXZ @ 0x180244510 (-Run@-$functor_wrapper_other@AEAV_lambda_2a67b745f276bd0d6515a781c8ec45fb_@@V-$cloud_store_data@.c)
 *     ?Run@?$functor_wrapper_other@AEAV_lambda_2a612656ae7d72389a5d6b12efbb124f_@@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@details@wil@@UEAAJXZ @ 0x18026B2A0 (-Run@-$functor_wrapper_other@AEAV_lambda_2a612656ae7d72389a5d6b12efbb124f_@@V-$cloud_store_data@.c)
 *     ?Run@?$functor_wrapper_other@AEAV_lambda_33a594ebc5bdaffadba3717196a4a8e5_@@Vcloud_store_save_result@wil@@@details@wil@@UEAAJXZ @ 0x18026B380 (-Run@-$functor_wrapper_other@AEAV_lambda_33a594ebc5bdaffadba3717196a4a8e5_@@Vcloud_store_save_re.c)
 *     ?Run@?$functor_wrapper_other@AEAV_lambda_44ae966ceaa3ccc9d8ae182a0d7055a8_@@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@details@wil@@UEAAJXZ @ 0x18026B460 (-Run@-$functor_wrapper_other@AEAV_lambda_44ae966ceaa3ccc9d8ae182a0d7055a8_@@V-$cloud_store_data@.c)
 *     ?Run@?$functor_wrapper_other@AEAV_lambda_7ca62504c9fb69810a5c1fe6fd510311_@@Vcloud_store_save_result@wil@@@details@wil@@UEAAJXZ @ 0x18026B540 (-Run@-$functor_wrapper_other@AEAV_lambda_7ca62504c9fb69810a5c1fe6fd510311_@@Vcloud_store_save_re.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006DC2C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall wil::details::runtime_init_wrapper::runtime_init_wrapper(__int64 a1)
{
  int v2; // eax
  int v4; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = RoInitialize(1LL);
  if ( v2 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      147LL,
      (__int64)"onecoreuap\\internal\\sdk\\inc\\wil\\clouddata.h",
      (const char *)(unsigned int)v2,
      v4);
  return a1;
}
