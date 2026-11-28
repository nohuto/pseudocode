/*
 * XREFs of ??$?RAEA_N@output_archive@tson@@QEAAAEAV01@AEA_N@Z @ 0x1800176A8
 * Callers:
 *     ??$process@V?$nvp@AEAJ@tson@@V12@V12@V?$nvp@AEA_N@2@V32@V32@V32@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAJ@1@00$$QEAV?$nvp@AEA_N@1@111@Z @ 0x1800194D8 (--$process@V-$nvp@AEAJ@tson@@V12@V12@V-$nvp@AEA_N@2@V32@V32@V32@@output_archive@tson@@AEAAX$$QEA.c)
 *     ??$serialize@Voutput_archive@tson@@@_tip_CreateBacklightServerTipTest@@QEAAXAEAVoutput_archive@tson@@@Z @ 0x18001A120 (--$serialize@Voutput_archive@tson@@@_tip_CreateBacklightServerTipTest@@QEAAXAEAVoutput_archive@t.c)
 *     ?save_nothrow@tson@@YAXAEAVoutput_archive@1@AEAUtest_flag@tip2@@@Z @ 0x18002E1B0 (-save_nothrow@tson@@YAXAEAVoutput_archive@1@AEAUtest_flag@tip2@@@Z.c)
 * Callees:
 *     ?reserve@write_buffer@tson@@AEAA_N_K@Z @ 0x18002D9A4 (-reserve@write_buffer@tson@@AEAA_N_K@Z.c)
 *     ?write_type@output_archive@tson@@AEAA_N_NW4archive_marker@details@2@@Z @ 0x18002F894 (-write_type@output_archive@tson@@AEAA_N_NW4archive_marker@details@2@@Z.c)
 */

__int64 __fastcall tson::output_archive::operator()<bool &>(__int64 a1, char *a2, __int64 a3)
{
  char v3; // si
  __int64 v5; // rbx

  v3 = *a2;
  LOBYTE(a3) = 10;
  LOBYTE(a2) = *a2 == 0;
  if ( (unsigned __int8)tson::output_archive::write_type(a1, a2, a3) )
  {
    v5 = *(_QWORD *)(a1 + 144);
    if ( *(_QWORD *)(v5 + 2072) < *(_QWORD *)(v5 + 2080)
      || tson::write_buffer::reserve(*(tson::write_buffer **)(a1 + 144), 1uLL) )
    {
      *(_BYTE *)(*(_QWORD *)(v5 + 2072))++ = v3;
    }
  }
  return a1;
}
