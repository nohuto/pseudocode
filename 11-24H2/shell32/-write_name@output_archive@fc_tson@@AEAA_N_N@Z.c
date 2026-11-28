/*
 * XREFs of ?write_name@output_archive@fc_tson@@AEAA_N_N@Z @ 0x180274860
 * Callers:
 *     ?startNode@output_archive@fc_tson@@QEAAXXZ @ 0x180274344 (-startNode@output_archive@fc_tson@@QEAAXXZ.c)
 *     ?write_type@output_archive@fc_tson@@AEAA_N_NW4archive_marker@details@2@@Z @ 0x180274AB8 (-write_type@output_archive@fc_tson@@AEAA_N_NW4archive_marker@details@2@@Z.c)
 * Callees:
 *     ?top@?$stack@W4node_type@output_archive@tson@@@details@tson@@QEAAAEAW4node_type@output_archive@3@XZ @ 0x180088DA4 (-top@-$stack@W4node_type@output_archive@tson@@@details@tson@@QEAAAEAW4node_type@output_archive@3.c)
 *     ??$push_back@E@write_buffer@fc_tson@@QEAA_NAEBE@Z @ 0x1802691D8 (--$push_back@E@write_buffer@fc_tson@@QEAA_NAEBE@Z.c)
 *     ?push_back@write_buffer@fc_tson@@QEAA_NPEBX_K@Z @ 0x180273AC0 (-push_back@write_buffer@fc_tson@@QEAA_NPEBX_K@Z.c)
 *     ?reserve@write_buffer@fc_tson@@AEAA_N_K@Z @ 0x180273C9C (-reserve@write_buffer@fc_tson@@AEAA_N_K@Z.c)
 */

char __fastcall fc_tson::output_archive::write_name(fc_tson::output_archive *this, char a2)
{
  _DWORD *v4; // rax
  _DWORD *v5; // r14
  fc_tson::write_buffer *v6; // rcx
  fc_tson::write_buffer *v7; // rcx
  fc_tson::write_buffer *v8; // rcx
  fc_tson::write_buffer **v10; // rcx
  fc_tson::write_buffer *v11; // r8
  bool v12; // zf
  fc_tson::write_buffer **v13; // rax
  fc_tson::write_buffer **v14; // r14
  fc_tson::write_buffer **v15; // rdx
  char v16; // bp
  fc_tson::write_buffer *v17; // rbx
  char v18; // [rsp+40h] [rbp+8h] BYREF

  v4 = (_DWORD *)tson::details::stack<enum tson::output_archive::node_type>::top((__int64)this + 72);
  v5 = v4;
  if ( *v4 == 2 )
  {
    *v4 = 3;
    v6 = (fc_tson::write_buffer *)*((_QWORD *)this + 24);
    v18 = 3;
    fc_tson::write_buffer::push_back<unsigned char>(v6, &v18);
    fc_tson::write_buffer::push_back(*((void ***)this + 24), (char *)this + 26, 2uLL);
    *((_WORD *)this + 13) = 0;
  }
  else
  {
    if ( *v4 )
      goto LABEL_7;
    *v4 = 1;
    v7 = (fc_tson::write_buffer *)*((_QWORD *)this + 24);
    v18 = 1;
    fc_tson::write_buffer::push_back<unsigned char>(v7, &v18);
  }
  if ( (*((_BYTE *)this + 200) & 8) != 0 )
    fc_tson::write_buffer::push_back(*((void ***)this + 24), (char *)this + 204, 4uLL);
LABEL_7:
  *((_QWORD *)this + 8) = 0LL;
  if ( *v5 != 3 )
  {
    if ( a2 && (*((_BYTE *)this + 200) & 1) == 0 )
    {
      v8 = (fc_tson::write_buffer *)*((_QWORD *)this + 24);
      *(_QWORD *)this = 0LL;
      v18 = 6;
      fc_tson::write_buffer::push_back<unsigned char>(v8, &v18);
      return 0;
    }
    if ( !*(_QWORD *)this )
    {
      *((_BYTE *)this + 8) = 1;
      *(_QWORD *)this = "-";
    }
    v10 = (fc_tson::write_buffer **)((char *)this + 192);
    v11 = (fc_tson::write_buffer *)*((_QWORD *)this + 24);
    v12 = (*((_BYTE *)this + 200) & 2) == 0;
    *((_QWORD *)this + 8) = *((_QWORD *)v11 + 259) - *((_QWORD *)v11 + 258);
    if ( !v12 )
    {
      v13 = (fc_tson::write_buffer **)((char *)this + 192);
      if ( *((_QWORD *)this + 4) )
      {
        v14 = (fc_tson::write_buffer **)((char *)this + 192);
        if ( *((_BYTE *)this + 28) )
        {
LABEL_20:
          v16 = 1;
          goto LABEL_22;
        }
        v13 = (fc_tson::write_buffer **)((char *)this + 192);
      }
      v15 = (fc_tson::write_buffer **)((char *)this + 192);
      if ( *((_QWORD *)this + 2) )
      {
        v15 = v13;
        v14 = (fc_tson::write_buffer **)((char *)this + 192);
        if ( *((_WORD *)this + 12) )
          goto LABEL_20;
      }
      v10 = v15;
      v14 = v15;
      if ( *((_BYTE *)this + 40) )
        goto LABEL_20;
    }
    v16 = 0;
    v14 = v10;
LABEL_22:
    v18 = 4 * v16 + 5;
    fc_tson::write_buffer::push_back<unsigned char>(v11, &v18);
    fc_tson::write_buffer::push_back<unsigned char>(*v14, (_BYTE *)this + 8);
    fc_tson::write_buffer::push_back((void **)*v14, *(const void **)this, *((unsigned __int8 *)this + 8));
    *(_QWORD *)this = 0LL;
    if ( v16 )
    {
      fc_tson::write_buffer::push_back<unsigned char>(*v14, (_BYTE *)this + 28);
      fc_tson::write_buffer::push_back((void **)*v14, *((const void **)this + 4), *((unsigned __int8 *)this + 28));
      fc_tson::write_buffer::push_back((void **)*v14, (char *)this + 24, 2uLL);
      fc_tson::write_buffer::push_back((void **)*v14, *((const void **)this + 2), *((unsigned __int16 *)this + 12));
      v17 = *v14;
      if ( *((_QWORD *)*v14 + 259) < *((_QWORD *)*v14 + 260) || fc_tson::write_buffer::reserve(*v14, 1uLL) )
        *(_BYTE *)(*((_QWORD *)v17 + 259))++ = *((_BYTE *)this + 40);
      *((_BYTE *)this + 28) = 0;
      *((_QWORD *)this + 4) = 0LL;
      *((_WORD *)this + 12) = 0;
      *((_QWORD *)this + 2) = 0LL;
      *((_BYTE *)this + 40) = 0;
    }
  }
  return 1;
}
