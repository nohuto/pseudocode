/*
 * XREFs of PathCchAddBackslash @ 0x1800DCC40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall PathCchAddBackslash(PWSTR pszPath, size_t cchPath)
{
  size_t v2; // r9
  HRESULT v4; // ecx
  size_t v6; // rdx
  WCHAR *v7; // r8
  size_t v8; // r10
  char *v9; // r9
  WCHAR v10; // ax
  WCHAR *v11; // rax

  v2 = -1LL;
  do
    ++v2;
  while ( pszPath[v2] );
  if ( v2 >= cchPath )
    return -2147024774;
  v6 = cchPath - v2;
  v7 = &pszPath[v2];
  if ( !v2 || *(v7 - 1) == 92 )
    return 1;
  if ( v6 - 1 > 0x7FFFFFFE )
  {
    v4 = -2147024809;
    if ( v6 )
      *v7 = 0;
  }
  else
  {
    v8 = v6 - cchPath + v2 + 2147483646;
    v9 = (char *)((char *)L"\\" - (char *)v7);
    do
    {
      if ( !v8 )
        break;
      v10 = *(WCHAR *)((char *)v7 + (_QWORD)v9);
      if ( !v10 )
        break;
      *v7 = v10;
      --v8;
      ++v7;
      --v6;
    }
    while ( v6 );
    v11 = v7 - 1;
    if ( v6 )
      v11 = v7;
    *v11 = 0;
    return v6 == 0 ? 0x8007007A : 0;
  }
  return v4;
}
