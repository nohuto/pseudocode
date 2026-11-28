/*
 * XREFs of PsmGetApplicationNameFromKey @ 0x1800B79E0
 * Callers:
 *     PsmGetAumidFromKey @ 0x1800B7810 (PsmGetAumidFromKey.c)
 *     PsmEqualApplication @ 0x180145640 (PsmEqualApplication.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PsmGetApplicationNameFromKey(const wchar_t *a1, _WORD *a2, unsigned int *a3)
{
  wchar_t *v5; // rax
  _WORD *v6; // r9
  __int64 result; // rax
  _WORD *v8; // rcx
  _WORD *v9; // rcx
  int v10; // ecx
  unsigned int v11; // r8d
  unsigned __int64 v12; // rax
  unsigned __int64 v13; // rdx

  v5 = wcschr(a1, 0x2Bu);
  if ( !v5 )
    return 3221227786LL;
  v6 = v5 + 1;
  if ( v5[1] == 35 )
    return 3221227786LL;
  v9 = v5 + 1;
  do
  {
    if ( !*v9 )
      break;
    if ( *v9 == 42 )
      break;
    ++v9;
  }
  while ( *v9 != 35 );
  if ( v6 == v9 )
    return 3221227786LL;
  v10 = (_DWORD)v9 - (_DWORD)v6;
  if ( (unsigned int)(v10 - 2) > 0x7E )
    return 3221227786LL;
  v11 = v10 + 2;
  if ( v10 + 2 > *a3 )
  {
    result = 3221225507LL;
  }
  else
  {
    if ( *a3 >= 2 )
    {
      v12 = ((unsigned __int64)v11 - 2) >> 1;
      if ( v12 > 0x7FFFFFFE )
      {
        *a2 = 0;
      }
      else
      {
        v13 = (unsigned __int64)*a3 >> 1;
        do
        {
          if ( !v12 )
            break;
          if ( !*v6 )
            break;
          *a2++ = *v6++;
          --v12;
          --v13;
        }
        while ( v13 );
        v8 = a2 - 1;
        if ( v13 )
          v8 = a2;
        *v8 = 0;
      }
    }
    result = 0LL;
  }
  *a3 = v11;
  return result;
}
