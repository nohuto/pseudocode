/*
 * XREFs of ?advance@read_buffer@fc_tson@@QEAAPEAEXZ @ 0x18003FC80
 * Callers:
 *     ?consume_version@tson@@YAJAEAVread_buffer@1@W4archive_marker@details@1@@Z @ 0x18003FC04 (-consume_version@tson@@YAJAEAVread_buffer@1@W4archive_marker@details@1@@Z.c)
 *     ?consume_expected_marker@input_archive@tson@@AEAA_NW4archive_marker@details@2@J@Z @ 0x18015281C (-consume_expected_marker@input_archive@tson@@AEAA_NW4archive_marker@details@2@J@Z.c)
 *     ?push_node@input_archive@tson@@AEAAXXZ @ 0x1801537C0 (-push_node@input_archive@tson@@AEAAXXZ.c)
 *     ?search@input_archive@tson@@AEAA_NXZ @ 0x180153FC8 (-search@input_archive@tson@@AEAA_NXZ.c)
 *     ?parse@callback_parser@fc_tson@@AEAAJAEAW4archive_marker@details@2@PEBD@Z @ 0x18017E560 (-parse@callback_parser@fc_tson@@AEAAJAEAW4archive_marker@details@2@PEBD@Z.c)
 *     ?parse@callback_parser@fc_tson@@AEAAJXZ @ 0x18017EB78 (-parse@callback_parser@fc_tson@@AEAAJXZ.c)
 * Callees:
 *     <none>
 */

unsigned __int8 *__fastcall fc_tson::read_buffer::advance(fc_tson::read_buffer *this)
{
  unsigned __int8 *result; // rax

  result = (unsigned __int8 *)*((_QWORD *)this + 1);
  if ( (unsigned __int64)result >= *((_QWORD *)this + 2) )
  {
    *((_BYTE *)this + 24) = 1;
    return 0LL;
  }
  else
  {
    *((_QWORD *)this + 1) = result + 1;
  }
  return result;
}
