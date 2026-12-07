/*
 * XREFs of ??$?RV?$nvp@AEAU_tip_LogDesktopBackgroundInfoTIP@@@tson@@@output_archive@tson@@QEAAAEAV01@$$QEAV?$nvp@AEAU_tip_LogDesktopBackgroundInfoTIP@@@1@@Z
 * Callers:
 *     ?serialize@?$merged_data@U_tip_LogDesktopBackgroundInfoTIP@@U1@@details@tip2@@EEAAXAEAVoutput_archive@tson@@W4serialize_options@23@@Z
 * Callees:
 *     ??$?RAEA_N@output_archive@tson@@QEAAAEAV01@AEA_N@Z
 *     ?finishNode@output_archive@tson@@QEAAXXZ
 *     ?saveValue@output_archive@tson@@QEAAXK@Z
 *     ?startNode@output_archive@tson@@QEAAXXZ
 */

tson::output_archive *__fastcall tson::output_archive::operator()<tson::nvp<_tip_LogDesktopBackgroundInfoTIP &>>(
        tson::output_archive *this,
        __int64 a2)
{
  char v2; // r8
  __int64 v4; // rbx

  v2 = *(_BYTE *)(a2 + 8);
  *(_QWORD *)this = *(_QWORD *)a2;
  *((_BYTE *)this + 8) = v2;
  v4 = *(_QWORD *)(a2 + 16);
  tson::output_archive::startNode(this);
  *((_BYTE *)this + 8) = 13;
  *(_QWORD *)this = "imageCategory";
  tson::output_archive::saveValue((void ***)this, *(_DWORD *)(v4 + 16));
  *((_BYTE *)this + 8) = 15;
  *(_QWORD *)this = "spotlightStatus";
  tson::output_archive::operator()<bool &>((tson::write_buffer **)this, (char *)(v4 + 20));
  tson::output_archive::finishNode(this);
  return this;
}
