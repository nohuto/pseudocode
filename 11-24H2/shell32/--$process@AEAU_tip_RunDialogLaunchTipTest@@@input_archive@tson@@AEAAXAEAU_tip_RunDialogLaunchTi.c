/*
 * XREFs of ??$process@AEAU_tip_RunDialogLaunchTipTest@@@input_archive@tson@@AEAAXAEAU_tip_RunDialogLaunchTipTest@@@Z @ 0x1802B17D4
 * Callers:
 *     ?deserialize@?$merged_data@U_tip_RunDialogLaunchTipTest@@U1@@details@tip2@@EEAAXAEAVinput_archive@tson@@@Z @ 0x1802BAD50 (-deserialize@-$merged_data@U_tip_RunDialogLaunchTipTest@@U1@@details@tip2@@EEAAXAEAVinput_archiv.c)
 * Callees:
 *     ?startNode@input_archive@tson@@QEAAXXZ @ 0x18013FC00 (-startNode@input_archive@tson@@QEAAXXZ.c)
 *     ??$?RV?$nvp@AEA_N@tson@@@input_archive@tson@@QEAAAEAV01@$$QEAV?$nvp@AEA_N@1@@Z @ 0x1802B1180 (--$-RV-$nvp@AEA_N@tson@@@input_archive@tson@@QEAAAEAV01@$$QEAV-$nvp@AEA_N@1@@Z.c)
 */

void __fastcall tson::input_archive::process<_tip_RunDialogLaunchTipTest &>(tson::input_archive *this, __int64 a2)
{
  const char *v4; // [rsp+20h] [rbp-20h] BYREF
  char v5; // [rsp+28h] [rbp-18h]
  __int64 v6; // [rsp+30h] [rbp-10h]

  tson::input_archive::startNode(this);
  v5 = 18;
  v4 = "runDialogPresented";
  v6 = a2 + 16;
  tson::input_archive::operator()<tson::nvp<bool &>>((__int64 *)this, (__int64)&v4);
  v5 = 20;
  v4 = "runDialogReactivated";
  v6 = a2 + 17;
  tson::input_archive::operator()<tson::nvp<bool &>>((__int64 *)this, (__int64)&v4);
  v5 = 29;
  v4 = "runDialogThreadCreationFailed";
  v6 = a2 + 18;
  tson::input_archive::operator()<tson::nvp<bool &>>((__int64 *)this, (__int64)&v4);
  tson::input_archive::finishNode(this);
}
