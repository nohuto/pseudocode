/*
 * XREFs of ??$?RAEAI@output_archive@tson@@QEAAAEAV01@AEAI@Z @ 0x1800E746C
 * Callers:
 *     ??$serialize@Voutput_archive@tson@@@_tip_ContextMenuCreationTest@@QEAAXAEAVoutput_archive@tson@@@Z @ 0x1800E7178 (--$serialize@Voutput_archive@tson@@@_tip_ContextMenuCreationTest@@QEAAXAEAVoutput_archive@tson@@.c)
 *     ??$process@V?$nvp@AEAG@tson@@V?$nvp@AEAUansistring_tag@tson@@@2@V?$nvp@AEAI@2@V?$nvp@AEAUstring_tag@tson@@@2@V32@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAG@1@$$QEAV?$nvp@AEAUansistring_tag@tson@@@1@$$QEAV?$nvp@AEAI@1@$$QEAV?$nvp@AEAUstring_tag@tson@@@1@1@Z @ 0x180203908 (--$process@V-$nvp@AEAG@tson@@V-$nvp@AEAUansistring_tag@tson@@@2@V-$nvp@AEAI@2@V-$nvp@AEAUstring_.c)
 * Callees:
 *     ?write_type@output_archive@tson@@AEAA_N_NW4archive_marker@details@2@@Z @ 0x1800E7C9C (-write_type@output_archive@tson@@AEAA_N_NW4archive_marker@details@2@@Z.c)
 *     ?push_back@write_buffer@tson@@QEAA_NPEBX_K@Z @ 0x1800E83D4 (-push_back@write_buffer@tson@@QEAA_NPEBX_K@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

__int64 __fastcall tson::output_archive::operator()<unsigned int &>(__int64 a1, int *a2, __int64 a3)
{
  int v5; // [rsp+20h] [rbp-18h] BYREF

  LOBYTE(a3) = 16;
  v5 = *a2;
  LOBYTE(a2) = v5 == 0;
  if ( (unsigned __int8)tson::output_archive::write_type(a1, a2, a3) )
    tson::write_buffer::push_back(*(tson::write_buffer **)(a1 + 144), &v5, 4uLL);
  return a1;
}
