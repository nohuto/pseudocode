/*
 * XREFs of ??$?RAEAU_tip_SearchHomeRenderTest@@@input_archive@tson@@QEAAAEAV01@AEAU_tip_SearchHomeRenderTest@@@Z
 * Callers:
 *     ?deserialize@?$merged_data@U_tip_SearchHomeRenderTest@@U1@@details@tip2@@EEAAXAEAVinput_archive@tson@@@Z
 * Callees:
 *     ??$process@V?$nvp@AEA_N@tson@@V12@V?$nvp@AEAI@2@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@0$$QEAV?$nvp@AEAI@1@@Z
 *     ?finishNode@input_archive@tson@@QEAAXXZ
 *     ?startNode@input_archive@tson@@QEAAXXZ
 */

tson::input_archive *__fastcall tson::input_archive::operator()<_tip_SearchHomeRenderTest &>(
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
  v6 = 15;
  v5 = "transition_type";
  v9 = 6;
  v7 = a2 + 20;
  v12 = 29;
  v8 = "hidden";
  v10 = a2 + 17;
  v11 = "activated_again_before_render";
  v13 = a2 + 16;
  tson::input_archive::process<tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<unsigned int &>>(
    this,
    (__int64)&v11,
    (__int64 *)&v8,
    (__int64)&v5);
  tson::input_archive::finishNode(this);
  return this;
}
