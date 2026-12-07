/*
 * XREFs of ?push_back@write_buffer@tson@@QEAA_NPEBX_K@Z
 * Callers:
 *     ??$?RAEAI@output_archive@tson@@QEAAAEAV01@AEAI@Z
 *     ??$?RV?$nvp@AEA_J@tson@@@output_archive@tson@@QEAAAEAV01@$$QEAV?$nvp@AEA_J@1@@Z
 *     ??$?RV?$nvp@AEA_K@tson@@@output_archive@tson@@QEAAAEAV01@$$QEAV?$nvp@AEA_K@1@@Z
 *     ??$?RV?$nvp@AEAF@tson@@@output_archive@tson@@QEAAAEAV01@$$QEAV?$nvp@AEAF@1@@Z
 *     ??$?RV?$nvp@AEAN@tson@@@output_archive@tson@@QEAAAEAV01@$$QEAV?$nvp@AEAN@1@@Z
 *     ??$process@V?$nvp@AEAI@tson@@V12@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAI@1@0@Z
 *     ??$process@V?$nvp@AEAI@tson@@V12@V?$nvp@AEA_N@2@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAI@1@0$$QEAV?$nvp@AEA_N@1@@Z
 *     ??$process@V?$nvp@AEAI@tson@@V12@V?$nvp@AEA_N@2@V12@V12@V32@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAI@1@0$$QEAV?$nvp@AEA_N@1@001@Z
 *     ??$process@V?$nvp@AEAI@tson@@V?$nvp@AEA_N@2@V12@V12@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAI@1@$$QEAV?$nvp@AEA_N@1@00@Z
 *     ??$process@V?$nvp@AEAJ@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAJ@1@@Z
 *     ??$process@V?$nvp@AEAW4ContextMenuType@FileExplorerTelemetryCommon@@@tson@@V?$nvp@AEAI@2@V32@V?$nvp@AEA_N@2@V32@V32@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAW4ContextMenuType@FileExplorerTelemetryCommon@@@1@$$QEAV?$nvp@AEAI@1@1$$QEAV?$nvp@AEA_N@1@11@Z
 *     ??$serialize@Voutput_archive@tson@@@_tip_DragThumbnailPreviewTest@DragPreviewTip@@QEAAXAEAVoutput_archive@tson@@@Z
 *     ??$serialize@Voutput_archive@tson@@@_tip_PaintWallpaperTest@@QEAAXAEAVoutput_archive@tson@@@Z
 *     ?finishNode@output_archive@tson@@QEAAXXZ
 *     ?saveValue@output_archive@tson@@QEAAXG@Z
 *     ?saveValue@output_archive@tson@@QEAAXK@Z
 *     ?write_name@output_archive@tson@@AEAA_N_N@Z
 *     ?write_string_bytes@output_archive@tson@@AEAAX_KPEAX0@Z
 * Callees:
 *     ?reserve@write_buffer@tson@@AEAA_N_K@Z
 *     memcpy_s_1
 */

bool __fastcall tson::write_buffer::push_back(void **this, const void *a2, rsize_t a3)
{
  bool result; // al

  if ( (_BYTE *)this[260] - (_BYTE *)this[259] >= a3
    || (result = tson::write_buffer::reserve((tson::write_buffer *)this, a3)) )
  {
    memcpy_s_1(this[259], (_BYTE *)this[260] - (_BYTE *)this[259], a2, a3);
    this[259] = (char *)this[259] + a3;
    return 1;
  }
  return result;
}
