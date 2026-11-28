/*
 * XREFs of ??$parse_type@N@callback_parser@fc_tson@@AEAAJPEBDAEAVread_buffer@1@@Z @ 0x18017AB28
 * Callers:
 *     ?parse@callback_parser@fc_tson@@AEAAJAEAW4archive_marker@details@2@PEBD@Z @ 0x18017E560 (-parse@callback_parser@fc_tson@@AEAAJAEAW4archive_marker@details@2@PEBD@Z.c)
 * Callees:
 *     ?consume_n@read_buffer@fc_tson@@QEAA_NPEAX_K@Z @ 0x18017DC28 (-consume_n@read_buffer@fc_tson@@QEAA_NPEAX_K@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801A8010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall fc_tson::callback_parser::parse_type<double>(__int64 a1, __int64 a2, fc_tson::read_buffer *a3)
{
  bool v3; // zf
  unsigned int v5; // r14d
  char v8; // r15
  __int64 result; // rax
  __int64 v10; // [rsp+90h] [rbp+30h] BYREF
  __int64 v11; // [rsp+A8h] [rbp+48h] BYREF

  v3 = (*(_BYTE *)(a1 + 52) & 8) == 0;
  v5 = *(_DWORD *)(a1 + 56);
  LODWORD(v10) = v5;
  if ( !v3 )
  {
    fc_tson::read_buffer::consume_n(a3, &v10, 4uLL);
    v5 = v10;
  }
  v8 = *(_BYTE *)(a1 + 60);
  v10 = 0LL;
  v11 = 0LL;
  *(_BYTE *)(a1 + 60) = 0;
  if ( v8
    && (fc_tson::read_buffer::consume_n(a3, &v10, 8uLL),
        fc_tson::read_buffer::consume_n(a3, &v11, 8uLL),
        *((_BYTE *)a3 + 24)) )
  {
    *(_DWORD *)a1 = 2320;
    return 2147748112LL;
  }
  else
  {
    v10 = 0LL;
    fc_tson::read_buffer::consume_n(a3, &v10, 8uLL);
    if ( *((_BYTE *)a3 + 24) )
    {
      *(_DWORD *)a1 = 2321;
      return 2147748113LL;
    }
    else if ( v8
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
                 v5);
      if ( (int)result >= 0 )
        return 0LL;
      else
        *(_DWORD *)a1 = 2301;
    }
  }
  return result;
}
