/*
 * XREFs of ??$parse_string@D@callback_parser@fc_tson@@AEAAJPEBDAEAVread_buffer@1@@Z @ 0x180179CD8
 * Callers:
 *     ?parse@callback_parser@fc_tson@@AEAAJAEAW4archive_marker@details@2@PEBD@Z @ 0x18017E560 (-parse@callback_parser@fc_tson@@AEAAJAEAW4archive_marker@details@2@PEBD@Z.c)
 * Callees:
 *     ??$consume@E@read_buffer@fc_tson@@QEAA_NAEAE@Z @ 0x1801795FC (--$consume@E@read_buffer@fc_tson@@QEAA_NAEAE@Z.c)
 *     ?consume_n@read_buffer@fc_tson@@QEAA_NPEAX_K@Z @ 0x18017DC28 (-consume_n@read_buffer@fc_tson@@QEAA_NPEAX_K@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801A8010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall fc_tson::callback_parser::parse_string<char>(__int64 a1, __int64 a2, __int64 a3)
{
  bool v3; // zf
  __int64 v7; // rcx
  unsigned int v8; // r10d
  __int16 v9; // r9
  char v10; // r9
  unsigned __int16 v11; // r9
  __int64 v12; // rdx
  __int64 v13; // r9
  __int64 result; // rax
  int v15; // [rsp+40h] [rbp+8h] BYREF

  v3 = (*(_BYTE *)(a1 + 52) & 8) == 0;
  v15 = *(_DWORD *)(a1 + 56);
  if ( !v3 )
    fc_tson::read_buffer::consume_n((fc_tson::read_buffer *)a3, &v15, 4uLL);
  LOBYTE(v15) = 0;
  fc_tson::read_buffer::consume<unsigned char>(a3, &v15);
  if ( *(_BYTE *)(a3 + 24) )
    goto LABEL_16;
  if ( !(_BYTE)v15 )
    goto LABEL_14;
  v9 = (unsigned __int8)v15;
  if ( (v15 & 0x80u) != 0 )
  {
    LOBYTE(v15) = 0;
    fc_tson::read_buffer::consume<unsigned char>(v7, &v15);
    if ( !*(_BYTE *)(a3 + 24) )
    {
      v9 = (unsigned __int8)v15 | ((v10 & 0x7F) << 8);
      goto LABEL_8;
    }
LABEL_16:
    *(_DWORD *)a1 = 2322;
    return 2147748114LL;
  }
LABEL_8:
  v11 = v9 - 1;
  if ( v11 )
  {
    v12 = v11;
    v13 = *(_QWORD *)(a3 + 8);
    if ( (unsigned __int64)(v13 + v12) <= *(_QWORD *)(a3 + 16) )
    {
      *(_QWORD *)(a3 + 8) = v13 + v12;
      result = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(**(_QWORD **)(a1 + 8) + 56LL))(
                 *(_QWORD *)(a1 + 8),
                 a2,
                 v8);
      if ( (int)result < 0 )
      {
        *(_DWORD *)a1 = 2302;
        return result;
      }
      return 0LL;
    }
    *(_BYTE *)(a3 + 24) = 1;
    result = 2147748115LL;
    *(_DWORD *)a1 = 2323;
    return result;
  }
LABEL_14:
  result = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, const CHAR *, _QWORD))(**(_QWORD **)(a1 + 8) + 56LL))(
             *(_QWORD *)(a1 + 8),
             a2,
             v8,
             pszBase,
             0LL);
  if ( (int)result >= 0 )
    return 0LL;
  *(_DWORD *)a1 = 2304;
  return result;
}
