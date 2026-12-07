/*
 * XREFs of ?write_string_bytes@output_archive@tson@@AEAAX_KPEAX0@Z
 * Callers:
 *     ??$?RAEAUstring_tag@tson@@@output_archive@tson@@QEAAAEAV01@AEAUstring_tag@1@@Z
 *     ??$process@V?$nvp@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@1@@Z
 *     ??$process@V?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@1@@Z
 * Callees:
 *     ?reserve@write_buffer@tson@@AEAA_N_K@Z
 *     _invalid_parameter_noinfo
 *     memcpy_0
 *     memset_0
 */

void __fastcall tson::output_archive::write_string_bytes(tson::output_archive *this, __int64 a2, void *a3, size_t a4)
{
  unsigned __int64 v4; // rbp
  tson::write_buffer **v8; // r14
  tson::write_buffer *v9; // rbx
  char v10; // r15
  tson::write_buffer *v11; // rbx
  void *v12; // rcx
  size_t v13; // rsi
  __int16 v14; // bp
  tson::write_buffer *v15; // r15
  tson::write_buffer **v16; // r13

  v4 = a2 + 1;
  if ( (unsigned __int64)(a2 + 1) > 0x7F )
  {
    if ( v4 > 0x7FFF && *((int *)this + 34) >= 0 )
    {
      *((_DWORD *)this + 34) = -2147483637;
    }
    v14 = v4 | 0x8000;
    v8 = (tson::write_buffer **)((char *)this + 144);
    v15 = (tson::write_buffer *)*((_QWORD *)this + 18);
    if ( *((_QWORD *)v15 + 259) < *((_QWORD *)v15 + 260)
      || (v16 = (tson::write_buffer **)((char *)this + 144), tson::write_buffer::reserve(v15, 1uLL)) )
    {
      v16 = (tson::write_buffer **)((char *)this + 144);
      *(_BYTE *)(*((_QWORD *)v15 + 259))++ = HIBYTE(v14);
    }
    v9 = *v8;
    if ( *((_QWORD *)*v8 + 259) < *((_QWORD *)*v8 + 260) || tson::write_buffer::reserve(*v8, 1uLL) )
    {
      v8 = v16;
      **((_BYTE **)v9 + 259) = v14;
      goto LABEL_4;
    }
  }
  else
  {
    v8 = (tson::write_buffer **)((char *)this + 144);
    v9 = (tson::write_buffer *)*((_QWORD *)this + 18);
    v10 = a3 != 0LL ? v4 : 0;
    if ( *((_QWORD *)v9 + 259) < *((_QWORD *)v9 + 260)
      || tson::write_buffer::reserve(*((tson::write_buffer **)this + 18), 1uLL) )
    {
      **((_BYTE **)v9 + 259) = v10;
LABEL_4:
      ++*((_QWORD *)v9 + 259);
    }
  }
  v11 = *v8;
  if ( *((_QWORD *)*v8 + 260) - *((_QWORD *)*v8 + 259) >= a4 || tson::write_buffer::reserve(*v8, a4) )
  {
    v12 = (void *)*((_QWORD *)v11 + 259);
    v13 = *((_QWORD *)v11 + 260) - (_QWORD)v12;
    if ( a4 )
    {
      if ( !v12 )
      {
        goto LABEL_25;
      }
      if ( a3 && v13 >= a4 )
      {
        memcpy_0(v12, a3, a4);
        goto LABEL_30;
      }
      memset_0(v12, 0, *((_QWORD *)v11 + 260) - (_QWORD)v12);
      if ( a3 )
      {
        if ( v13 >= a4 )
        {
          goto LABEL_30;
        }
        *(_DWORD *)_o__errno() = 34;
      }
      else
      {
LABEL_25:
        *(_DWORD *)_o__errno() = 22;
      }
      invalid_parameter_noinfo();
    }
LABEL_30:
    *((_QWORD *)v11 + 259) += a4;
  }
}
