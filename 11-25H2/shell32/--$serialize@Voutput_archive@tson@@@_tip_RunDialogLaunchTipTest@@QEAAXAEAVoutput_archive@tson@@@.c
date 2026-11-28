/*
 * XREFs of ??$serialize@Voutput_archive@tson@@@_tip_RunDialogLaunchTipTest@@QEAAXAEAVoutput_archive@tson@@@Z @ 0x1802B39F8
 * Callers:
 *     ?serialize@?$merged_data@U_tip_RunDialogLaunchTipTest@@U1@@details@tip2@@EEAAXAEAVoutput_archive@tson@@W4serialize_options@23@@Z @ 0x1802BD7D0 (-serialize@-$merged_data@U_tip_RunDialogLaunchTipTest@@U1@@details@tip2@@EEAAXAEAVoutput_archive.c)
 * Callees:
 *     ??$process@V?$nvp@AEA_N@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@@Z @ 0x1800E79E8 (--$process@V-$nvp@AEA_N@tson@@@output_archive@tson@@AEAAX$$QEAV-$nvp@AEA_N@1@@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_57156807@@@details@wil@@QEAA_NXZ @ 0x1802BC1CC (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_57156807@@@details@wil@@QEAA_NXZ.c)
 */

char __fastcall _tip_RunDialogLaunchTipTest::serialize<tson::output_archive>(
        __int64 a1,
        tson::output_archive *a2,
        __int64 a3)
{
  __int64 v5; // r8
  __int64 v6; // r8
  char result; // al
  __int64 v8; // r8
  const char *v9; // [rsp+20h] [rbp-20h] BYREF
  char v10; // [rsp+28h] [rbp-18h]
  __int64 v11; // [rsp+30h] [rbp-10h]

  v10 = 18;
  v9 = "runDialogPresented";
  v11 = a1 + 16;
  tson::output_archive::process<tson::nvp<bool &>>(a2, (__int64)&v9, a3);
  v10 = 20;
  v9 = "runDialogReactivated";
  v11 = a1 + 17;
  tson::output_archive::process<tson::nvp<bool &>>(a2, (__int64)&v9, v5);
  v10 = 29;
  v9 = "runDialogThreadCreationFailed";
  v11 = a1 + 18;
  tson::output_archive::process<tson::nvp<bool &>>(a2, (__int64)&v9, v6);
  result = wil::details::FeatureImpl<__WilFeatureTraits_Feature_57156807>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_57156807>::GetImpl'::`2'::impl);
  if ( result )
  {
    v10 = 21;
    v9 = "runDialogLaunchFailed";
    v11 = a1 + 19;
    return tson::output_archive::process<tson::nvp<bool &>>(a2, (__int64)&v9, v8);
  }
  return result;
}
