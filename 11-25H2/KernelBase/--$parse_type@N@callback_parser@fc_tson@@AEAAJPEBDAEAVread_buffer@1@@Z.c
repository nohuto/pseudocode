/*
 * XREFs of ??$parse_type@N@callback_parser@fc_tson@@AEAAJPEBDAEAVread_buffer@1@@Z @ 0x1801799EC
 * Callers:
 *     ?parse@callback_parser@fc_tson@@AEAAJAEAW4archive_marker@details@2@PEBD@Z @ 0x18017DE10 (-parse@callback_parser@fc_tson@@AEAAJAEAW4archive_marker@details@2@PEBD@Z.c)
 * Callees:
 *     ?consume_n@read_buffer@fc_tson@@QEAA_NPEAX_K@Z @ 0x18017CEE4 (-consume_n@read_buffer@fc_tson@@QEAA_NPEAX_K@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801AB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall fc_tson::callback_parser::parse_type<double>(__int64 a1, __int64 a2, fc_tson::read_buffer *a3)
{
  unsigned int v3; // esi
  char v7; // r14
  __int64 result; // rax
  __int64 v9; // [rsp+90h] [rbp+30h] BYREF
  __int64 v10; // [rsp+A8h] [rbp+48h] BYREF

  v3 = *(_DWORD *)(a1 + 56);
  LODWORD(v9) = v3;
  if ( (*(_BYTE *)(a1 + 52) & 8) != 0 )
  {
    fc_tson::read_buffer::consume_n(a3, &v9, 4uLL);
    v3 = v9;
  }
  v7 = *(_BYTE *)(a1 + 60);
  v9 = 0LL;
  v10 = 0LL;
  *(_BYTE *)(a1 + 60) = 0;
  if ( v7
    && (fc_tson::read_buffer::consume_n(a3, &v9, 8uLL),
        fc_tson::read_buffer::consume_n(a3, &v10, 8uLL),
        *((_BYTE *)a3 + 24)) )
  {
    *(_DWORD *)a1 = 2320;
    return 2147748112LL;
  }
  else
  {
    v9 = 0LL;
    fc_tson::read_buffer::consume_n(a3, &v9, 8uLL);
    if ( *((_BYTE *)a3 + 24) )
    {
      *(_DWORD *)a1 = 2321;
      return 2147748113LL;
    }
    else if ( v7
           && (*(_BYTE *)(a1 + 48) & 1) != 0
           && (result = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 8) + 168LL))(
                          *(_QWORD *)(a1 + 8),
                          a2),
               (int)result < 0) )
    {
      *(_DWORD *)a1 = 2304;
    }
    else
    {
      result = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(**(_QWORD **)(a1 + 8) + 72LL))(
                 *(_QWORD *)(a1 + 8),
                 a2,
                 v3);
      if ( (int)result >= 0 )
        return 0LL;
      else
        *(_DWORD *)a1 = 2301;
    }
  }
  return result;
}
