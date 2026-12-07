/*
 * XREFs of ?write_type@output_archive@fc_tson@@AEAA_N_NW4archive_marker@details@2@@Z
 * Callers:
 *     ??$?RAEAUstring_tag@fc_tson@@@output_archive@fc_tson@@QEAAAEAV01@AEAUstring_tag@1@@Z
 *     ??$write_value@_K@output_archive@fc_tson@@AEAAX_NW4archive_marker@details@1@_K@Z
 * Callees:
 *     ??$push_back@E@write_buffer@fc_tson@@QEAA_NAEBE@Z
 *     ?push_back@write_buffer@fc_tson@@QEAA_NPEBX_K@Z
 *     ?write_name@output_archive@fc_tson@@AEAA_N_N@Z
 */

char __fastcall fc_tson::output_archive::write_type(__int64 a1, char a2, char a3)
{
  char v5; // [rsp+40h] [rbp+18h] BYREF

  v5 = a3;
  if ( !fc_tson::output_archive::write_name((fc_tson::output_archive *)a1, a2) )
  {
    return 0;
  }
  fc_tson::write_buffer::push_back<unsigned char>(*(fc_tson::write_buffer **)(a1 + 192), &v5);
  if ( (*(_BYTE *)(a1 + 200) & 8) != 0 )
  {
    fc_tson::write_buffer::push_back(*(void ***)(a1 + 192), (const void *)(a1 + 204), 4uLL);
  }
  return 1;
}
