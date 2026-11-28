/*
 * XREFs of PsmGetPackageFullNameFromKey @ 0x1800B7900
 * Callers:
 *     PsmGetAumidFromKey @ 0x1800B7810 (PsmGetAumidFromKey.c)
 *     PsmEqualApplication @ 0x180145640 (PsmEqualApplication.c)
 *     PsmEqualPackage @ 0x180145730 (PsmEqualPackage.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PsmGetPackageFullNameFromKey(const wchar_t *a1, _WORD *a2, unsigned int *a3)
{
  const wchar_t *v5; // rbx
  wchar_t *v6; // rax
  int v7; // eax
  unsigned int v8; // ecx
  unsigned int v9; // r8d
  unsigned __int64 v10; // rax
  unsigned __int64 v11; // rdx
  _WORD *v12; // rcx
  __int64 result; // rax

  v5 = a1;
  v6 = wcschr(a1, 0x2Bu);
  if ( !v6 )
    return 3221227786LL;
  v7 = (_DWORD)v6 - (_DWORD)v5;
  if ( (unsigned int)(v7 - 2) > 0xFC )
    return 3221227786LL;
  v8 = *a3;
  v9 = v7 + 2;
  if ( v7 + 2 > *a3 )
  {
    result = 3221225507LL;
  }
  else
  {
    if ( v8 >= 2 )
    {
      v10 = ((unsigned __int64)v9 - 2) >> 1;
      if ( v10 > 0x7FFFFFFE )
      {
        *a2 = 0;
      }
      else
      {
        v11 = (unsigned __int64)v8 >> 1;
        do
        {
          if ( !v10 )
            break;
          if ( !*v5 )
            break;
          *a2++ = *v5++;
          --v10;
          --v11;
        }
        while ( v11 );
        v12 = a2 - 1;
        if ( v11 )
          v12 = a2;
        *v12 = 0;
      }
    }
    result = 0LL;
  }
  *a3 = v9;
  return result;
}
