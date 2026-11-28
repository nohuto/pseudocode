/*
 * XREFs of ?write_type@output_archive@fc_tson@@AEAA_N_NW4archive_marker@details@2@@Z @ 0x180270C58
 * Callers:
 *     ??$?RAEAUstring_tag@fc_tson@@@output_archive@fc_tson@@QEAAAEAV01@AEAUstring_tag@1@@Z @ 0x1802D6F5C (--$-RAEAUstring_tag@fc_tson@@@output_archive@fc_tson@@QEAAAEAV01@AEAUstring_tag@1@@Z.c)
 *     ??$write_value@_K@output_archive@fc_tson@@AEAAX_NW4archive_marker@details@1@_K@Z @ 0x1802D9BBC (--$write_value@_K@output_archive@fc_tson@@AEAAX_NW4archive_marker@details@1@_K@Z.c)
 * Callees:
 *     ??$push_back@E@write_buffer@fc_tson@@QEAA_NAEBE@Z @ 0x180265AF8 (--$push_back@E@write_buffer@fc_tson@@QEAA_NAEBE@Z.c)
 *     ?push_back@write_buffer@fc_tson@@QEAA_NPEBX_K@Z @ 0x18026FC60 (-push_back@write_buffer@fc_tson@@QEAA_NPEBX_K@Z.c)
 *     ?write_name@output_archive@fc_tson@@AEAA_N_N@Z @ 0x180270A00 (-write_name@output_archive@fc_tson@@AEAA_N_N@Z.c)
 */

char __fastcall fc_tson::output_archive::write_type(__int64 a1, char a2, char a3)
{
  char v5; // [rsp+40h] [rbp+18h] BYREF

  v5 = a3;
  if ( !fc_tson::output_archive::write_name((fc_tson::output_archive *)a1, a2) )
    return 0;
  fc_tson::write_buffer::push_back<unsigned char>(*(fc_tson::write_buffer **)(a1 + 192), &v5);
  if ( (*(_BYTE *)(a1 + 200) & 8) != 0 )
    fc_tson::write_buffer::push_back(*(void ***)(a1 + 192), (const void *)(a1 + 204), 4uLL);
  return 1;
}
