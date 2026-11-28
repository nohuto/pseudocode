/*
 * XREFs of ?start_node@json_writer@details@tson@@QEAAXXZ @ 0x1800404A0
 * Callers:
 *     ?parse@details@tson@@YAJAEAVjson_writer@12@AEAVread_buffer@2@AEAW4archive_marker@12@@Z @ 0x180040B20 (-parse@details@tson@@YAJAEAVjson_writer@12@AEAVread_buffer@2@AEAW4archive_marker@12@@Z.c)
 * Callees:
 *     ?write_name@json_writer@details@tson@@QEAAXXZ @ 0x180041450 (-write_name@json_writer@details@tson@@QEAAXXZ.c)
 */

void __fastcall tson::details::json_writer::start_node(tson::details::json_writer *this)
{
  unsigned __int64 v2; // rax

  tson::details::json_writer::write_name(this);
  v2 = *((_QWORD *)this + 24);
  if ( v2 >= 0x19 )
  {
    *((_BYTE *)this + 88) = 1;
  }
  else
  {
    *((_DWORD *)this + v2 + 23) = 0;
    ++*((_QWORD *)this + 24);
  }
}
