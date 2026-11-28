/*
 * XREFs of ?reserve@write_buffer@fc_tson@@AEAA_N_K@Z @ 0x18017F3E4
 * Callers:
 *     ??$push_back@D@write_buffer@fc_tson@@QEAA_NAEBD@Z @ 0x180179F1C (--$push_back@D@write_buffer@fc_tson@@QEAA_NAEBD@Z.c)
 *     ?WriteBool@?$Writer@Vjson_write_buffer@fc_tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@IEAA_N_N@Z @ 0x18017C460 (-WriteBool@-$Writer@Vjson_write_buffer@fc_tson@@U-$UTF8@D@rapidjson@@U34@Vjson_allocator@details.c)
 *     ?WriteDouble@?$Writer@Vjson_write_buffer@fc_tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@IEAA_NN@Z @ 0x18017C570 (-WriteDouble@-$Writer@Vjson_write_buffer@fc_tson@@U-$UTF8@D@rapidjson@@U34@Vjson_allocator@detai.c)
 *     ?WriteIndent@?$PrettyWriter@Vjson_write_buffer@fc_tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@IEAAXXZ @ 0x18017C640 (-WriteIndent@-$PrettyWriter@Vjson_write_buffer@fc_tson@@U-$UTF8@D@rapidjson@@U34@Vjson_allocator.c)
 *     ?WriteInt64@?$Writer@Vjson_write_buffer@fc_tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@IEAA_N_J@Z @ 0x18017C6C4 (-WriteInt64@-$Writer@Vjson_write_buffer@fc_tson@@U-$UTF8@D@rapidjson@@U34@Vjson_allocator@detail.c)
 *     ?WriteInt@?$Writer@Vjson_write_buffer@fc_tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@IEAA_NH@Z @ 0x18017C794 (-WriteInt@-$Writer@Vjson_write_buffer@fc_tson@@U-$UTF8@D@rapidjson@@U34@Vjson_allocator@details@.c)
 *     ?WriteString@?$Writer@Vjson_write_buffer@fc_tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@IEAA_NPEBDI@Z @ 0x18017C85C (-WriteString@-$Writer@Vjson_write_buffer@fc_tson@@U-$UTF8@D@rapidjson@@U34@Vjson_allocator@detai.c)
 *     ?WriteUint64@?$Writer@Vjson_write_buffer@fc_tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@IEAA_N_K@Z @ 0x18017C9BC (-WriteUint64@-$Writer@Vjson_write_buffer@fc_tson@@U-$UTF8@D@rapidjson@@U34@Vjson_allocator@detai.c)
 *     ?WriteUint@?$Writer@Vjson_write_buffer@fc_tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@IEAA_NI@Z @ 0x18017CA6C (-WriteUint@-$Writer@Vjson_write_buffer@fc_tson@@U-$UTF8@D@rapidjson@@U34@Vjson_allocator@details.c)
 * Callees:
 *     FreeEnvironmentStringsW @ 0x180065AA0 (FreeEnvironmentStringsW.c)
 *     ??1last_error_context@wil@@QEAA@XZ @ 0x1800F5388 (--1last_error_context@wil@@QEAA@XZ.c)
 *     memcpy_s_1 @ 0x180180EF4 (memcpy_s_1.c)
 */

bool __fastcall fc_tson::write_buffer::reserve(fc_tson::write_buffer *this, unsigned __int64 a2)
{
  void *v2; // r8
  __int64 v4; // rax
  struct _PEB *v5; // rcx
  unsigned __int64 v6; // rax
  PVOID ProcessHeap; // rcx
  __int64 v8; // rbp
  char *v9; // rax
  char *Heap; // rdi
  WCHAR *v11; // rcx
  __int64 v12; // rsi
  bool result; // al
  char v14; // [rsp+30h] [rbp+8h] BYREF
  ULONG LastErrorValue; // [rsp+34h] [rbp+Ch]

  v2 = (void *)*((_QWORD *)this + 258);
  v4 = *((_QWORD *)this + 260);
  v5 = NtCurrentPeb();
  v6 = v4 - (_QWORD)v2;
  if ( v6 > a2 )
    a2 = v6;
  ProcessHeap = v5->ProcessHeap;
  v8 = 2 * a2;
  if ( *(_QWORD *)this )
  {
    Heap = (char *)RtlReAllocateHeap(ProcessHeap, 8u, v2, v8);
    if ( Heap )
    {
      *(_QWORD *)this = 0LL;
      v11 = 0LL;
      goto LABEL_8;
    }
LABEL_11:
    *((_BYTE *)this + 8) = 1;
    return 0;
  }
  v9 = (char *)RtlAllocateHeap(ProcessHeap, 8u, v8);
  Heap = v9;
  if ( !v9 )
    goto LABEL_11;
  memcpy_s_1(v9, v8, (char *)this + 9, 0x800uLL);
  v11 = *(WCHAR **)this;
LABEL_8:
  v12 = *((_QWORD *)this + 259) - *((_QWORD *)this + 258);
  if ( v11 )
  {
    LastErrorValue = NtCurrentTeb()->LastErrorValue;
    v14 = 0;
    FreeEnvironmentStringsW(v11);
    wil::last_error_context::~last_error_context((wil::last_error_context *)&v14);
  }
  *(_QWORD *)this = Heap;
  *((_QWORD *)this + 259) = &Heap[v12];
  *((_QWORD *)this + 260) = &Heap[v8];
  result = 1;
  *((_QWORD *)this + 258) = Heap;
  return result;
}
