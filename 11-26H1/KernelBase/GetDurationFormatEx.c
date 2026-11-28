/*
 * XREFs of GetDurationFormatEx @ 0x180111140
 * Callers:
 *     <none>
 * Callees:
 *     SetLastError_0 @ 0x18000DE68 (SetLastError_0.c)
 *     GetNamedLocaleHashNode @ 0x180022EA0 (GetNamedLocaleHashNode.c)
 *     GetDurationFormatWorker @ 0x180080BE4 (GetDurationFormatWorker.c)
 */

int __stdcall GetDurationFormatEx(
        LPCWSTR lpLocaleName,
        DWORD dwFlags,
        const SYSTEMTIME *lpDuration,
        ULONGLONG ullDuration,
        LPCWSTR lpFormat,
        LPWSTR lpDurationStr,
        int cchDuration)
{
  __int64 NamedLocaleHashNode; // r10
  DWORD v11; // ecx

  NamedLocaleHashNode = GetNamedLocaleHashNode(lpLocaleName, 0LL);
  if ( !NamedLocaleHashNode || cchDuration < 0 || !lpDurationStr && cchDuration || lpDuration && ullDuration )
  {
    v11 = 87;
LABEL_3:
    SetLastError_0(v11);
    return 0;
  }
  if ( (dwFlags & 0xBFFFFFFF) != 0 || lpFormat && (dwFlags & 0x80000000) != 0 )
  {
    v11 = 1004;
    goto LABEL_3;
  }
  return GetDurationFormatWorker(
           NamedLocaleHashNode,
           (__int64)lpDurationStr,
           &lpDuration->wYear,
           ullDuration,
           (__int64)lpFormat,
           (__int64)lpDurationStr,
           cchDuration);
}
