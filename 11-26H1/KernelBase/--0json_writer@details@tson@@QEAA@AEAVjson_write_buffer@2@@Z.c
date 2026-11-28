/*
 * XREFs of ??0json_writer@details@tson@@QEAA@AEAVjson_write_buffer@2@@Z @ 0x18003FB30
 * Callers:
 *     ?tson_to_json@tson@@YAJPEBDAEAVjson_write_buffer@1@@Z @ 0x18003FD7C (-tson_to_json@tson@@YAJPEBDAEAVjson_write_buffer@1@@Z.c)
 * Callees:
 *     ?push@?$stack@W4node_type@json_writer@details@fc_tson@@@details@fc_tson@@QEAAXW4node_type@json_writer@23@@Z @ 0x18003FBE0 (-push@-$stack@W4node_type@json_writer@details@fc_tson@@@details@fc_tson@@QEAAXW4node_type@json_w.c)
 *     memset_0 @ 0x180130ADB (memset_0.c)
 */

tson::details::json_writer *__fastcall tson::details::json_writer::json_writer(
        tson::details::json_writer *this,
        struct tson::json_write_buffer *a2)
{
  *(_QWORD *)this = a2;
  *((_QWORD *)this + 1) = 0LL;
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 4) = 0LL;
  *((_QWORD *)this + 5) = 0LL;
  *((_QWORD *)this + 6) = 512LL;
  *((_DWORD *)this + 14) = 324;
  *((_BYTE *)this + 60) = 0;
  *((_BYTE *)this + 64) = 32;
  *(_QWORD *)((char *)this + 68) = 4LL;
  *((_QWORD *)this + 10) = 0LL;
  *((_BYTE *)this + 88) = 0;
  memset_0((char *)this + 92, 0, 0x64uLL);
  *((_QWORD *)this + 24) = 0LL;
  *((_QWORD *)this + 25) = a2;
  fc_tson::details::stack<enum fc_tson::details::json_writer::node_type>::push((char *)this + 88);
  return this;
}
