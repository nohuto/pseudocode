/*
 * XREFs of ?write_name@output_archive@tson@@AEAA_N_N@Z @ 0x1800E81F4
 * Callers:
 *     ?startNode@output_archive@tson@@QEAAXXZ @ 0x1800E7558 (-startNode@output_archive@tson@@QEAAXXZ.c)
 *     ??$write_value@_N@output_archive@tson@@AEAAX_NW4archive_marker@details@1@0@Z @ 0x1800E794C (--$write_value@_N@output_archive@tson@@AEAAX_NW4archive_marker@details@1@0@Z.c)
 *     ?write_type@output_archive@tson@@AEAA_N_NW4archive_marker@details@2@@Z @ 0x1800E7C9C (-write_type@output_archive@tson@@AEAA_N_NW4archive_marker@details@2@@Z.c)
 *     ?serialize_data@?$shared_data@$00$0A@$0A@@details@tip2@@AEAAPEBDAEAVwrite_buffer@tson@@W4serialize_options@23@@Z @ 0x1800E7CD4 (-serialize_data@-$shared_data@$00$0A@$0A@@details@tip2@@AEAAPEBDAEAVwrite_buffer@tson@@W4seriali.c)
 * Callees:
 *     ??$push_back@W4archive_marker@details@tson@@@write_buffer@tson@@QEAA_NAEBW4archive_marker@details@1@@Z @ 0x1800E7C44 (--$push_back@W4archive_marker@details@tson@@@write_buffer@tson@@QEAA_NAEBW4archive_marker@detail.c)
 *     ?reserve@write_buffer@tson@@AEAA_N_K@Z @ 0x1800E7FDC (-reserve@write_buffer@tson@@AEAA_N_K@Z.c)
 *     ?top@?$stack@W4node_type@output_archive@tson@@@details@tson@@QEAAAEAW4node_type@output_archive@3@XZ @ 0x1800E83B4 (-top@-$stack@W4node_type@output_archive@tson@@@details@tson@@QEAAAEAW4node_type@output_archive@3.c)
 *     ?push_back@write_buffer@tson@@QEAA_NPEBX_K@Z @ 0x1800E83D4 (-push_back@write_buffer@tson@@QEAA_NPEBX_K@Z.c)
 *     ??$push_back@E@write_buffer@tson@@QEAA_NAEBE@Z @ 0x1800E844C (--$push_back@E@write_buffer@tson@@QEAA_NAEBE@Z.c)
 */

char __fastcall tson::output_archive::write_name(tson::output_archive *this, __int64 a2, __int64 a3)
{
  char v4; // bp
  _DWORD *v5; // rax
  _DWORD *v6; // r14
  tson::write_buffer *v7; // rbx
  tson::write_buffer *v9; // rbx
  __int64 v10; // rbx
  tson::write_buffer *v11; // rcx
  char v12; // [rsp+40h] [rbp+8h] BYREF

  v4 = a2;
  v5 = (_DWORD *)tson::details::stack<enum tson::output_archive::node_type>::top((char *)this + 24, a2, a3);
  v6 = v5;
  if ( *v5 == 2 )
  {
    *v5 = 3;
    v10 = *((_QWORD *)this + 18);
    if ( *(_QWORD *)(v10 + 2072) < *(_QWORD *)(v10 + 2080)
      || tson::write_buffer::reserve(*((tson::write_buffer **)this + 18), 1uLL) )
    {
      *(_BYTE *)(*(_QWORD *)(v10 + 2072))++ = 3;
    }
    tson::write_buffer::push_back(*((tson::write_buffer **)this + 18), (char *)this + 10, 2uLL);
    *((_WORD *)this + 5) = 0;
  }
  else if ( !*v5 )
  {
    *v5 = 1;
    v11 = (tson::write_buffer *)*((_QWORD *)this + 18);
    v12 = 1;
    tson::write_buffer::push_back<enum tson::details::archive_marker>(v11, &v12);
  }
  *((_QWORD *)this + 2) = 0LL;
  if ( *v6 == 3 )
    return 1;
  if ( !v4 )
  {
    if ( !*(_QWORD *)this )
    {
      *((_BYTE *)this + 8) = 1;
      *(_QWORD *)this = "-";
    }
    v9 = (tson::write_buffer *)*((_QWORD *)this + 18);
    *((_QWORD *)this + 2) = *((_QWORD *)v9 + 259) - *((_QWORD *)v9 + 258);
    if ( *((_QWORD *)v9 + 259) < *((_QWORD *)v9 + 260) || tson::write_buffer::reserve(v9, 1uLL) )
      *(_BYTE *)(*((_QWORD *)v9 + 259))++ = 5;
    tson::write_buffer::push_back<unsigned char>(*((_QWORD *)this + 18), (char *)this + 8);
    tson::write_buffer::push_back(
      *((tson::write_buffer **)this + 18),
      *(const void **)this,
      *((unsigned __int8 *)this + 8));
    *(_QWORD *)this = 0LL;
    return 1;
  }
  v7 = (tson::write_buffer *)*((_QWORD *)this + 18);
  *(_QWORD *)this = 0LL;
  if ( *((_QWORD *)v7 + 259) < *((_QWORD *)v7 + 260) || tson::write_buffer::reserve(v7, 1uLL) )
    *(_BYTE *)(*((_QWORD *)v7 + 259))++ = 6;
  return 0;
}
