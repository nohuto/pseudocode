/*
 * XREFs of ?write_name@output_archive@tson@@AEAA_N_N@Z @ 0x180088AC0
 * Callers:
 *     ?startNode@output_archive@tson@@QEAAXXZ @ 0x180087F08 (-startNode@output_archive@tson@@QEAAXXZ.c)
 *     ??$write_value@_N@output_archive@tson@@AEAAX_NW4archive_marker@details@1@0@Z @ 0x18008829C (--$write_value@_N@output_archive@tson@@AEAAX_NW4archive_marker@details@1@0@Z.c)
 *     ?write_type@output_archive@tson@@AEAA_N_NW4archive_marker@details@2@@Z @ 0x180088470 (-write_type@output_archive@tson@@AEAA_N_NW4archive_marker@details@2@@Z.c)
 *     ?serialize_data@?$shared_data@$00$0A@$0A@@details@tip2@@AEAAPEBDAEAVwrite_buffer@tson@@W4serialize_options@23@@Z @ 0x1800884A8 (-serialize_data@-$shared_data@$00$0A@$0A@@details@tip2@@AEAAPEBDAEAVwrite_buffer@tson@@W4seriali.c)
 * Callees:
 *     ??$push_back@W4archive_marker@details@tson@@@write_buffer@tson@@QEAA_NAEBW4archive_marker@details@1@@Z @ 0x180088418 (--$push_back@W4archive_marker@details@tson@@@write_buffer@tson@@QEAA_NAEBW4archive_marker@detail.c)
 *     ?reserve@write_buffer@tson@@AEAA_N_K@Z @ 0x180088818 (-reserve@write_buffer@tson@@AEAA_N_K@Z.c)
 *     ?top@?$stack@W4node_type@output_archive@tson@@@details@tson@@QEAAAEAW4node_type@output_archive@3@XZ @ 0x180088DA4 (-top@-$stack@W4node_type@output_archive@tson@@@details@tson@@QEAAAEAW4node_type@output_archive@3.c)
 *     ?push_back@write_buffer@tson@@QEAA_NPEBX_K@Z @ 0x180088DC4 (-push_back@write_buffer@tson@@QEAA_NPEBX_K@Z.c)
 *     ??$push_back@E@write_buffer@tson@@QEAA_NAEBE@Z @ 0x180088E3C (--$push_back@E@write_buffer@tson@@QEAA_NAEBE@Z.c)
 */

char __fastcall tson::output_archive::write_name(tson::output_archive *this, __int64 a2, __int64 a3, __int64 a4)
{
  char v5; // bp
  _DWORD *v6; // rax
  _DWORD *v7; // r14
  tson::write_buffer *v8; // rbx
  tson::write_buffer *v10; // rbx
  __int64 v11; // rbx
  tson::write_buffer *v12; // rcx
  char v13; // [rsp+40h] [rbp+8h] BYREF

  v5 = a2;
  v6 = (_DWORD *)tson::details::stack<enum tson::output_archive::node_type>::top((char *)this + 24, a2, a3, a4);
  v7 = v6;
  if ( *v6 == 2 )
  {
    *v6 = 3;
    v11 = *((_QWORD *)this + 18);
    if ( *(_QWORD *)(v11 + 2072) < *(_QWORD *)(v11 + 2080)
      || tson::write_buffer::reserve(*((tson::write_buffer **)this + 18), 1uLL) )
    {
      *(_BYTE *)(*(_QWORD *)(v11 + 2072))++ = 3;
    }
    tson::write_buffer::push_back(*((tson::write_buffer **)this + 18), (char *)this + 10, 2uLL);
    *((_WORD *)this + 5) = 0;
  }
  else if ( !*v6 )
  {
    *v6 = 1;
    v12 = (tson::write_buffer *)*((_QWORD *)this + 18);
    v13 = 1;
    tson::write_buffer::push_back<enum tson::details::archive_marker>(v12, &v13);
  }
  *((_QWORD *)this + 2) = 0LL;
  if ( *v7 == 3 )
    return 1;
  if ( !v5 )
  {
    if ( !*(_QWORD *)this )
    {
      *((_BYTE *)this + 8) = 1;
      *(_QWORD *)this = "-";
    }
    v10 = (tson::write_buffer *)*((_QWORD *)this + 18);
    *((_QWORD *)this + 2) = *((_QWORD *)v10 + 259) - *((_QWORD *)v10 + 258);
    if ( *((_QWORD *)v10 + 259) < *((_QWORD *)v10 + 260) || tson::write_buffer::reserve(v10, 1uLL) )
      *(_BYTE *)(*((_QWORD *)v10 + 259))++ = 5;
    tson::write_buffer::push_back<unsigned char>(*((_QWORD *)this + 18), (char *)this + 8);
    tson::write_buffer::push_back(
      *((tson::write_buffer **)this + 18),
      *(const void **)this,
      *((unsigned __int8 *)this + 8));
    *(_QWORD *)this = 0LL;
    return 1;
  }
  v8 = (tson::write_buffer *)*((_QWORD *)this + 18);
  *(_QWORD *)this = 0LL;
  if ( *((_QWORD *)v8 + 259) < *((_QWORD *)v8 + 260) || tson::write_buffer::reserve(v8, 1uLL) )
    *(_BYTE *)(*((_QWORD *)v8 + 259))++ = 6;
  return 0;
}
