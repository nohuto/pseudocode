/*
 * XREFs of Fl6tpMapNonUnicastAddress @ 0x14012A1C0
 * Callers:
 *     Fl6tMapAddress @ 0x1401A3EB0 (Fl6tMapAddress.c)
 * Callees:
 *     memmove @ 0x1401B75C0 (memmove.c)
 *     memset @ 0x1401B78C0 (memset.c)
 */

__int64 __fastcall Fl6tpMapNonUnicastAddress(void *a1, __int64 a2, __int64 a3)
{
  bool v4; // zf
  size_t v5; // r8

  v4 = *(_DWORD *)(a3 + 1176) == 2;
  v5 = *(unsigned __int8 *)(a3 + 1162);
  if ( v4 )
    memmove(a1, (const void *)(v5 + a3 + 1464), v5);
  else
    memset(a1, 0, v5);
  return 0LL;
}
