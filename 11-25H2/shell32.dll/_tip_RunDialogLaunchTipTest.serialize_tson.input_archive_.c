/*
 * XREFs of ??$serialize@Vinput_archive@tson@@@_tip_RunDialogLaunchTipTest@@QEAAXAEAVinput_archive@tson@@@Z
 * Callers:
 *     ?deserialize@?$merged_data@U_tip_RunDialogLaunchTipTest@@U1@@details@tip2@@EEAAXAEAVinput_archive@tson@@@Z
 * Callees:
 *     ??$?RV?$nvp@AEA_N@tson@@@input_archive@tson@@QEAAAEAV01@$$QEAV?$nvp@AEA_N@1@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_57156807@@@details@wil@@QEAA_NXZ
 */

char __fastcall _tip_RunDialogLaunchTipTest::serialize<tson::input_archive>(__int64 a1, __int64 *a2)
{
  char result; // al
  const char *v5; // [rsp+20h] [rbp-20h] BYREF
  char v6; // [rsp+28h] [rbp-18h]
  __int64 v7; // [rsp+30h] [rbp-10h]

  v6 = 18;
  v5 = "runDialogPresented";
  v7 = a1 + 16;
  tson::input_archive::operator()<tson::nvp<bool &>>(a2, (__int64)&v5);
  v6 = 20;
  v5 = "runDialogReactivated";
  v7 = a1 + 17;
  tson::input_archive::operator()<tson::nvp<bool &>>(a2, (__int64)&v5);
  v6 = 29;
  v5 = "runDialogThreadCreationFailed";
  v7 = a1 + 18;
  tson::input_archive::operator()<tson::nvp<bool &>>(a2, (__int64)&v5);
  result = wil::details::FeatureImpl<__WilFeatureTraits_Feature_57156807>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_57156807>::GetImpl'::`2'::impl);
  if ( result )
  {
    v6 = 21;
    v5 = "runDialogLaunchFailed";
    v7 = a1 + 19;
    return (unsigned __int8)tson::input_archive::operator()<tson::nvp<bool &>>(a2, (__int64)&v5);
  }
  return result;
}
