/*
 * XREFs of ??$process@AEAU_tip_RunDialogLaunchTipTest@@@output_archive@tson@@AEAAXAEAU_tip_RunDialogLaunchTipTest@@@Z @ 0x1802B1878
 * Callers:
 *     ?serialize@?$merged_data@U_tip_RunDialogLaunchTipTest@@U1@@details@tip2@@EEAAXAEAVoutput_archive@tson@@W4serialize_options@23@@Z @ 0x1802BBF60 (-serialize@-$merged_data@U_tip_RunDialogLaunchTipTest@@U1@@details@tip2@@EEAAXAEAVoutput_archive.c)
 * Callees:
 *     ?startNode@output_archive@tson@@QEAAXXZ @ 0x180087F08 (-startNode@output_archive@tson@@QEAAXXZ.c)
 *     ??$process@V?$nvp@AEA_N@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@@Z @ 0x180088338 (--$process@V-$nvp@AEA_N@tson@@@output_archive@tson@@AEAAX$$QEAV-$nvp@AEA_N@1@@Z.c)
 */

void __fastcall tson::output_archive::process<_tip_RunDialogLaunchTipTest &>(tson::output_archive *this, __int64 a2)
{
  __int64 v4; // r8
  __int64 v5; // r8
  __int64 v6; // r8
  __int64 v7; // rdx
  __int64 v8; // r8
  __int64 v9; // r9
  const char *v10; // [rsp+20h] [rbp-20h] BYREF
  char v11; // [rsp+28h] [rbp-18h]
  __int64 v12; // [rsp+30h] [rbp-10h]

  tson::output_archive::startNode(this);
  v11 = 18;
  v10 = "runDialogPresented";
  v12 = a2 + 16;
  tson::output_archive::process<tson::nvp<bool &>>(this, (__int64)&v10, v4);
  v11 = 20;
  v10 = "runDialogReactivated";
  v12 = a2 + 17;
  tson::output_archive::process<tson::nvp<bool &>>(this, (__int64)&v10, v5);
  v11 = 29;
  v10 = "runDialogThreadCreationFailed";
  v12 = a2 + 18;
  tson::output_archive::process<tson::nvp<bool &>>(this, (__int64)&v10, v6);
  tson::output_archive::finishNode(this, v7, v8, v9);
}
