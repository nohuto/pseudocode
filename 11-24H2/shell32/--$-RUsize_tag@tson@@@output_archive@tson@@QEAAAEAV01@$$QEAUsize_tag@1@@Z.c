/*
 * XREFs of ??$?RUsize_tag@tson@@@output_archive@tson@@QEAAAEAV01@$$QEAUsize_tag@1@@Z @ 0x180087EBC
 * Callers:
 *     ?serialize_data@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAPEBDAEAVwrite_buffer@tson@@W4serialize_options@23@@Z @ 0x180087F44 (-serialize_data@-$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAPEBDAEAVwrite_buffer@tson@@W4serial.c)
 *     ?serialize_data@?$shared_data@$0A@$0A@$00@details@tip2@@AEAAPEBDAEAVwrite_buffer@tson@@W4serialize_options@23@@Z @ 0x1801AAA54 (-serialize_data@-$shared_data@$0A@$0A@$00@details@tip2@@AEAAPEBDAEAVwrite_buffer@tson@@W4seriali.c)
 * Callees:
 *     ?top@?$stack@W4node_type@output_archive@tson@@@details@tson@@QEAAAEAW4node_type@output_archive@3@XZ @ 0x180088DA4 (-top@-$stack@W4node_type@output_archive@tson@@@details@tson@@QEAAAEAW4node_type@output_archive@3.c)
 */

__int64 __fastcall tson::output_archive::operator()<tson::size_tag>(__int64 a1, _QWORD *a2)
{
  __int64 v2; // r8
  unsigned __int64 v3; // r9

  *(_DWORD *)tson::details::stack<enum tson::output_archive::node_type>::top(a1 + 24, a2, a1, *a2) = 2;
  if ( v3 > 0xFFFF && *(int *)(v2 + 136) >= 0 )
    *(_DWORD *)(v2 + 136) = -2147483637;
  *(_WORD *)(v2 + 10) = v3;
  return v2;
}
