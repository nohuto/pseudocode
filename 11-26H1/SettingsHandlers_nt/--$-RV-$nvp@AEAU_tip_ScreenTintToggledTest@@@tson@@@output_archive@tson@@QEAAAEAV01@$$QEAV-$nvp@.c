/*
 * XREFs of ??$?RV?$nvp@AEAU_tip_ScreenTintToggledTest@@@tson@@@output_archive@tson@@QEAAAEAV01@$$QEAV?$nvp@AEAU_tip_ScreenTintToggledTest@@@1@@Z @ 0x18008A2BC
 * Callers:
 *     ?serialize@?$merged_data@U_tip_ScreenTintToggledTest@@U1@@details@tip2@@EEAAXAEAVoutput_archive@tson@@W4serialize_options@23@@Z @ 0x18008F690 (-serialize@-$merged_data@U_tip_ScreenTintToggledTest@@U1@@details@tip2@@EEAAXAEAVoutput_archive@.c)
 * Callees:
 *     ??$?RAEA_N@output_archive@tson@@QEAAAEAV01@AEA_N@Z @ 0x180089FE8 (--$-RAEA_N@output_archive@tson@@QEAAAEAV01@AEA_N@Z.c)
 *     ??$process@V?$nvp@AEAJ@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAJ@1@@Z @ 0x18008AA1C (--$process@V-$nvp@AEAJ@tson@@@output_archive@tson@@AEAAX$$QEAV-$nvp@AEAJ@1@@Z.c)
 *     ?finishNode@output_archive@tson@@QEAAXXZ @ 0x18008E6C4 (-finishNode@output_archive@tson@@QEAAXXZ.c)
 *     ?saveValue@output_archive@tson@@QEAAXK@Z @ 0x18008F048 (-saveValue@output_archive@tson@@QEAAXK@Z.c)
 *     ?startNode@output_archive@tson@@QEAAXXZ @ 0x18008FBE4 (-startNode@output_archive@tson@@QEAAXXZ.c)
 */

tson::output_archive *__fastcall tson::output_archive::operator()<tson::nvp<_tip_ScreenTintToggledTest &>>(
        tson::output_archive *this,
        __int64 a2)
{
  char v2; // r8
  __int64 v4; // rbx
  __int64 v5; // r8
  const char *v7; // [rsp+20h] [rbp-28h] BYREF
  char v8; // [rsp+28h] [rbp-20h]
  __int64 v9; // [rsp+30h] [rbp-18h]

  v2 = *(_BYTE *)(a2 + 8);
  *(_QWORD *)this = *(_QWORD *)a2;
  *((_BYTE *)this + 8) = v2;
  v4 = *(_QWORD *)(a2 + 16);
  tson::output_archive::startNode(this);
  v8 = 7;
  v7 = "hresult";
  *((_BYTE *)this + 8) = 9;
  v9 = v4 + 24;
  *(_QWORD *)this = "isEnabled";
  tson::output_archive::operator()<bool &>((__int64)this, (char *)(v4 + 16), v5);
  *((_BYTE *)this + 8) = 16;
  *(_QWORD *)this = "selectedTintType";
  tson::output_archive::saveValue(this, *(_DWORD *)(v4 + 20));
  tson::output_archive::process<tson::nvp<long &>>(this, &v7);
  tson::output_archive::finishNode(this);
  return this;
}
