/*
 * XREFs of ??$?RUsize_tag@tson@@@output_archive@tson@@QEAAAEAV01@$$QEAUsize_tag@1@@Z
 * Callers:
 *     ?serialize_data@?$shared_data@$0A@$0A@$00@details@tip2@@AEAAPEBDAEAVwrite_buffer@tson@@W4serialize_options@23@@Z
 *     ?serialize_data@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAPEBDAEAVwrite_buffer@tson@@W4serialize_options@23@@Z
 * Callees:
 *     ?top@?$stack@W4node_type@output_archive@tson@@@details@tson@@QEAAAEAW4node_type@output_archive@3@XZ
 */

__int64 __fastcall tson::output_archive::operator()<tson::size_tag>(__int64 a1)
{
  __int64 v1; // r8
  unsigned __int64 v2; // r9

  *(_DWORD *)tson::details::stack<enum tson::output_archive::node_type>::top(a1 + 24) = 2;
  if ( v2 > 0xFFFF && *(int *)(v1 + 136) >= 0 )
  {
    *(_DWORD *)(v1 + 136) = -2147483637;
  }
  *(_WORD *)(v1 + 10) = v2;
  return v1;
}
