/*
 * XREFs of ??0json_writer@details@fc_tson@@QEAA@AEAVjson_write_buffer@2@W4callback_options@2@@Z @ 0x18017B4D0
 * Callers:
 *     ??$tson_to_json@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?FreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@@fc_tson@@YAJPEBDAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?FreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@W4callback_options@0@@Z @ 0x18012F888 (--$tson_to_json@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-FreeProces.c)
 * Callees:
 *     ?push@?$stack@W4node_type@json_writer@details@fc_tson@@@details@fc_tson@@QEAAXW4node_type@json_writer@23@@Z @ 0x18003FBE0 (-push@-$stack@W4node_type@json_writer@details@fc_tson@@@details@fc_tson@@QEAAXW4node_type@json_w.c)
 *     memset_0 @ 0x180130ADB (memset_0.c)
 */

__int64 __fastcall fc_tson::details::json_writer::json_writer(__int64 a1, __int64 a2, char a3)
{
  *(_QWORD *)a1 = &fc_tson::details::json_writer::`vftable';
  *(_QWORD *)(a1 + 8) = a2;
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_QWORD *)(a1 + 40) = 0LL;
  *(_QWORD *)(a1 + 48) = 0LL;
  *(_QWORD *)(a1 + 56) = 512LL;
  *(_DWORD *)(a1 + 64) = 324;
  *(_BYTE *)(a1 + 68) = 0;
  *(_BYTE *)(a1 + 72) = 32;
  *(_QWORD *)(a1 + 76) = 4LL;
  *(_QWORD *)(a1 + 88) = 0LL;
  *(_BYTE *)(a1 + 96) = 0;
  memset_0((void *)(a1 + 100), 0, 0x64uLL);
  *(_QWORD *)(a1 + 200) = 0LL;
  *(_QWORD *)(a1 + 208) = a2;
  *(_BYTE *)(a1 + 216) = (a3 & 2) != 0;
  fc_tson::details::stack<enum fc_tson::details::json_writer::node_type>::push(a1 + 96);
  return a1;
}
