/*
 * XREFs of ??$parse_type@E@callback_parser@fc_tson@@AEAAJPEBDAEAVread_buffer@1@@Z @ 0x18017A0A4
 * Callers:
 *     ?parse@callback_parser@fc_tson@@AEAAJAEAW4archive_marker@details@2@PEBD@Z @ 0x18017E560 (-parse@callback_parser@fc_tson@@AEAAJAEAW4archive_marker@details@2@PEBD@Z.c)
 * Callees:
 *     ?consume_n@read_buffer@fc_tson@@QEAA_NPEAX_K@Z @ 0x18017DC28 (-consume_n@read_buffer@fc_tson@@QEAA_NPEAX_K@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801A8010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall fc_tson::callback_parser::parse_type<unsigned char>(
        __int64 a1,
        __int64 a2,
        fc_tson::read_buffer *a3)
{
  bool v3; // zf
  unsigned int v5; // r14d
  char v7; // r13
  unsigned __int8 v8; // r12
  unsigned __int8 v9; // r15
  __int64 result; // rax
  __int64 v11; // r9
  __int64 v12; // rdi
  unsigned int v13; // [rsp+70h] [rbp+40h] BYREF
  __int64 v14; // [rsp+78h] [rbp+48h]
  unsigned __int8 v15; // [rsp+88h] [rbp+58h] BYREF

  v14 = a2;
  v3 = (*(_BYTE *)(a1 + 52) & 8) == 0;
  v5 = *(_DWORD *)(a1 + 56);
  v13 = v5;
  if ( !v3 )
  {
    fc_tson::read_buffer::consume_n(a3, &v13, 4uLL);
    v5 = v13;
  }
  v7 = *(_BYTE *)(a1 + 60);
  v8 = 0;
  v9 = 0;
  v15 = 0;
  LOBYTE(v13) = 0;
  *(_BYTE *)(a1 + 60) = 0;
  if ( v7 )
  {
    fc_tson::read_buffer::consume_n(a3, &v13, 1uLL);
    fc_tson::read_buffer::consume_n(a3, &v15, 1uLL);
    if ( *((_BYTE *)a3 + 24) )
    {
      *(_DWORD *)a1 = 2320;
      return 2147748112LL;
    }
    v9 = v13;
    v8 = v15;
  }
  LOBYTE(v13) = 0;
  fc_tson::read_buffer::consume_n(a3, &v13, 1uLL);
  if ( *((_BYTE *)a3 + 24) )
  {
    *(_DWORD *)a1 = 2321;
    return 2147748113LL;
  }
  else
  {
    v12 = v14;
    if ( v7
      && (*(_BYTE *)(a1 + 48) & 1) != 0
      && (result = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD))(**(_QWORD **)(a1 + 8) + 176LL))(
                     *(_QWORD *)(a1 + 8),
                     v14,
                     v9,
                     v8),
          (int)result < 0) )
    {
      *(_DWORD *)a1 = 2304;
    }
    else
    {
      LOBYTE(v11) = v13;
      result = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, __int64))(**(_QWORD **)(a1 + 8) + 144LL))(
                 *(_QWORD *)(a1 + 8),
                 v12,
                 v5,
                 v11);
      if ( (int)result >= 0 )
        return 0LL;
      else
        *(_DWORD *)a1 = 2301;
    }
  }
  return result;
}
