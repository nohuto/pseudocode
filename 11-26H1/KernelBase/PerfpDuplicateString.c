/*
 * XREFs of PerfpDuplicateString @ 0x180095090
 * Callers:
 *     PerfpCreateQueryItem @ 0x180094648 (PerfpCreateQueryItem.c)
 * Callees:
 *     memcpy_0 @ 0x1801981D9 (memcpy_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801A8010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall PerfpDuplicateString(_QWORD *a1, _WORD *a2, __int64 a3)
{
  unsigned __int64 v3; // rax
  unsigned int v6; // edi
  void *v7; // rax

  v3 = -1LL;
  do
    ++v3;
  while ( a2[v3] );
  if ( v3 > 0x7FFFFFFE )
    return 534LL;
  v6 = 2 * v3 + 2;
  v7 = (void *)(*(__int64 (__fastcall **)(_QWORD, _QWORD))(a3 + 32))(v6, *(_QWORD *)(a3 + 48));
  *a1 = v7;
  if ( !v7 )
    return 14LL;
  memcpy_0(v7, a2, v6);
  return 0LL;
}
