/*
 * XREFs of ??$push_back@W4archive_marker@details@tson@@@write_buffer@tson@@QEAA_NAEBW4archive_marker@details@1@@Z @ 0x180088418
 * Callers:
 *     ??$write_value@_N@output_archive@tson@@AEAAX_NW4archive_marker@details@1@0@Z @ 0x18008829C (--$write_value@_N@output_archive@tson@@AEAAX_NW4archive_marker@details@1@0@Z.c)
 *     ?write_type@output_archive@tson@@AEAA_N_NW4archive_marker@details@2@@Z @ 0x180088470 (-write_type@output_archive@tson@@AEAA_N_NW4archive_marker@details@2@@Z.c)
 *     ?serialize_data@?$shared_data@$00$0A@$0A@@details@tip2@@AEAAPEBDAEAVwrite_buffer@tson@@W4serialize_options@23@@Z @ 0x1800884A8 (-serialize_data@-$shared_data@$00$0A@$0A@@details@tip2@@AEAAPEBDAEAVwrite_buffer@tson@@W4seriali.c)
 *     ?finishNode@output_archive@tson@@QEAAXXZ @ 0x180088944 (-finishNode@output_archive@tson@@QEAAXXZ.c)
 *     ?write_name@output_archive@tson@@AEAA_N_N@Z @ 0x180088AC0 (-write_name@output_archive@tson@@AEAA_N_N@Z.c)
 * Callees:
 *     ?reserve@write_buffer@tson@@AEAA_N_K@Z @ 0x180088818 (-reserve@write_buffer@tson@@AEAA_N_K@Z.c)
 */

char __fastcall tson::write_buffer::push_back<enum tson::details::archive_marker>(tson::write_buffer *a1, _BYTE *a2)
{
  char result; // al

  if ( *((_QWORD *)a1 + 259) >= *((_QWORD *)a1 + 260) && !tson::write_buffer::reserve(a1, 1uLL) )
    return 0;
  result = 1;
  *(_BYTE *)(*((_QWORD *)a1 + 259))++ = *a2;
  return result;
}
