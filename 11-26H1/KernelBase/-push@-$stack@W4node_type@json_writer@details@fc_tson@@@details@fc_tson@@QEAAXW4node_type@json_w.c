/*
 * XREFs of ?push@?$stack@W4node_type@json_writer@details@fc_tson@@@details@fc_tson@@QEAAXW4node_type@json_writer@23@@Z @ 0x18003FBE0
 * Callers:
 *     ??0json_writer@details@tson@@QEAA@AEAVjson_write_buffer@2@@Z @ 0x18003FB30 (--0json_writer@details@tson@@QEAA@AEAVjson_write_buffer@2@@Z.c)
 *     ??0json_writer@details@fc_tson@@QEAA@AEAVjson_write_buffer@2@W4callback_options@2@@Z @ 0x18017B4D0 (--0json_writer@details@fc_tson@@QEAA@AEAVjson_write_buffer@2@W4callback_options@2@@Z.c)
 *     ?start_node@json_writer@details@fc_tson@@AEAAXXZ @ 0x1801800E4 (-start_node@json_writer@details@fc_tson@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall fc_tson::details::stack<enum fc_tson::details::json_writer::node_type>::push(__int64 a1)
{
  unsigned __int64 result; // rax

  result = *(_QWORD *)(a1 + 104);
  if ( result >= 0x19 )
  {
    *(_BYTE *)a1 = 1;
  }
  else
  {
    *(_DWORD *)(a1 + 4 * result + 4) = 0;
    ++*(_QWORD *)(a1 + 104);
  }
  return result;
}
