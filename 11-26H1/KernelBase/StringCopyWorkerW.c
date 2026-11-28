/*
 * XREFs of StringCopyWorkerW @ 0x1800A8640
 * Callers:
 *     WerpRegisterMetadata @ 0x1800A65FC (WerpRegisterMetadata.c)
 *     ?StringCbCopyW@@YAJPEA_W_KPEB_W@Z @ 0x1800A85F4 (-StringCbCopyW@@YAJPEA_W_KPEB_W@Z.c)
 *     WerpRegisterRestart @ 0x1800A8AFC (WerpRegisterRestart.c)
 *     WerpGetDebugger @ 0x1800AA3EC (WerpGetDebugger.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall StringCopyWorkerW(
        STRSAFE_LPWSTR pszDest,
        size_t cchDest,
        size_t *pcchNewDestLength,
        STRSAFE_PCNZWCH pszSrc,
        size_t cchToCopy)
{
  __int64 i; // rax
  STRSAFE_LPWSTR v7; // rcx
  HRESULT result; // eax

  for ( i = 2147483646LL; cchDest; --cchDest )
  {
    if ( !i )
      break;
    if ( !*pszSrc )
      break;
    *pszDest++ = *pszSrc++;
    --i;
  }
  v7 = pszDest - 1;
  if ( cchDest )
    v7 = pszDest;
  *v7 = 0;
  result = -2147024774;
  if ( cchDest )
    return 0;
  return result;
}
