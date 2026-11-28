/*
 * XREFs of ?StringCchCatA@@YAJPEAD_KPEBD@Z @ 0x18014227C
 * Callers:
 *     ?_UnExpandEnvironmentString@@YAHP6AKPEAXPEBDPEADK@Z0112I@Z @ 0x180142444 (-_UnExpandEnvironmentString@@YAHP6AKPEAXPEBDPEADK@Z0112I@Z.c)
 *     PathRelativePathToA @ 0x180142C10 (PathRelativePathToA.c)
 * Callees:
 *     StringCopyWorkerA_0 @ 0x1800E82C8 (StringCopyWorkerA_0.c)
 */

__int64 __fastcall StringCchCatA(char *a1, size_t a2, const char *a3)
{
  size_t v4; // r9
  char *v5; // rax
  unsigned int v6; // r8d

  v4 = a2;
  if ( a2 - 1 > 0x7FFFFFFE )
  {
    return (unsigned int)-2147024809;
  }
  else
  {
    v5 = a1;
    do
    {
      if ( !*v5 )
        break;
      ++v5;
      --a2;
    }
    while ( a2 );
    v6 = a2 == 0 ? 0x80070057 : 0;
    if ( a2 )
      return (unsigned int)StringCopyWorkerA_0(&a1[(v4 - a2) & -(__int64)(a2 != 0)], a2, 0LL, a3, 0x7FFFFFFEuLL);
  }
  return v6;
}
