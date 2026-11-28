/*
 * XREFs of ?Resize@?$Stack@Vjson_allocator@details@fc_tson@@@internal@rapidjson@@AEAAX_K@Z @ 0x18017CA18
 * Callers:
 *     ?StartArray@?$PrettyWriter@Vjson_write_buffer@fc_tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@QEAA_NXZ @ 0x18017CB1C (-StartArray@-$PrettyWriter@Vjson_write_buffer@fc_tson@@U-$UTF8@D@rapidjson@@U34@Vjson_allocator@.c)
 *     ?StartObject@?$PrettyWriter@Vjson_write_buffer@fc_tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@QEAA_NXZ @ 0x18017CBE4 (-StartObject@-$PrettyWriter@Vjson_write_buffer@fc_tson@@U-$UTF8@D@rapidjson@@U34@Vjson_allocator.c)
 * Callees:
 *     memcpy_0 @ 0x1801981D9 (memcpy_0.c)
 */

char *__fastcall rapidjson::internal::Stack<fc_tson::details::json_allocator>::Resize(_QWORD *a1, SIZE_T a2)
{
  char *v2; // rbx
  __int64 v5; // r14
  size_t v6; // rsi
  char *Heap; // rax
  char *v8; // r15
  char *result; // rax

  v2 = (char *)a1[2];
  v5 = a1[3] - (_QWORD)v2;
  if ( a2 )
  {
    v6 = a1[4] - (_QWORD)v2;
    if ( v6 < a2 )
    {
      Heap = (char *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, a2);
      v8 = Heap;
      if ( Heap && v2 && v6 )
        memcpy_0(Heap, v2, v6);
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v2);
      v2 = v8;
    }
  }
  else
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v2);
    v2 = 0LL;
  }
  a1[2] = v2;
  a1[3] = &v2[v5];
  result = &v2[a2];
  a1[4] = &v2[a2];
  return result;
}
