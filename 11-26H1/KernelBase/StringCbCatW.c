/*
 * XREFs of StringCbCatW @ 0x1800F45A8
 * Callers:
 *     CreateProcessInternalW @ 0x1800AB2D0 (CreateProcessInternalW.c)
 *     BuildAppExecutionAliasCommandLine @ 0x18018EBB8 (BuildAppExecutionAliasCommandLine.c)
 * Callees:
 *     StringCopyWorkerW_0 @ 0x1800F4644 (StringCopyWorkerW_0.c)
 */

HRESULT __stdcall StringCbCatW(STRSAFE_LPWSTR pszDest, size_t cbDest, STRSAFE_LPCWSTR pszSrc)
{
  size_t v4; // rdx
  size_t v5; // r10
  STRSAFE_LPWSTR v6; // rax
  HRESULT v7; // r8d
  size_t v9; // [rsp+20h] [rbp-18h]

  if ( cbDest < 2 )
    return -2147024809;
  v4 = cbDest >> 1;
  if ( v4 > 0x7FFFFFFF )
    return -2147024809;
  v5 = v4;
  v6 = pszDest;
  do
  {
    if ( !*v6 )
      break;
    ++v6;
    --v5;
  }
  while ( v5 );
  v7 = v5 == 0 ? 0x80070057 : 0;
  if ( v5 )
    return StringCopyWorkerW_0(&pszDest[(v4 - v5) & -(__int64)(v5 != 0)], v5, 0LL, pszSrc, v9);
  return v7;
}
