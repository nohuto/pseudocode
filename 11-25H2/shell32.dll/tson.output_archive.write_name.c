/*
 * XREFs of ?write_name@output_archive@tson@@AEAA_N_N@Z
 * Callers:
 *     ??$write_value@_N@output_archive@tson@@AEAAX_NW4archive_marker@details@1@0@Z
 *     ?serialize_data@?$shared_data@$00$0A@$0A@@details@tip2@@AEAAPEBDAEAVwrite_buffer@tson@@W4serialize_options@23@@Z
 *     ?startNode@output_archive@tson@@QEAAXXZ
 *     ?write_type@output_archive@tson@@AEAA_N_NW4archive_marker@details@2@@Z
 * Callees:
 *     ??$push_back@E@write_buffer@tson@@QEAA_NAEBE@Z
 *     ??$push_back@W4archive_marker@details@tson@@@write_buffer@tson@@QEAA_NAEBW4archive_marker@details@1@@Z
 *     ?push_back@write_buffer@tson@@QEAA_NPEBX_K@Z
 *     ?reserve@write_buffer@tson@@AEAA_N_K@Z
 *     ?top@?$stack@W4node_type@output_archive@tson@@@details@tson@@QEAAAEAW4node_type@output_archive@3@XZ
 */

char __fastcall tson::output_archive::write_name(tson::output_archive *this, char a2)
{
  _DWORD *v4; // rax
  _DWORD *v5; // r14
  tson::write_buffer *v6; // rbx
  tson::write_buffer *v8; // rbx
  __int64 v9; // rbx
  tson::write_buffer *v10; // rcx
  char v11; // [rsp+40h] [rbp+8h] BYREF

  v4 = (_DWORD *)tson::details::stack<enum tson::output_archive::node_type>::top((__int64)this + 24);
  v5 = v4;
  if ( *v4 == 2 )
  {
    *v4 = 3;
    v9 = *((_QWORD *)this + 18);
    if ( *(_QWORD *)(v9 + 2072) < *(_QWORD *)(v9 + 2080)
      || tson::write_buffer::reserve(*((tson::write_buffer **)this + 18), 1uLL) )
    {
      *(_BYTE *)(*(_QWORD *)(v9 + 2072))++ = 3;
    }
    tson::write_buffer::push_back(*((void ***)this + 18), (char *)this + 10, 2uLL);
    *((_WORD *)this + 5) = 0;
  }
  else if ( !*v4 )
  {
    *v4 = 1;
    v10 = (tson::write_buffer *)*((_QWORD *)this + 18);
    v11 = 1;
    tson::write_buffer::push_back<enum tson::details::archive_marker>(v10, &v11);
  }
  *((_QWORD *)this + 2) = 0LL;
  if ( *v5 == 3 )
  {
    return 1;
  }
  if ( !a2 )
  {
    if ( !*(_QWORD *)this )
    {
      *((_BYTE *)this + 8) = 1;
      *(_QWORD *)this = "-";
    }
    v8 = (tson::write_buffer *)*((_QWORD *)this + 18);
    *((_QWORD *)this + 2) = *((_QWORD *)v8 + 259) - *((_QWORD *)v8 + 258);
    if ( *((_QWORD *)v8 + 259) < *((_QWORD *)v8 + 260) || tson::write_buffer::reserve(v8, 1uLL) )
    {
      *(_BYTE *)(*((_QWORD *)v8 + 259))++ = 5;
    }
    tson::write_buffer::push_back<unsigned char>(*((tson::write_buffer **)this + 18), (_BYTE *)this + 8);
    tson::write_buffer::push_back(*((void ***)this + 18), *(const void **)this, *((unsigned __int8 *)this + 8));
    *(_QWORD *)this = 0LL;
    return 1;
  }
  v6 = (tson::write_buffer *)*((_QWORD *)this + 18);
  *(_QWORD *)this = 0LL;
  if ( *((_QWORD *)v6 + 259) < *((_QWORD *)v6 + 260) || tson::write_buffer::reserve(v6, 1uLL) )
  {
    *(_BYTE *)(*((_QWORD *)v6 + 259))++ = 6;
  }
  return 0;
}
