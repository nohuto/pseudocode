/*
 * XREFs of StringCbCopyW @ 0x1800EB16C
 * Callers:
 *     _KernelBaseBaseDllInitialize @ 0x180061E3C (_KernelBaseBaseDllInitialize.c)
 *     CreateProcessInternalW @ 0x1800AB2D0 (CreateProcessInternalW.c)
 *     BuildAppExecutionAliasCommandLine @ 0x18018EBB8 (BuildAppExecutionAliasCommandLine.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall StringCbCopyW(STRSAFE_LPWSTR pszDest, size_t cbDest, STRSAFE_LPCWSTR pszSrc)
{
  size_t v3; // r9
  __int64 v4; // rax
  STRSAFE_LPWSTR v5; // rax
  HRESULT result; // eax

  v3 = cbDest >> 1;
  if ( cbDest < 2 )
  {
    result = -2147024809;
    if ( !v3 )
      return result;
LABEL_12:
    *pszDest = 0;
    return result;
  }
  if ( v3 > 0x7FFFFFFF )
  {
    result = -2147024809;
    goto LABEL_12;
  }
  v4 = 2147483646LL;
  do
  {
    if ( !v4 )
      break;
    if ( !*pszSrc )
      break;
    *pszDest++ = *pszSrc++;
    --v4;
    --v3;
  }
  while ( v3 );
  v5 = pszDest - 1;
  if ( v3 )
    v5 = pszDest;
  *v5 = 0;
  return v3 == 0 ? 0x8007007A : 0;
}
