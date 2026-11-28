/*
 * XREFs of ??$parse_string@G@callback_parser@fc_tson@@AEAAJPEBDAEAVread_buffer@1@@Z @ 0x180178D58
 * Callers:
 *     ?parse@callback_parser@fc_tson@@AEAAJAEAW4archive_marker@details@2@PEBD@Z @ 0x18017DE10 (-parse@callback_parser@fc_tson@@AEAAJAEAW4archive_marker@details@2@PEBD@Z.c)
 * Callees:
 *     ??$consume@E@read_buffer@fc_tson@@QEAA_NAEAE@Z @ 0x180178508 (--$consume@E@read_buffer@fc_tson@@QEAA_NAEAE@Z.c)
 *     ?consume_n@read_buffer@fc_tson@@QEAA_NPEAX_K@Z @ 0x18017CEE4 (-consume_n@read_buffer@fc_tson@@QEAA_NPEAX_K@Z.c)
 *     ?save_string@callback_parser@fc_tson@@AEAAJPEBDIPEAGG@Z @ 0x18017F5F0 (-save_string@callback_parser@fc_tson@@AEAAJPEBDIPEAGG@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801AB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

int __fastcall fc_tson::callback_parser::parse_string<unsigned short>(
        fc_tson::callback_parser *this,
        char *a2,
        unsigned __int16 **a3)
{
  bool v3; // zf
  __int64 v7; // rcx
  unsigned int v8; // r11d
  __int16 v9; // r10
  char v10; // r10
  unsigned __int16 v11; // r10
  unsigned __int16 *v12; // r9
  unsigned __int16 *v13; // rcx
  int result; // eax
  int v15; // [rsp+40h] [rbp+8h] BYREF

  v3 = (*((_BYTE *)this + 52) & 8) == 0;
  v15 = *((_DWORD *)this + 14);
  if ( !v3 )
    fc_tson::read_buffer::consume_n((fc_tson::read_buffer *)a3, &v15, 4uLL);
  LOBYTE(v15) = 0;
  fc_tson::read_buffer::consume<unsigned char>((__int64)a3, &v15);
  if ( *((_BYTE *)a3 + 24) )
    goto LABEL_15;
  if ( !(_BYTE)v15 )
    goto LABEL_12;
  v9 = (unsigned __int8)v15;
  if ( (v15 & 0x80u) != 0 )
  {
    LOBYTE(v15) = 0;
    fc_tson::read_buffer::consume<unsigned char>(v7, &v15);
    if ( !*((_BYTE *)a3 + 24) )
    {
      v9 = (unsigned __int8)v15 | ((v10 & 0x7F) << 8);
      goto LABEL_8;
    }
LABEL_15:
    *(_DWORD *)this = 2322;
    return -2147219182;
  }
LABEL_8:
  v11 = v9 - 1;
  if ( v11 )
  {
    v12 = a3[1];
    v13 = &v12[v11];
    if ( v13 > a3[2] )
    {
      *((_BYTE *)a3 + 24) = 1;
      result = -2147219181;
      *(_DWORD *)this = 2323;
    }
    else
    {
      a3[1] = v13;
      return fc_tson::callback_parser::save_string(this, a2, v8, v12, v11);
    }
    return result;
  }
LABEL_12:
  result = (*(__int64 (__fastcall **)(_QWORD, char *, _QWORD, const CHAR *, _QWORD))(**((_QWORD **)this + 1) + 56LL))(
             *((_QWORD *)this + 1),
             a2,
             v8,
             pszBase,
             0LL);
  if ( result >= 0 )
    return 0;
  *(_DWORD *)this = 2304;
  return result;
}
