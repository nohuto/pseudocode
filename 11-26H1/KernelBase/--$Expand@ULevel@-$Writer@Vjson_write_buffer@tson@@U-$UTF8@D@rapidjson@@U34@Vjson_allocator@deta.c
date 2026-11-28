/*
 * XREFs of ??$Expand@ULevel@?$Writer@Vjson_write_buffer@tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@@?$Stack@Vjson_allocator@details@tson@@@internal@rapidjson@@AEAAX_K@Z @ 0x180041B64
 * Callers:
 *     ?write_name@json_writer@details@tson@@QEAAXXZ @ 0x180041450 (-write_name@json_writer@details@tson@@QEAAXXZ.c)
 *     ?StartObject@?$PrettyWriter@Vjson_write_buffer@tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@QEAA_NXZ @ 0x180041CA0 (-StartObject@-$PrettyWriter@Vjson_write_buffer@tson@@U-$UTF8@D@rapidjson@@U34@Vjson_allocator@de.c)
 *     ?StartArray@?$PrettyWriter@Vjson_write_buffer@tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@QEAA_NXZ @ 0x1800426C4 (-StartArray@-$PrettyWriter@Vjson_write_buffer@tson@@U-$UTF8@D@rapidjson@@U34@Vjson_allocator@det.c)
 * Callees:
 *     ?GetHeap@ReservedForLocalUse@@YAPEAXXZ @ 0x180042220 (-GetHeap@ReservedForLocalUse@@YAPEAXXZ.c)
 *     memcpy_0 @ 0x1801981D9 (memcpy_0.c)
 */

char *__fastcall rapidjson::internal::Stack<tson::details::json_allocator>::Expand<rapidjson::Writer<tson::json_write_buffer,rapidjson::UTF8<char>,rapidjson::UTF8<char>,tson::details::json_allocator,0>::Level>(
        ReservedForLocalUse *a1)
{
  char *v1; // rbx
  void *Heap; // rax
  char *v4; // rax
  unsigned __int64 v5; // rcx
  __int64 v6; // r14
  SIZE_T v7; // rbp
  size_t v8; // rsi
  char *v9; // rax
  char *v10; // r15
  char *result; // rax

  v1 = (char *)*((_QWORD *)a1 + 2);
  if ( v1 )
  {
    v5 = *((_QWORD *)a1 + 4) - (_QWORD)v1 + ((unsigned __int64)(*((_QWORD *)a1 + 4) - (_QWORD)v1 + 1LL) >> 1);
  }
  else
  {
    if ( !*(_QWORD *)a1 )
    {
      Heap = ReservedForLocalUse::GetHeap(a1);
      v4 = (char *)RtlAllocateHeap(Heap, 0, 1uLL);
      if ( v4 )
        v1 = v4;
      *(_QWORD *)a1 = v1;
      *((_QWORD *)a1 + 1) = v1;
      v1 = (char *)*((_QWORD *)a1 + 2);
    }
    v5 = *((_QWORD *)a1 + 5);
  }
  v6 = *((_QWORD *)a1 + 3) - (_QWORD)v1;
  v7 = v6 + 16;
  if ( v5 >= v6 + 16 )
    v7 = v5;
  if ( v7 )
  {
    v8 = *((_QWORD *)a1 + 4) - (_QWORD)v1;
    if ( v8 < v7 )
    {
      v9 = (char *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v7);
      v10 = v9;
      if ( v9 && v1 && v8 )
        memcpy_0(v9, v1, v8);
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v1);
      v1 = v10;
    }
  }
  else
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v1);
    v1 = 0LL;
  }
  *((_QWORD *)a1 + 2) = v1;
  *((_QWORD *)a1 + 3) = &v1[v6];
  result = &v1[v7];
  *((_QWORD *)a1 + 4) = &v1[v7];
  return result;
}
