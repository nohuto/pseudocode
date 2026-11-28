/*
 * XREFs of ??$push_back@E@write_buffer@fc_tson@@QEAA_NAEBE@Z @ 0x1802691D8
 * Callers:
 *     ??0output_archive@fc_tson@@QEAA@AEAVwrite_buffer@1@EW4output_flags@1@I@Z @ 0x180269704 (--0output_archive@fc_tson@@QEAA@AEAVwrite_buffer@1@EW4output_flags@1@I@Z.c)
 *     ?finishNode@output_archive@fc_tson@@QEAAXXZ @ 0x180272BF0 (-finishNode@output_archive@fc_tson@@QEAAXXZ.c)
 *     ?write_name@output_archive@fc_tson@@AEAA_N_N@Z @ 0x180274860 (-write_name@output_archive@fc_tson@@AEAA_N_N@Z.c)
 *     ?write_type@output_archive@fc_tson@@AEAA_N_NW4archive_marker@details@2@@Z @ 0x180274AB8 (-write_type@output_archive@fc_tson@@AEAA_N_NW4archive_marker@details@2@@Z.c)
 *     ?write_string_bytes@output_archive@fc_tson@@AEAAX_KPEAX0@Z @ 0x1802F5980 (-write_string_bytes@output_archive@fc_tson@@AEAAX_KPEAX0@Z.c)
 * Callees:
 *     ?reserve@write_buffer@fc_tson@@AEAA_N_K@Z @ 0x180273C9C (-reserve@write_buffer@fc_tson@@AEAA_N_K@Z.c)
 */

bool __fastcall fc_tson::write_buffer::push_back<unsigned char>(fc_tson::write_buffer *a1, _BYTE *a2)
{
  bool result; // al

  if ( *((_QWORD *)a1 + 259) < *((_QWORD *)a1 + 260) || (result = fc_tson::write_buffer::reserve(a1, 1uLL)) )
  {
    result = 1;
    *(_BYTE *)(*((_QWORD *)a1 + 259))++ = *a2;
  }
  return result;
}
