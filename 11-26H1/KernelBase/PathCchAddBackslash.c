/*
 * XREFs of PathCchAddBackslash @ 0x1800D22E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall PathCchAddBackslash(PWSTR pszPath, size_t cchPath)
{
  size_t v2; // rax
  HRESULT v3; // ecx
  WCHAR *v5; // r8
  unsigned __int64 v6; // rdx
  __int64 v7; // rax
  const WCHAR *v8; // r9
  WCHAR *v9; // rcx

  v2 = -1LL;
  do
    ++v2;
  while ( pszPath[v2] );
  if ( v2 >= cchPath )
    return -2147024774;
  if ( !v2 )
    return 1;
  v5 = &pszPath[v2];
  if ( *(v5 - 1) == 92 )
    return 1;
  v6 = cchPath - v2;
  if ( !v6 )
    return -2147024809;
  if ( v6 > 0x7FFFFFFF )
  {
    v3 = -2147024809;
    *v5 = 0;
  }
  else
  {
    v7 = 2147483646LL;
    v8 = L"\\";
    do
    {
      if ( !v7 )
        break;
      if ( !*v8 )
        break;
      *v5++ = *v8++;
      --v7;
      --v6;
    }
    while ( v6 );
    v9 = v5 - 1;
    if ( v6 )
      v9 = v5;
    *v9 = 0;
    return v6 == 0 ? 0x8007007A : 0;
  }
  return v3;
}
