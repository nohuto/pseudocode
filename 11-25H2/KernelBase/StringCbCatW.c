/*
 * XREFs of StringCbCatW @ 0x1800F49F8
 * Callers:
 *     CreateProcessInternalW @ 0x18006B770 (CreateProcessInternalW.c)
 *     BuildAppExecutionAliasCommandLine @ 0x18018FE8C (BuildAppExecutionAliasCommandLine.c)
 * Callees:
 *     StringCopyWorkerW_0 @ 0x1800F4A70 (StringCopyWorkerW_0.c)
 */

HRESULT __stdcall StringCbCatW(STRSAFE_LPWSTR pszDest, size_t cbDest, STRSAFE_LPCWSTR pszSrc)
{
  size_t v3; // rdx
  size_t v5; // r9
  STRSAFE_LPWSTR v6; // rax
  HRESULT result; // eax
  size_t v8; // rcx
  size_t v9; // [rsp+20h] [rbp-18h]

  v3 = cbDest >> 1;
  if ( v3 - 1 > 0x7FFFFFFE )
    return -2147024809;
  v5 = v3;
  v6 = pszDest;
  do
  {
    if ( !*v6 )
      break;
    ++v6;
    --v5;
  }
  while ( v5 );
  result = v5 == 0 ? 0x80070057 : 0;
  if ( v5 )
    v8 = v3 - v5;
  else
    v8 = 0LL;
  if ( v5 )
    return StringCopyWorkerW_0(&pszDest[v8], v3 - v8, 0LL, pszSrc, v9);
  return result;
}
