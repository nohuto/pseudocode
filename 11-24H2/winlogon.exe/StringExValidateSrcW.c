/*
 * XREFs of StringExValidateSrcW
 * Callers:
 *     ?StringCchCopyExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z
 *     EasGetOSVolume
 * Callees:
 *     <none>
 */

HRESULT __stdcall StringExValidateSrcW(
        STRSAFE_PCNZWCH *ppszSrc,
        size_t *pcchToRead,
        const size_t cchMax,
        DWORD dwFlags)
{
  if ( (dwFlags & 0x100) != 0 && !*ppszSrc )
  {
    *ppszSrc = (STRSAFE_PCNZWCH)&pPassword;
  }
  return 0;
}
