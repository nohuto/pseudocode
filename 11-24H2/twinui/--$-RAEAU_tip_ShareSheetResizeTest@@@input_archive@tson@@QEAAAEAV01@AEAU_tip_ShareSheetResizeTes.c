/*
 * XREFs of ??$?RAEAU_tip_ShareSheetResizeTest@@@input_archive@tson@@QEAAAEAV01@AEAU_tip_ShareSheetResizeTest@@@Z @ 0x1801F7554
 * Callers:
 *     ?deserialize@?$merged_data@U_tip_ShareSheetResizeTest@@U1@@details@tip2@@EEAAXAEAVinput_archive@tson@@@Z @ 0x1802010C0 (-deserialize@-$merged_data@U_tip_ShareSheetResizeTest@@U1@@details@tip2@@EEAAXAEAVinput_archive@.c)
 * Callees:
 *     ?finishNode@input_archive@tson@@QEAAXXZ @ 0x180143A80 (-finishNode@input_archive@tson@@QEAAXXZ.c)
 *     ?startNode@input_archive@tson@@QEAAXXZ @ 0x1801454A4 (-startNode@input_archive@tson@@QEAAXXZ.c)
 *     ??$process@V?$nvp@AEA_N@tson@@V12@V12@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@00@Z @ 0x1801F8198 (--$process@V-$nvp@AEA_N@tson@@V12@V12@@input_archive@tson@@AEAAX$$QEAV-$nvp@AEA_N@1@00@Z.c)
 */

tson::input_archive *__fastcall tson::input_archive::operator()<_tip_ShareSheetResizeTest &>(
        tson::input_archive *this,
        __int64 a2)
{
  const char *v5; // [rsp+20h] [rbp-50h] BYREF
  char v6; // [rsp+28h] [rbp-48h]
  __int64 v7; // [rsp+30h] [rbp-40h]
  const char *v8; // [rsp+38h] [rbp-38h] BYREF
  char v9; // [rsp+40h] [rbp-30h]
  __int64 v10; // [rsp+48h] [rbp-28h]
  const char *v11; // [rsp+50h] [rbp-20h] BYREF
  char v12; // [rsp+58h] [rbp-18h]
  __int64 v13; // [rsp+60h] [rbp-10h]

  tson::input_archive::startNode(this);
  v6 = 21;
  v5 = "isResizeParamsInvalid";
  v9 = 17;
  v7 = a2 + 18;
  v12 = 17;
  v8 = "isResizeCompleted";
  v10 = a2 + 17;
  v11 = "isResizeRequested";
  v13 = a2 + 16;
  ((void (__fastcall *)(tson::input_archive *, const char **, const char **, const char **))tson::input_archive::process<tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>>)(
    this,
    &v11,
    &v8,
    &v5);
  tson::input_archive::finishNode(this);
  return this;
}
