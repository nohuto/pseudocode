/*
 * XREFs of ??$process@V?$nvp@AEAI@tson@@V12@V?$nvp@AEA_N@2@V12@V12@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEAI@1@0$$QEAV?$nvp@AEA_N@1@00@Z @ 0x1802D6D08
 * Callers:
 *     ??$serialize@Vinput_archive@tson@@@_tip_ContextMenuSelectionTest@@QEAAXAEAVinput_archive@tson@@@Z @ 0x1802D72B4 (--$serialize@Vinput_archive@tson@@@_tip_ContextMenuSelectionTest@@QEAAXAEAVinput_archive@tson@@@.c)
 * Callees:
 *     ?consume_expected_marker@input_archive@tson@@AEAA_NW4archive_marker@details@2@J@Z @ 0x18013FE28 (-consume_expected_marker@input_archive@tson@@AEAA_NW4archive_marker@details@2@J@Z.c)
 *     ?search@input_archive@tson@@AEAA_NXZ @ 0x18013FED8 (-search@input_archive@tson@@AEAA_NXZ.c)
 *     ??$process@V?$nvp@AEAI@tson@@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEAI@1@@Z @ 0x18020D5FC (--$process@V-$nvp@AEAI@tson@@@input_archive@tson@@AEAAX$$QEAV-$nvp@AEAI@1@@Z.c)
 */

bool __fastcall tson::input_archive::process<tson::nvp<unsigned int &>,tson::nvp<unsigned int &>,tson::nvp<bool &>,tson::nvp<unsigned int &>,tson::nvp<unsigned int &>>(
        tson::input_archive *this,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6)
{
  char v9; // dl
  bool *v10; // rbx
  __int64 v11; // r8
  char *v12; // rax
  char v13; // cl
  bool v14; // al

  tson::input_archive::process<tson::nvp<unsigned int &>>((__int64)this, a2);
  tson::input_archive::process<tson::nvp<unsigned int &>>((__int64)this, a3);
  v9 = *(_BYTE *)(a4 + 8);
  *((_QWORD *)this + 2) = *(_QWORD *)a4;
  *((_BYTE *)this + 24) = v9;
  v10 = *(bool **)(a4 + 16);
  if ( !tson::input_archive::search(this) )
  {
    v14 = 0;
    goto LABEL_6;
  }
  tson::input_archive::consume_expected_marker((fc_tson::read_buffer **)this);
  v11 = *(_QWORD *)this;
  v12 = *(char **)(*(_QWORD *)this + 8LL);
  if ( (unsigned __int64)v12 < *(_QWORD *)(*(_QWORD *)this + 16LL) )
  {
    v13 = *v12;
    *(_QWORD *)(v11 + 8) = v12 + 1;
    v14 = v13 != 0;
LABEL_6:
    *v10 = v14;
    goto LABEL_7;
  }
  *(_BYTE *)(v11 + 24) = 1;
LABEL_7:
  tson::input_archive::process<tson::nvp<unsigned int &>>((__int64)this, a5);
  return tson::input_archive::process<tson::nvp<unsigned int &>>((__int64)this, a6);
}
