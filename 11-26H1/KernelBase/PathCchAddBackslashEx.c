/*
 * XREFs of PathCchAddBackslashEx @ 0x180095FB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall PathCchAddBackslashEx(PWSTR pszPath, size_t cchPath, PWSTR *ppszEnd, size_t *pcchRemaining)
{
  size_t v5; // rax
  size_t v7; // rbx
  WCHAR *v8; // r11
  __int64 v9; // rcx
  const WCHAR *v10; // r8
  size_t v11; // rax
  WCHAR *v12; // rdx
  __int64 v13; // r10
  HRESULT v14; // edx

  if ( ppszEnd )
    *ppszEnd = 0LL;
  if ( pcchRemaining )
    *pcchRemaining = 0LL;
  v5 = -1LL;
  do
    ++v5;
  while ( pszPath[v5] );
  if ( v5 >= cchPath )
    return -2147024774;
  v7 = cchPath - v5;
  v8 = &pszPath[v5];
  if ( !v5 || *(v8 - 1) == 92 )
  {
    v14 = 1;
  }
  else
  {
    if ( v7 )
    {
      if ( v7 > 0x7FFFFFFF )
      {
        v14 = -2147024809;
        *v8 = 0;
      }
      else
      {
        v9 = 2147483646LL;
        v10 = L"\\";
        v11 = cchPath - v5;
        v12 = v8;
        v13 = 0LL;
        while ( v9 && *v10 )
        {
          *v12++ = *v10++;
          --v9;
          ++v13;
          if ( !--v11 )
          {
            *(v12 - 1) = 0;
            v8 += v13 - 1;
            v14 = -2147024774;
            v7 -= v13 - 1;
            goto LABEL_19;
          }
        }
        v8 += v13;
        *v12 = 0;
        v14 = 0;
        v7 -= v13;
      }
    }
    else
    {
      v14 = -2147024809;
    }
LABEL_19:
    if ( v14 < 0 )
      return v14;
  }
  if ( ppszEnd )
    *ppszEnd = v8;
  if ( pcchRemaining )
    *pcchRemaining = v7;
  return v14;
}
