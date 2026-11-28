/*
 * XREFs of PathIsUNCServerShareA @ 0x1801425D0
 * Callers:
 *     <none>
 * Callees:
 *     StrChrA @ 0x18001B410 (StrChrA.c)
 *     ?PathIsUNCExA@@YAHPEBDPEAPEBD@Z @ 0x180103218 (-PathIsUNCExA@@YAHPEBDPEAPEBD@Z.c)
 */

BOOL __stdcall PathIsUNCServerShareA(LPCSTR pszPath)
{
  int IsUNCExA; // ebx
  PSTR v2; // rax
  PCSTR pszStart; // [rsp+30h] [rbp+8h] BYREF

  IsUNCExA = 0;
  if ( pszPath )
  {
    pszStart = 0LL;
    IsUNCExA = PathIsUNCExA(pszPath, &pszStart);
    if ( IsUNCExA )
    {
      v2 = StrChrA(pszStart, 0x5Cu);
      if ( !v2 || StrChrA(v2 + 1, 0x5Cu) )
        return 0;
    }
  }
  return IsUNCExA;
}
