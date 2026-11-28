/*
 * XREFs of NtfsCheckLinkForNewLink @ 0x1400D27F4
 * Callers:
 *     NtfsSetLinkInfo @ 0x1401CFD80 (NtfsSetLinkInfo.c)
 * Callees:
 *     memcmp @ 0x14005B4E0 (memcmp.c)
 */

bool __fastcall NtfsCheckLinkForNewLink(__int64 a1, __int64 a2, int a3, const void **a4, __int64 a5)
{
  char v5; // bl

  if ( a3 == *(_DWORD *)(a1 + 8) )
    *(_BYTE *)(a5 + 1) |= 2u;
  v5 = *(_BYTE *)(a5 + 1);
  if ( !memcmp((const void *)(a2 + 66), a4[1], *(unsigned __int16 *)a4) )
  {
    v5 |= 4u;
    *(_BYTE *)(a5 + 1) = v5;
  }
  return (v5 & 6) == 6;
}
