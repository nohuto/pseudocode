/*
 * XREFs of IsTupleEntryMatch @ 0x140169790
 * Callers:
 *     WfpAleFindTupleStateEntry @ 0x140101C18 (WfpAleFindTupleStateEntry.c)
 * Callees:
 *     memcmp @ 0x1401B71E0 (memcmp.c)
 */

__int64 __fastcall IsTupleEntryMatch(const void *a1, int a2, _QWORD *a3, __int64 a4)
{
  int v7; // eax
  unsigned int v8; // r10d

  v7 = memcmp(a1, (const void *)(a4 + 88), 0x28uLL);
  v8 = 0;
  if ( v7 || *(_DWORD *)(a4 + 128) != a2 )
    return 0LL;
  if ( !a3 )
    return 1LL;
  LOBYTE(v8) = *a3 == *(_QWORD *)(a4 + 272);
  return v8;
}
