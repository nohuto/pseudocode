/*
 * XREFs of LfsCheckSubsequentLogPage @ 0x140285DFC
 * Callers:
 *     LfsFindLastLsn @ 0x140126390 (LfsFindLastLsn.c)
 *     LfsWrite @ 0x1401F73D0 (LfsWrite.c)
 * Callees:
 *     <none>
 */

char __fastcall LfsCheckSubsequentLogPage(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  char v4; // r10
  __int64 v5; // rbx
  __int64 v7; // [rsp+10h] [rbp+10h]

  v4 = 1;
  if ( (unsigned int)(*(_DWORD *)a2 - 1) > 0xFFFFFFFD )
    return 0;
  v5 = *(_QWORD *)(a2 + 8) >> *(_DWORD *)(a1 + 124);
  if ( v5 < a4 )
  {
    if ( v5 != a4 - 1 )
      return 0;
    if ( *(_QWORD *)(a1 + 56) != a3 )
      return 0;
    LODWORD(v7) = *(_DWORD *)(a1 + 48) & (*(_QWORD *)(a2 + 8) << *(_DWORD *)(a1 + 120) >> ((unsigned __int8)*(_DWORD *)(a1 + 120)
                                                                                         - 3));
    HIDWORD(v7) = *(_QWORD *)(a2 + 8) << *(_DWORD *)(a1 + 120) >> ((unsigned __int8)*(_DWORD *)(a1 + 120) - 3) >> 32;
    if ( a3 == v7 || *(__int16 *)(a1 + 422) < 2 && *(_DWORD *)(a2 + 60) )
      return 0;
  }
  return v4;
}
