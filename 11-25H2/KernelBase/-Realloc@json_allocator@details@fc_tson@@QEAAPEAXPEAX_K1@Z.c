/*
 * XREFs of ?Realloc@json_allocator@details@fc_tson@@QEAAPEAXPEAX_K1@Z @ 0x18017B96C
 * Callers:
 *     ??$Expand@ULevel@?$Writer@Vjson_write_buffer@fc_tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@@?$Stack@Vjson_allocator@details@fc_tson@@@internal@rapidjson@@AEAAX_K@Z @ 0x180177B74 (--$Expand@ULevel@-$Writer@Vjson_write_buffer@fc_tson@@U-$UTF8@D@rapidjson@@U34@Vjson_allocator@d.c)
 * Callees:
 *     memcpy_0 @ 0x1801993D7 (memcpy_0.c)
 */

PVOID __fastcall fc_tson::details::json_allocator::Realloc(
        fc_tson::details::json_allocator *this,
        void *a2,
        size_t a3,
        SIZE_T a4)
{
  PVOID v4; // rbx
  PVOID Heap; // rax
  PVOID v9; // rbp

  v4 = 0LL;
  if ( a4 )
  {
    if ( a3 >= a4 )
      return a2;
    Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, a4);
    v9 = Heap;
    if ( Heap && a2 )
    {
      if ( a3 )
        memcpy_0(Heap, a2, a3);
    }
    v4 = v9;
  }
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, a2);
  return v4;
}
