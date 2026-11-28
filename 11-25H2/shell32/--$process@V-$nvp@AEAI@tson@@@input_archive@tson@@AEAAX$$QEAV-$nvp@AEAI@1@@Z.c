/*
 * XREFs of ??$process@V?$nvp@AEAI@tson@@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEAI@1@@Z @ 0x18020BF1C
 * Callers:
 *     ??$process@V?$nvp@AEA_N@tson@@V?$nvp@AEAI@2@V12@V12@V12@V12@V12@V12@V12@V12@V12@V12@V12@V12@V12@V12@V12@V12@V?$nvp@AEAJ@2@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@$$QEAV?$nvp@AEAI@1@0000000000000000$$QEAV?$nvp@AEAJ@1@@Z @ 0x18020BDE8 (--$process@V-$nvp@AEA_N@tson@@V-$nvp@AEAI@2@V12@V12@V12@V12@V12@V12@V12@V12@V12@V12@V12@V12@V12@.c)
 *     ??$serialize@Vinput_archive@tson@@@_tip_DragThumbnailPreviewTest@DragPreviewTip@@QEAAXAEAVinput_archive@tson@@@Z @ 0x18028B46C (--$serialize@Vinput_archive@tson@@@_tip_DragThumbnailPreviewTest@DragPreviewTip@@QEAAXAEAVinput_.c)
 *     ??$process@V?$nvp@AEAUansistring_buffer_tag@tson@@@tson@@V?$nvp@AEAG@2@V12@V?$nvp@AEAI@2@V?$nvp@AEAUstring_buffer_tag@tson@@@2@V12@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEAUansistring_buffer_tag@tson@@@1@$$QEAV?$nvp@AEAG@1@0$$QEAV?$nvp@AEAI@1@$$QEAV?$nvp@AEAUstring_buffer_tag@tson@@@1@0@Z @ 0x1802B3104 (--$process@V-$nvp@AEAUansistring_buffer_tag@tson@@@tson@@V-$nvp@AEAG@2@V12@V-$nvp@AEAI@2@V-$nvp@.c)
 *     ??$process@V?$nvp@AEAI@tson@@V12@V?$nvp@AEA_N@2@V12@V12@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEAI@1@0$$QEAV?$nvp@AEA_N@1@00@Z @ 0x1802D9088 (--$process@V-$nvp@AEAI@tson@@V12@V-$nvp@AEA_N@2@V12@V12@@input_archive@tson@@AEAAX$$QEAV-$nvp@AE.c)
 *     ??$process@V?$nvp@AEA_N@tson@@V?$nvp@AEAI@2@V32@V12@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@$$QEAV?$nvp@AEAI@1@10@Z @ 0x18036ED0C (--$process@V-$nvp@AEA_N@tson@@V-$nvp@AEAI@2@V32@V12@@input_archive@tson@@AEAAX$$QEAV-$nvp@AEA_N@.c)
 *     ??$process@V?$nvp@AEA_N@tson@@V?$nvp@AEAI@2@V32@V12@V32@V32@V12@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@$$QEAV?$nvp@AEAI@1@10110@Z @ 0x18036EE0C (--$process@V-$nvp@AEA_N@tson@@V-$nvp@AEAI@2@V32@V12@V32@V32@V12@@input_archive@tson@@AEAAX$$QEAV.c)
 *     ??$process@V?$nvp@AEAI@tson@@V12@V12@V12@V?$nvp@AEA_N@2@V32@V32@V32@V32@V32@V32@V32@V32@V32@V?$nvp@AEAJ@2@V42@V?$nvp@AEAV?$time_point@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@chrono@std@@@2@V52@V32@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEAI@1@000$$QEAV?$nvp@AEA_N@1@111111111$$QEAV?$nvp@AEAJ@1@2$$QEAV?$nvp@AEAV?$time_point@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@chrono@std@@@1@31@Z @ 0x18043F650 (--$process@V-$nvp@AEAI@tson@@V12@V12@V12@V-$nvp@AEA_N@2@V32@V32@V32@V32@V32@V32@V32@V32@V32@V-$n.c)
 * Callees:
 *     ?consume_expected_marker@input_archive@tson@@AEAA_NW4archive_marker@details@2@J@Z @ 0x180137D48 (-consume_expected_marker@input_archive@tson@@AEAA_NW4archive_marker@details@2@J@Z.c)
 *     ?search@input_archive@tson@@AEAA_NXZ @ 0x180137DF8 (-search@input_archive@tson@@AEAA_NXZ.c)
 *     ?consume_n@read_buffer@tson@@QEAA_NPEAX_K@Z @ 0x18020BF80 (-consume_n@read_buffer@tson@@QEAA_NPEAX_K@Z.c)
 */

bool __fastcall tson::input_archive::process<tson::nvp<unsigned int &>>(__int64 a1, __int64 a2)
{
  char v2; // r8
  _DWORD *v4; // rdi
  bool result; // al

  v2 = *(_BYTE *)(a2 + 8);
  *(_QWORD *)(a1 + 16) = *(_QWORD *)a2;
  *(_BYTE *)(a1 + 24) = v2;
  v4 = *(_DWORD **)(a2 + 16);
  if ( tson::input_archive::search((tson::input_archive *)a1) )
  {
    tson::input_archive::consume_expected_marker((fc_tson::read_buffer **)a1);
    return tson::read_buffer::consume_n(*(tson::read_buffer **)a1, v4, 4uLL);
  }
  else
  {
    result = 0;
    *v4 = 0;
  }
  return result;
}
