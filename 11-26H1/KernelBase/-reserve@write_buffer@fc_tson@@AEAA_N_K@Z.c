/*
 * XREFs of ?reserve@write_buffer@fc_tson@@AEAA_N_K@Z @ 0x18017F810
 * Callers:
 *     ??$push_back@D@write_buffer@fc_tson@@QEAA_NAEBD@Z @ 0x18017B084 (--$push_back@D@write_buffer@fc_tson@@QEAA_NAEBD@Z.c)
 *     ?WriteBool@?$Writer@Vjson_write_buffer@fc_tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@IEAA_N_N@Z @ 0x18017D23C (-WriteBool@-$Writer@Vjson_write_buffer@fc_tson@@U-$UTF8@D@rapidjson@@U34@Vjson_allocator@details.c)
 *     ?WriteDouble@?$Writer@Vjson_write_buffer@fc_tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@IEAA_NN@Z @ 0x18017D34C (-WriteDouble@-$Writer@Vjson_write_buffer@fc_tson@@U-$UTF8@D@rapidjson@@U34@Vjson_allocator@detai.c)
 *     ?WriteIndent@?$PrettyWriter@Vjson_write_buffer@fc_tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@IEAAXXZ @ 0x18017D41C (-WriteIndent@-$PrettyWriter@Vjson_write_buffer@fc_tson@@U-$UTF8@D@rapidjson@@U34@Vjson_allocator.c)
 *     ?WriteInt64@?$Writer@Vjson_write_buffer@fc_tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@IEAA_N_J@Z @ 0x18017D4A0 (-WriteInt64@-$Writer@Vjson_write_buffer@fc_tson@@U-$UTF8@D@rapidjson@@U34@Vjson_allocator@detail.c)
 *     ?WriteInt@?$Writer@Vjson_write_buffer@fc_tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@IEAA_NH@Z @ 0x18017D56C (-WriteInt@-$Writer@Vjson_write_buffer@fc_tson@@U-$UTF8@D@rapidjson@@U34@Vjson_allocator@details@.c)
 *     ?WriteString@?$Writer@Vjson_write_buffer@fc_tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@IEAA_NPEBDI@Z @ 0x18017D630 (-WriteString@-$Writer@Vjson_write_buffer@fc_tson@@U-$UTF8@D@rapidjson@@U34@Vjson_allocator@detai.c)
 *     ?WriteUint64@?$Writer@Vjson_write_buffer@fc_tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@IEAA_N_K@Z @ 0x18017D794 (-WriteUint64@-$Writer@Vjson_write_buffer@fc_tson@@U-$UTF8@D@rapidjson@@U34@Vjson_allocator@detai.c)
 *     ?WriteUint@?$Writer@Vjson_write_buffer@fc_tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@IEAA_NI@Z @ 0x18017D844 (-WriteUint@-$Writer@Vjson_write_buffer@fc_tson@@U-$UTF8@D@rapidjson@@U34@Vjson_allocator@details.c)
 * Callees:
 *     FreeEnvironmentStringsW @ 0x18003D880 (FreeEnvironmentStringsW.c)
 *     ??1last_error_context@wil@@QEAA@XZ @ 0x1800F73CC (--1last_error_context@wil@@QEAA@XZ.c)
 *     memcpy_s_1 @ 0x180180EA4 (memcpy_s_1.c)
 */

bool __fastcall fc_tson::write_buffer::reserve(fc_tson::write_buffer *this, unsigned __int64 a2)
{
  void *v2; // r8
  PVOID ProcessHeap; // rcx
  __int64 v5; // rbp
  char *v6; // rax
  char *Heap; // rdi
  WCHAR *v8; // rcx
  __int64 v9; // rsi
  bool result; // al
  char v11; // [rsp+50h] [rbp+8h] BYREF
  ULONG LastErrorValue; // [rsp+54h] [rbp+Ch]

  v2 = (void *)*((_QWORD *)this + 258);
  if ( *((_QWORD *)this + 260) - (_QWORD)v2 > a2 )
    a2 = *((_QWORD *)this + 260) - (_QWORD)v2;
  ProcessHeap = NtCurrentPeb()->ProcessHeap;
  v5 = 2 * a2;
  if ( *(_QWORD *)this )
  {
    Heap = (char *)RtlReAllocateHeap(ProcessHeap, 8u, v2, v5);
    if ( Heap )
    {
      *(_QWORD *)this = 0LL;
      v8 = 0LL;
      goto LABEL_8;
    }
LABEL_11:
    *((_BYTE *)this + 8) = 1;
    return 0;
  }
  v6 = (char *)RtlAllocateHeap(ProcessHeap, 8u, v5);
  Heap = v6;
  if ( !v6 )
    goto LABEL_11;
  memcpy_s_1(v6, v5, (char *)this + 9, 0x800uLL);
  v8 = *(WCHAR **)this;
LABEL_8:
  v9 = *((_QWORD *)this + 259) - *((_QWORD *)this + 258);
  if ( v8 )
  {
    LastErrorValue = NtCurrentTeb()->LastErrorValue;
    v11 = 0;
    FreeEnvironmentStringsW(v8);
    wil::last_error_context::~last_error_context((wil::last_error_context *)&v11);
  }
  *(_QWORD *)this = Heap;
  *((_QWORD *)this + 259) = &Heap[v9];
  *((_QWORD *)this + 260) = &Heap[v5];
  result = 1;
  *((_QWORD *)this + 258) = Heap;
  return result;
}
