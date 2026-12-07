/*
 * XREFs of Menus::CopyMenuItemString
 * Callers:
 *     Menus::ApplyMenuItemOperation
 * Callees:
 *     DesktopAlloc
 *     memmove
 *     SetLastNtError
 *     UserSetLastError
 */

char __fastcall Menus::CopyMenuItemString(__int64 a1, unsigned __int64 a2, unsigned int a3, unsigned __int64 *a4)
{
  unsigned __int64 v7; // r14
  unsigned __int64 v8; // rdx
  char *v9; // rax
  char *v10; // rdi
  int v11; // ecx

  *a4 = 0LL;
  if ( !a2 )
  {
    return 1;
  }
  if ( (a2 & 0xFFFFFFFFFFFF0000uLL) == 0 )
  {
    *a4 = a2;
    return 1;
  }
  v7 = 2LL * a3;
  if ( v7 > 0xFFFFFFFF || a3 + 1 < a3 || (v8 = 2LL * (a3 + 1), v8 > 0xFFFFFFFF) )
  {
    v11 = 87;
  }
  else
  {
    v9 = (char *)DesktopAlloc(a1, v8, 1852140885LL);
    v10 = v9;
    if ( v9 )
    {
      memmove(v9, (const void *)a2, (unsigned int)v7);
      *(_WORD *)&v10[v7] = 0;
      *a4 = (unsigned __int64)v10;
      return 1;
    }
    v11 = 8;
  }
  UserSetLastError(v11);
  return 0;
}
