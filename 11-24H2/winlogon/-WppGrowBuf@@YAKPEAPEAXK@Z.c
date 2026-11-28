/*
 * XREFs of ?WppGrowBuf@@YAKPEAPEAXK@Z @ 0x140073738
 * Callers:
 *     ?WppStart@@YAKEK@Z @ 0x140033460 (-WppStart@@YAKEK@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WppGrowBuf(void **a1, unsigned int a2)
{
  unsigned int v2; // ebx
  SIZE_T v3; // rsi
  HLOCAL v5; // rax
  HLOCAL v7; // rax

  v2 = 0;
  v3 = a2;
  if ( *a1 )
  {
    if ( LocalSize(*a1) >= a2 )
      return v2;
    v7 = LocalReAlloc(*a1, v3, 2u);
    if ( v7 )
    {
      *a1 = v7;
      return v2;
    }
    return GetLastError();
  }
  v5 = LocalAlloc(0, a2);
  *a1 = v5;
  if ( !v5 )
    return GetLastError();
  return v2;
}
