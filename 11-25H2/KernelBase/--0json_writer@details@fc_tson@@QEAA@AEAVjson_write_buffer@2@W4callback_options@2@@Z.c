/*
 * XREFs of ??0json_writer@details@fc_tson@@QEAA@AEAVjson_write_buffer@2@W4callback_options@2@@Z @ 0x18017A5D0
 * Callers:
 *     ??$tson_to_json@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?FreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@@fc_tson@@YAJPEBDAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?FreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@W4callback_options@0@@Z @ 0x18017A234 (--$tson_to_json@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-FreeProces.c)
 * Callees:
 *     memset_0 @ 0x180126E91 (memset_0.c)
 */

__int64 __fastcall fc_tson::details::json_writer::json_writer(__int64 a1, __int64 a2, char a3)
{
  unsigned __int64 v6; // rax

  *(_QWORD *)a1 = &fc_tson::details::json_writer::`vftable';
  *(_QWORD *)(a1 + 8) = a2;
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_QWORD *)(a1 + 40) = 0LL;
  *(_QWORD *)(a1 + 48) = 0LL;
  *(_QWORD *)(a1 + 56) = 512LL;
  *(_DWORD *)(a1 + 80) = 0;
  *(_DWORD *)(a1 + 64) = 324;
  *(_BYTE *)(a1 + 68) = 0;
  *(_BYTE *)(a1 + 72) = 32;
  *(_DWORD *)(a1 + 76) = 4;
  *(_QWORD *)(a1 + 88) = 0LL;
  *(_BYTE *)(a1 + 96) = 0;
  memset_0((void *)(a1 + 100), 0, 0x64uLL);
  *(_QWORD *)(a1 + 200) = 0LL;
  *(_QWORD *)(a1 + 208) = a2;
  *(_BYTE *)(a1 + 216) = (a3 & 2) != 0;
  v6 = *(_QWORD *)(a1 + 200);
  if ( v6 >= 0x19 )
  {
    *(_BYTE *)(a1 + 96) = 1;
  }
  else
  {
    *(_DWORD *)(a1 + 4 * v6 + 100) = 0;
    ++*(_QWORD *)(a1 + 200);
  }
  return a1;
}
