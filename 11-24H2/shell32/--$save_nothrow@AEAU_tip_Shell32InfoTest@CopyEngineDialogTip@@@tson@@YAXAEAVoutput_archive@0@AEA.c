/*
 * XREFs of ??$save_nothrow@AEAU_tip_Shell32InfoTest@CopyEngineDialogTip@@@tson@@YAXAEAVoutput_archive@0@AEAV?$nvp@AEAU_tip_Shell32InfoTest@CopyEngineDialogTip@@@0@@Z @ 0x180498D74
 * Callers:
 *     ?serialize@?$merged_data@U_tip_Shell32InfoTest@CopyEngineDialogTip@@U12@@details@tip2@@EEAAXAEAVoutput_archive@tson@@W4serialize_options@23@@Z @ 0x1804A4E70 (-serialize@-$merged_data@U_tip_Shell32InfoTest@CopyEngineDialogTip@@U12@@details@tip2@@EEAAXAEAV.c)
 * Callees:
 *     ?startNode@output_archive@tson@@QEAAXXZ @ 0x180087F08 (-startNode@output_archive@tson@@QEAAXXZ.c)
 *     ?saveValue@output_archive@tson@@QEAAXK@Z @ 0x1802916E8 (-saveValue@output_archive@tson@@QEAAXK@Z.c)
 */

void __fastcall tson::save_nothrow<CopyEngineDialogTip::_tip_Shell32InfoTest &>(tson::output_archive *this, __int64 a2)
{
  char v2; // r8
  int *v4; // rbx
  __int64 v5; // rdx
  __int64 v6; // r8
  __int64 v7; // r9

  v2 = *(_BYTE *)(a2 + 8);
  *(_QWORD *)this = *(_QWORD *)a2;
  *((_BYTE *)this + 8) = v2;
  v4 = *(int **)(a2 + 16);
  tson::output_archive::startNode(this);
  *((_BYTE *)this + 8) = 16;
  *(_QWORD *)this = "shell32VersionMS";
  tson::output_archive::saveValue((void ***)this, v4[4]);
  *((_BYTE *)this + 8) = 16;
  *(_QWORD *)this = "shell32VersionLS";
  tson::output_archive::saveValue((void ***)this, v4[5]);
  *((_BYTE *)this + 8) = 19;
  *(_QWORD *)this = "shell32MunVersionMS";
  tson::output_archive::saveValue((void ***)this, v4[6]);
  *((_BYTE *)this + 8) = 19;
  *(_QWORD *)this = "shell32MunVersionLS";
  tson::output_archive::saveValue((void ***)this, v4[7]);
  tson::output_archive::finishNode(this, v5, v6, v7);
}
