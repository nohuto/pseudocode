/*
 * XREFs of ??$serialize@Vinput_archive@tson@@@_tip_AsyncRenameLatencyTip@DefViewTip@@QEAAXAEAVinput_archive@tson@@@Z @ 0x1802D9668
 * Callers:
 *     ?deserialize@?$merged_data@U_tip_AsyncRenameLatencyTip@DefViewTip@@U12@@details@tip2@@EEAAXAEAVinput_archive@tson@@@Z @ 0x1802FA580 (-deserialize@-$merged_data@U_tip_AsyncRenameLatencyTip@DefViewTip@@U12@@details@tip2@@EEAAXAEAVi.c)
 * Callees:
 *     ??$process@V?$nvp@AEA_N@tson@@V12@V12@V12@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@000@Z @ 0x1802D9370 (--$process@V-$nvp@AEA_N@tson@@V12@V12@V12@@input_archive@tson@@AEAAX$$QEAV-$nvp@AEA_N@1@000@Z.c)
 */

char __fastcall DefViewTip::_tip_AsyncRenameLatencyTip::serialize<tson::input_archive>(
        __int64 a1,
        tson::input_archive *a2)
{
  __int64 v3; // [rsp+30h] [rbp-9h] BYREF
  char v4; // [rsp+38h] [rbp-1h]
  __int64 v5; // [rsp+40h] [rbp+7h]
  const char *v6; // [rsp+48h] [rbp+Fh] BYREF
  char v7; // [rsp+50h] [rbp+17h]
  __int64 v8; // [rsp+58h] [rbp+1Fh]
  const char *v9; // [rsp+60h] [rbp+27h] BYREF
  char v10; // [rsp+68h] [rbp+2Fh]
  __int64 v11; // [rsp+70h] [rbp+37h]
  const char *v12; // [rsp+78h] [rbp+3Fh] BYREF
  char v13; // [rsp+80h] [rbp+47h]
  __int64 v14; // [rsp+88h] [rbp+4Fh]

  v4 = 23;
  v7 = 12;
  v3 = (__int64)"isAsyncFinishOpsEnabled";
  v10 = 15;
  v5 = a1 + 19;
  v13 = 26;
  v6 = "isBulkRename";
  v8 = a1 + 18;
  v9 = "renameSucceeded";
  v11 = a1 + 17;
  v12 = "userInteractedDuringRename";
  v14 = a1 + 16;
  return tson::input_archive::process<tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>>(
           a2,
           (__int64)&v12,
           (__int64 *)&v9,
           (__int64)&v6,
           &v3);
}
