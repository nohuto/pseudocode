/*
 * XREFs of ??$?RV?$nvp@AEAU_tip_LogDesktopBackgroundInfoTIP@@@tson@@@output_archive@tson@@QEAAAEAV01@$$QEAV?$nvp@AEAU_tip_LogDesktopBackgroundInfoTIP@@@1@@Z @ 0x18019A124
 * Callers:
 *     ?serialize@?$merged_data@U_tip_LogDesktopBackgroundInfoTIP@@U1@@details@tip2@@EEAAXAEAVoutput_archive@tson@@W4serialize_options@23@@Z @ 0x18019DAA0 (-serialize@-$merged_data@U_tip_LogDesktopBackgroundInfoTIP@@U1@@details@tip2@@EEAAXAEAVoutput_ar.c)
 * Callees:
 *     ??$?RAEA_N@output_archive@tson@@QEAAAEAV01@AEA_N@Z @ 0x180089FE8 (--$-RAEA_N@output_archive@tson@@QEAAAEAV01@AEA_N@Z.c)
 *     ?finishNode@output_archive@tson@@QEAAXXZ @ 0x18008E6C4 (-finishNode@output_archive@tson@@QEAAXXZ.c)
 *     ?saveValue@output_archive@tson@@QEAAXK@Z @ 0x18008F048 (-saveValue@output_archive@tson@@QEAAXK@Z.c)
 *     ?startNode@output_archive@tson@@QEAAXXZ @ 0x18008FBE4 (-startNode@output_archive@tson@@QEAAXXZ.c)
 */

tson::output_archive *__fastcall tson::output_archive::operator()<tson::nvp<_tip_LogDesktopBackgroundInfoTIP &>>(
        tson::output_archive *this,
        __int64 a2)
{
  char v2; // r8
  __int64 v4; // rbx
  __int64 v5; // r8
  __int64 v6; // r8
  __int64 v7; // rdx
  __int64 v8; // r8
  __int64 v9; // r9

  v2 = *(_BYTE *)(a2 + 8);
  *(_QWORD *)this = *(_QWORD *)a2;
  *((_BYTE *)this + 8) = v2;
  v4 = *(_QWORD *)(a2 + 16);
  tson::output_archive::startNode(this);
  *((_BYTE *)this + 8) = 13;
  *(_QWORD *)this = "imageCategory";
  tson::output_archive::saveValue((void ***)this, *(unsigned int *)(v4 + 16), v5);
  *((_BYTE *)this + 8) = 15;
  *(_QWORD *)this = "spotlightStatus";
  tson::output_archive::operator()<bool &>((__int64)this, (char *)(v4 + 20), v6);
  tson::output_archive::finishNode(this, v7, v8, v9);
  return this;
}
