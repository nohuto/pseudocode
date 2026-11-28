/*
 * XREFs of ?finish@json_write_buffer@tson@@QEAAJXZ @ 0x180040078
 * Callers:
 *     ?finish@json_writer@details@tson@@QEAAJXZ @ 0x18003FFE8 (-finish@json_writer@details@tson@@QEAAJXZ.c)
 * Callees:
 *     ?finish@write_buffer@tson@@QEAAJXZ @ 0x18003FF40 (-finish@write_buffer@tson@@QEAAJXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800586DC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reserve@write_buffer@tson@@AEAA_N_K@Z @ 0x1800C8C48 (-reserve@write_buffer@tson@@AEAA_N_K@Z.c)
 */

__int64 __fastcall tson::json_write_buffer::finish(tson::json_write_buffer *this, unsigned __int64 a2)
{
  int v3; // eax
  unsigned int v4; // edi
  int v6; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *((_QWORD *)this + 259) < *((_QWORD *)this + 260) || tson::write_buffer::reserve(this, 1uLL) )
    *(_BYTE *)(*((_QWORD *)this + 259))++ = 0;
  v3 = tson::write_buffer::finish(this, a2);
  v4 = v3;
  if ( v3 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x26,
      (unsigned int)"mincore\\published\\inc\\tip\\tson_to_json.h",
      (const char *)(unsigned int)v3,
      v6);
    return v4;
  }
  else if ( *((_QWORD *)this + 259) - *((_QWORD *)this + 258) <= 5uLL )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x27,
      (unsigned int)"mincore\\published\\inc\\tip\\tson_to_json.h",
      (const char *)0x8000FFFFLL,
      v6);
    return 2147549183LL;
  }
  else
  {
    return 0LL;
  }
}
