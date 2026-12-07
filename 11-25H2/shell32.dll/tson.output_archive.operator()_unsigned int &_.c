/*
 * XREFs of ??$?RAEAI@output_archive@tson@@QEAAAEAV01@AEAI@Z
 * Callers:
 *     ??$process@V?$nvp@AEAG@tson@@V?$nvp@AEAUansistring_tag@tson@@@2@V?$nvp@AEAI@2@V?$nvp@AEAUstring_tag@tson@@@2@V32@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAG@1@$$QEAV?$nvp@AEAUansistring_tag@tson@@@1@$$QEAV?$nvp@AEAI@1@$$QEAV?$nvp@AEAUstring_tag@tson@@@1@1@Z
 *     ??$serialize@Voutput_archive@tson@@@_tip_ContextMenuCreationTest@@QEAAXAEAVoutput_archive@tson@@@Z
 * Callees:
 *     ?push_back@write_buffer@tson@@QEAA_NPEBX_K@Z
 *     ?write_type@output_archive@tson@@AEAA_N_NW4archive_marker@details@2@@Z
 *     __security_check_cookie
 */

__int64 __fastcall tson::output_archive::operator()<unsigned int &>(__int64 a1, int *a2)
{
  int v4; // [rsp+20h] [rbp-18h] BYREF

  v4 = *a2;
  if ( tson::output_archive::write_type((tson::write_buffer **)a1, v4 == 0, 16) )
  {
    tson::write_buffer::push_back(*(void ***)(a1 + 144), &v4, 4uLL);
  }
  return a1;
}
