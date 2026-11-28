/*
 * XREFs of ?SetValue@MultiTaskingAeroSnap@MultiTasking@SystemSettings@@UEAAJ_N@Z @ 0x18023EBC0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180043180 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??1?$task@V?$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@@Concurrency@@QEAA@XZ @ 0x180057658 (--1-$task@V-$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@@Concurrency@@QEA.c)
 *     ??$load_async@USnapWindows@MultiTasking@Settings@Data@Windows@@@cloud_store@wil@@QEAA?AV?$task@V?$cloud_store_data@USnapWindows@MultiTasking@Settings@Data@Windows@@@wil@@@Concurrency@@W4cloud_store_load_options@1@PEBD@Z @ 0x180238678 (--$load_async@USnapWindows@MultiTasking@Settings@Data@Windows@@@cloud_store@wil@@QEAA-AV-$task@V.c)
 *     ??$then@V_lambda_6a1c73706cdb06a8b62a58abb34cdfbe_@@@?$task@V?$cloud_store_data@USnapWindows@MultiTasking@Settings@Data@Windows@@@wil@@@Concurrency@@QEBA?AV?$task@X@1@AEBV_lambda_6a1c73706cdb06a8b62a58abb34cdfbe_@@@Z @ 0x180238FCC (--$then@V_lambda_6a1c73706cdb06a8b62a58abb34cdfbe_@@@-$task@V-$cloud_store_data@USnapWindows@Mul.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_MultiTaskingSettingsRestore@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18023E2DC (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_MultiTaskingSettingsRestore@@@details@wil.c)
 *     ?SetAeroSnapState@AeroSnapSingleton@MultiTasking@SystemSettings@@QEAAJ_N@Z @ 0x18023E7C0 (-SetAeroSnapState@AeroSnapSingleton@MultiTasking@SystemSettings@@QEAAJ_N@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::MultiTasking::MultiTaskingAeroSnap::SetValue(
        SystemSettings::MultiTasking::MultiTaskingAeroSnap *this,
        unsigned __int8 a2)
{
  int v4; // ebx
  __int64 v5; // r8
  __int64 v6; // r9
  Concurrency::details::_Task_impl_base **v7; // rax
  __int128 v9; // [rsp+20h] [rbp-38h] BYREF
  _QWORD v10[2]; // [rsp+30h] [rbp-28h] BYREF
  _BYTE v11[8]; // [rsp+40h] [rbp-18h] BYREF
  std::_Ref_count_base *v12; // [rsp+48h] [rbp-10h]

  v4 = SystemSettings::MultiTasking::AeroSnapSingleton::SetAeroSnapState(this, a2);
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_MultiTaskingSettingsRestore>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_MultiTaskingSettingsRestore>::GetImpl'::`2'::impl,
    1u,
    v5,
    v6);
  if ( v4 >= 0 )
  {
    v7 = (Concurrency::details::_Task_impl_base **)wil::cloud_store::load_async<Windows::Data::Settings::MultiTasking::SnapWindows>(
                                                     (SystemSettings::MultiTasking::MultiTaskingAeroSnap *)((char *)this + 240),
                                                     (__int64)v11);
    *(_QWORD *)&v9 = this;
    BYTE8(v9) = a2;
    Concurrency::task<wil::cloud_store_data<Windows::Data::Settings::MultiTasking::SnapWindows>>::then<_lambda_6a1c73706cdb06a8b62a58abb34cdfbe_>(
      v7,
      v10,
      &v9);
    Concurrency::task<wil::cloud_store_data<Windows::Data::BlueLightReduction::Settings>>::~task<wil::cloud_store_data<Windows::Data::BlueLightReduction::Settings>>((__int64)v10);
    if ( v12 )
      std::_Ref_count_base::_Decref(v12);
  }
  return (unsigned int)v4;
}
