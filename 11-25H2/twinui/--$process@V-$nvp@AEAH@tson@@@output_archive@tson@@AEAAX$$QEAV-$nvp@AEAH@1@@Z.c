/*
 * XREFs of ??$process@V?$nvp@AEAH@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAH@1@@Z @ 0x180318F24
 * Callers:
 *     ??$process@V?$nvp@AEAH@tson@@V12@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAH@1@0@Z @ 0x180318FAC (--$process@V-$nvp@AEAH@tson@@V12@@output_archive@tson@@AEAAX$$QEAV-$nvp@AEAH@1@0@Z.c)
 *     ??$serialize@Voutput_archive@tson@@@_tip_TwinuiGuidedTourAnchorValidationTest@@QEAAXAEAVoutput_archive@tson@@@Z @ 0x180319384 (--$serialize@Voutput_archive@tson@@@_tip_TwinuiGuidedTourAnchorValidationTest@@QEAAXAEAVoutput_a.c)
 *     ??$serialize@Voutput_archive@tson@@@_tip_TwinuiGuidedTourInitialAnchorLookupTest@@QEAAXAEAVoutput_archive@tson@@@Z @ 0x180319510 (--$serialize@Voutput_archive@tson@@@_tip_TwinuiGuidedTourInitialAnchorLookupTest@@QEAAXAEAVoutpu.c)
 *     ??$serialize@Voutput_archive@tson@@@_tip_TwinuiNotificationDecayShowACTest@@QEAAXAEAVoutput_archive@tson@@@Z @ 0x18031F038 (--$serialize@Voutput_archive@tson@@@_tip_TwinuiNotificationDecayShowACTest@@QEAAXAEAVoutput_arch.c)
 * Callees:
 *     ?push_back@write_buffer@tson@@QEAA_NPEBX_K@Z @ 0x180144608 (-push_back@write_buffer@tson@@QEAA_NPEBX_K@Z.c)
 *     ?write_type@output_archive@tson@@AEAA_N_NW4archive_marker@details@2@@Z @ 0x180145918 (-write_type@output_archive@tson@@AEAA_N_NW4archive_marker@details@2@@Z.c)
 */

char __fastcall tson::output_archive::process<tson::nvp<int &>>(__int64 a1, __int64 *a2)
{
  __int64 v3; // rax
  char result; // al
  int v5; // [rsp+30h] [rbp+8h] BYREF

  v3 = *a2;
  *(_BYTE *)(a1 + 8) = *((_BYTE *)a2 + 8);
  *(_QWORD *)a1 = v3;
  v5 = *(_DWORD *)a2[2];
  result = tson::output_archive::write_type((tson::write_buffer **)a1, v5 == 0, 15);
  if ( result )
    return tson::write_buffer::push_back(*(void ***)(a1 + 144), &v5, 4uLL);
  return result;
}
