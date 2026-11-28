/*
 * XREFs of ??$?RAEAU_tip_ShareSheetResizeTest@@@output_archive@tson@@QEAAAEAV01@AEAU_tip_ShareSheetResizeTest@@@Z @ 0x1801F75F0
 * Callers:
 *     ?serialize@?$merged_data@U_tip_ShareSheetResizeTest@@U1@@details@tip2@@EEAAXAEAVoutput_archive@tson@@W4serialize_options@23@@Z @ 0x180201DD0 (-serialize@-$merged_data@U_tip_ShareSheetResizeTest@@U1@@details@tip2@@EEAAXAEAVoutput_archive@t.c)
 * Callees:
 *     ?finishNode@output_archive@tson@@QEAAXXZ @ 0x180143AD0 (-finishNode@output_archive@tson@@QEAAXXZ.c)
 *     ?startNode@output_archive@tson@@QEAAXXZ @ 0x18014552C (-startNode@output_archive@tson@@QEAAXXZ.c)
 *     ??$process@V?$nvp@AEA_N@tson@@V12@V12@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@00@Z @ 0x1801F81E0 (--$process@V-$nvp@AEA_N@tson@@V12@V12@@output_archive@tson@@AEAAX$$QEAV-$nvp@AEA_N@1@00@Z.c)
 */

tson::output_archive *__fastcall tson::output_archive::operator()<_tip_ShareSheetResizeTest &>(
        tson::output_archive *this,
        __int64 a2)
{
  __int64 v4; // rdx
  __int64 v5; // r8
  __int64 v6; // r9
  const char *v8; // [rsp+20h] [rbp-50h] BYREF
  char v9; // [rsp+28h] [rbp-48h]
  __int64 v10; // [rsp+30h] [rbp-40h]
  const char *v11; // [rsp+38h] [rbp-38h] BYREF
  char v12; // [rsp+40h] [rbp-30h]
  __int64 v13; // [rsp+48h] [rbp-28h]
  const char *v14; // [rsp+50h] [rbp-20h] BYREF
  char v15; // [rsp+58h] [rbp-18h]
  __int64 v16; // [rsp+60h] [rbp-10h]

  tson::output_archive::startNode(this);
  v9 = 21;
  v8 = "isResizeParamsInvalid";
  v12 = 17;
  v10 = a2 + 18;
  v15 = 17;
  v11 = "isResizeCompleted";
  v13 = a2 + 17;
  v14 = "isResizeRequested";
  v16 = a2 + 16;
  ((void (__fastcall *)(tson::output_archive *, const char **, const char **, const char **))tson::output_archive::process<tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>>)(
    this,
    &v14,
    &v11,
    &v8);
  tson::output_archive::finishNode(this, v4, v5, v6);
  return this;
}
