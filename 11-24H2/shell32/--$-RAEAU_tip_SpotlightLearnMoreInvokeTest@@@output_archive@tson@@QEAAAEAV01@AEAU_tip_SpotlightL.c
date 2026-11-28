/*
 * XREFs of ??$?RAEAU_tip_SpotlightLearnMoreInvokeTest@@@output_archive@tson@@QEAAAEAV01@AEAU_tip_SpotlightLearnMoreInvokeTest@@@Z @ 0x1804E0558
 * Callers:
 *     ?serialize@?$merged_data@U_tip_SpotlightLearnMoreInvokeTest@@U1@@details@tip2@@EEAAXAEAVoutput_archive@tson@@W4serialize_options@23@@Z @ 0x1804E2B10 (-serialize@-$merged_data@U_tip_SpotlightLearnMoreInvokeTest@@U1@@details@tip2@@EEAAXAEAVoutput_a.c)
 * Callees:
 *     ?startNode@output_archive@tson@@QEAAXXZ @ 0x180087F08 (-startNode@output_archive@tson@@QEAAXXZ.c)
 *     ?finishNode@output_archive@tson@@QEAAXXZ @ 0x180088944 (-finishNode@output_archive@tson@@QEAAXXZ.c)
 *     ??$process@V?$nvp@AEA_N@tson@@V12@V?$nvp@AEAJ@2@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@0$$QEAV?$nvp@AEAJ@1@@Z @ 0x18022BCA0 (--$process@V-$nvp@AEA_N@tson@@V12@V-$nvp@AEAJ@2@@output_archive@tson@@AEAAX$$QEAV-$nvp@AEA_N@1@0.c)
 */

tson::output_archive *__fastcall tson::output_archive::operator()<_tip_SpotlightLearnMoreInvokeTest &>(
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
  v9 = 11;
  v8 = "hresultCode";
  v12 = 12;
  v10 = a2 + 20;
  v15 = 10;
  v11 = "isUrlInvoked";
  v13 = a2 + 17;
  v14 = "isEmptyUrl";
  v16 = a2 + 16;
  tson::output_archive::process<tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<long &>>(
    this,
    (__int64)&v14,
    (__int64)&v11,
    (__int64 *)&v8);
  tson::output_archive::finishNode(this, v4, v5, v6);
  return this;
}
