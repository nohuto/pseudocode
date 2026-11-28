/*
 * XREFs of StringCbCopyExW @ 0x18012B15C
 * Callers:
 *     CreateProcessInternalW @ 0x1800AB2D0 (CreateProcessInternalW.c)
 *     BuildAppExecutionAliasCommandLine @ 0x18018EBB8 (BuildAppExecutionAliasCommandLine.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall StringCbCopyExW(
        STRSAFE_LPWSTR pszDest,
        size_t cbDest,
        STRSAFE_LPCWSTR pszSrc,
        STRSAFE_LPWSTR *ppszDestEnd,
        size_t *pcbRemaining,
        DWORD dwFlags)
{
  size_t v6; // r9
  HRESULT v9; // edx
  STRSAFE_LPCWSTR v10; // rax
  __int64 v11; // rcx
  size_t v12; // r8
  STRSAFE_LPWSTR v13; // rdx
  STRSAFE_LPWSTR v14; // rcx

  v6 = cbDest >> 1;
  if ( !pszDest && cbDest >= 2 )
  {
    v9 = -2147024809;
    if ( !v6 )
      return v9;
    goto LABEL_7;
  }
  if ( v6 > 0x7FFFFFFF )
  {
    v9 = -2147024809;
LABEL_7:
    *pszDest = 0;
    return v9;
  }
  v10 = &word_1802A5FA4;
  if ( pszSrc )
    v10 = pszSrc;
  if ( cbDest < 2 )
  {
    if ( !*v10 )
      return 0;
    v9 = pszDest != 0LL ? -2147024774 : -2147024809;
    goto LABEL_21;
  }
  v11 = 2147483646LL;
  v12 = cbDest >> 1;
  v13 = pszDest;
  do
  {
    if ( !v11 )
      break;
    if ( !*v10 )
      break;
    *v13++ = *v10++;
    --v11;
    --v12;
  }
  while ( v12 );
  v14 = v13 - 1;
  if ( v12 )
    v14 = v13;
  v9 = v12 == 0 ? 0x8007007A : 0;
  *v14 = 0;
  if ( !v12 )
  {
LABEL_21:
    if ( cbDest && v6 )
      *pszDest = 0;
  }
  return v9;
}
