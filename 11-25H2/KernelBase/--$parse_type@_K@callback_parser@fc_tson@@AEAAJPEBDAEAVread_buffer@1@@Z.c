/*
 * XREFs of ??$parse_type@_K@callback_parser@fc_tson@@AEAAJPEBDAEAVread_buffer@1@@Z @ 0x180179C98
 * Callers:
 *     ?parse@callback_parser@fc_tson@@AEAAJAEAW4archive_marker@details@2@PEBD@Z @ 0x18017DE10 (-parse@callback_parser@fc_tson@@AEAAJAEAW4archive_marker@details@2@PEBD@Z.c)
 * Callees:
 *     ?consume_n@read_buffer@fc_tson@@QEAA_NPEAX_K@Z @ 0x18017CEE4 (-consume_n@read_buffer@fc_tson@@QEAA_NPEAX_K@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801AB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall fc_tson::callback_parser::parse_type<unsigned __int64>(
        __int64 a1,
        __int64 a2,
        fc_tson::read_buffer *a3)
{
  bool v3; // zf
  unsigned int v5; // r15d
  char v8; // r12
  __int64 v9; // rsi
  __int64 v10; // r14
  __int64 result; // rax
  __int64 v12; // [rsp+70h] [rbp+40h] BYREF
  __int64 v13; // [rsp+88h] [rbp+58h] BYREF

  v3 = (*(_BYTE *)(a1 + 52) & 8) == 0;
  v5 = *(_DWORD *)(a1 + 56);
  LODWORD(v12) = v5;
  if ( !v3 )
  {
    fc_tson::read_buffer::consume_n(a3, &v12, 4uLL);
    v5 = v12;
  }
  v8 = *(_BYTE *)(a1 + 60);
  v9 = 0LL;
  v10 = 0LL;
  v12 = 0LL;
  v13 = 0LL;
  *(_BYTE *)(a1 + 60) = 0;
  if ( v8 )
  {
    fc_tson::read_buffer::consume_n(a3, &v12, 8uLL);
    fc_tson::read_buffer::consume_n(a3, &v13, 8uLL);
    if ( *((_BYTE *)a3 + 24) )
    {
      *(_DWORD *)a1 = 2320;
      return 2147748112LL;
    }
    v9 = v12;
    v10 = v13;
  }
  v12 = 0LL;
  fc_tson::read_buffer::consume_n(a3, &v12, 8uLL);
  if ( *((_BYTE *)a3 + 24) )
  {
    *(_DWORD *)a1 = 2321;
    return 2147748113LL;
  }
  else if ( v8
         && (*(_BYTE *)(a1 + 48) & 1) != 0
         && (result = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, __int64))(**(_QWORD **)(a1 + 8) + 176LL))(
                        *(_QWORD *)(a1 + 8),
                        a2,
                        v9,
                        v10),
             (int)result < 0) )
  {
    *(_DWORD *)a1 = 2304;
  }
  else
  {
    result = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, __int64))(**(_QWORD **)(a1 + 8) + 80LL))(
               *(_QWORD *)(a1 + 8),
               a2,
               v5,
               v12);
    if ( (int)result >= 0 )
      return 0LL;
    else
      *(_DWORD *)a1 = 2301;
  }
  return result;
}
