/*
 * XREFs of ??1json_writer@details@tson@@QEAA@XZ @ 0x18003FA6C
 * Callers:
 *     ?tson_to_json@tson@@YAJPEBDAEAVjson_write_buffer@1@@Z @ 0x18003FD7C (-tson_to_json@tson@@YAJPEBDAEAVjson_write_buffer@1@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall tson::details::json_writer::~json_writer(PVOID *this)
{
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, this[3]);
  AppContainerFreeMemory(this[2]);
}
