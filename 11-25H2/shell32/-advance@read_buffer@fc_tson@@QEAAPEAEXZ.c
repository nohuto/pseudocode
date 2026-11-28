/*
 * XREFs of ?advance@read_buffer@fc_tson@@QEAAPEAEXZ @ 0x180137F04
 * Callers:
 *     ?deserialize_data@?$shared_data@$00$0A@$0A@@details@tip2@@AEAAXAEBUTestInfo@TestInfo_ODR_guard@@@Z @ 0x1801377A0 (-deserialize_data@-$shared_data@$00$0A@$0A@@details@tip2@@AEAAXAEBUTestInfo@TestInfo_ODR_guard@@.c)
 *     ?consume_expected_marker@input_archive@tson@@AEAA_NW4archive_marker@details@2@J@Z @ 0x180137D48 (-consume_expected_marker@input_archive@tson@@AEAA_NW4archive_marker@details@2@J@Z.c)
 *     ?search@input_archive@tson@@AEAA_NXZ @ 0x180137DF8 (-search@input_archive@tson@@AEAA_NXZ.c)
 *     ?parse@callback_parser@fc_tson@@AEAAJAEAW4archive_marker@details@2@PEBD@Z @ 0x18026F2A0 (-parse@callback_parser@fc_tson@@AEAAJAEAW4archive_marker@details@2@PEBD@Z.c)
 *     ?parse@callback_parser@fc_tson@@AEAAJXZ @ 0x18026F8C8 (-parse@callback_parser@fc_tson@@AEAAJXZ.c)
 *     ?push_node@input_archive@tson@@AEAAXXZ @ 0x1802905B4 (-push_node@input_archive@tson@@AEAAXXZ.c)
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
