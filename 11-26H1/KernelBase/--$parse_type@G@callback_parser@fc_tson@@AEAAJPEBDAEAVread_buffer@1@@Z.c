/*
 * XREFs of ??$parse_type@G@callback_parser@fc_tson@@AEAAJPEBDAEAVread_buffer@1@@Z @ 0x18017A344
 * Callers:
 *     ?parse@callback_parser@fc_tson@@AEAAJAEAW4archive_marker@details@2@PEBD@Z @ 0x18017E560 (-parse@callback_parser@fc_tson@@AEAAJAEAW4archive_marker@details@2@PEBD@Z.c)
 * Callees:
 *     ?consume_n@read_buffer@fc_tson@@QEAA_NPEAX_K@Z @ 0x18017DC28 (-consume_n@read_buffer@fc_tson@@QEAA_NPEAX_K@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801A8010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall fc_tson::callback_parser::parse_type<unsigned short>(
        __int64 a1,
        __int64 a2,
        fc_tson::read_buffer *a3)
{
  bool v3; // zf
  unsigned int v5; // r14d
  char v7; // r13
  unsigned __int16 v8; // r12
  unsigned __int16 v9; // r15
  __int64 result; // rax
  __int64 v11; // rdi
  unsigned int v12; // [rsp+70h] [rbp+40h] BYREF
  __int64 v13; // [rsp+78h] [rbp+48h]
  unsigned __int16 v14; // [rsp+88h] [rbp+58h] BYREF

  v13 = a2;
  v3 = (*(_BYTE *)(a1 + 52) & 8) == 0;
  v5 = *(_DWORD *)(a1 + 56);
  v12 = v5;
  if ( !v3 )
  {
    fc_tson::read_buffer::consume_n(a3, &v12, 4uLL);
    v5 = v12;
  }
  v7 = *(_BYTE *)(a1 + 60);
  v8 = 0;
  v9 = 0;
  v14 = 0;
  LOWORD(v12) = 0;
  *(_BYTE *)(a1 + 60) = 0;
  if ( v7 )
  {
    fc_tson::read_buffer::consume_n(a3, &v12, 2uLL);
    fc_tson::read_buffer::consume_n(a3, &v14, 2uLL);
    if ( *((_BYTE *)a3 + 24) )
    {
      *(_DWORD *)a1 = 2320;
      return 2147748112LL;
    }
    v9 = v12;
    v8 = v14;
  }
  LOWORD(v12) = 0;
  fc_tson::read_buffer::consume_n(a3, &v12, 2uLL);
  if ( *((_BYTE *)a3 + 24) )
  {
    *(_DWORD *)a1 = 2321;
    return 2147748113LL;
  }
  else
  {
    v11 = v13;
    if ( v7
      && (*(_BYTE *)(a1 + 48) & 1) != 0
      && (result = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD))(**(_QWORD **)(a1 + 8) + 176LL))(
                     *(_QWORD *)(a1 + 8),
                     v13,
                     v9,
                     v8),
          (int)result < 0) )
    {
      *(_DWORD *)a1 = 2304;
    }
    else
    {
      result = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD))(**(_QWORD **)(a1 + 8) + 128LL))(
                 *(_QWORD *)(a1 + 8),
                 v11,
                 v5,
                 (unsigned __int16)v12);
      if ( (int)result >= 0 )
        return 0LL;
      else
        *(_DWORD *)a1 = 2301;
    }
  }
  return result;
}
