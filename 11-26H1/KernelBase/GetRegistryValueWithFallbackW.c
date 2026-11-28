/*
 * XREFs of GetRegistryValueWithFallbackW @ 0x1800F7EA0
 * Callers:
 *     <none>
 * Callees:
 *     RegGetValueW @ 0x180059500 (RegGetValueW.c)
 */

__int64 __fastcall GetRegistryValueWithFallbackW(
        HKEY a1,
        const WCHAR *a2,
        HKEY a3,
        const WCHAR *a4,
        const WCHAR *lpValue,
        DWORD dwFlags,
        DWORD *pdwType,
        PVOID pvData,
        DWORD pcbData,
        DWORD *a10)
{
  DWORD v10; // edi
  unsigned int ValueW; // edx

  v10 = pcbData;
  if ( !a1 && !a3 )
    return 87LL;
  ValueW = 3;
  if ( !a1 || (ValueW = RegGetValueW(a1, a2, lpValue, dwFlags, pdwType, pvData, &pcbData), ValueW - 2 <= 1) )
  {
    if ( a3 )
    {
      pcbData = v10;
      ValueW = RegGetValueW(a3, a4, lpValue, dwFlags, pdwType, pvData, &pcbData);
    }
  }
  if ( a10 )
    *a10 = pcbData;
  return ValueW;
}
