/*
 * XREFs of RtlStringCbPrintfW @ 0x14000DDCC
 * Callers:
 *     CheckIppUsbAltIndex @ 0x14000DBE4 (CheckIppUsbAltIndex.c)
 *     CheckOptInWinUsbPrint @ 0x1400234A8 (CheckOptInWinUsbPrint.c)
 *     USBC_QueryKseDeviceFlags @ 0x1400274F8 (USBC_QueryKseDeviceFlags.c)
 *     HandlePdoLocationInformation @ 0x14002B40C (HandlePdoLocationInformation.c)
 * Callees:
 *     <none>
 */

NTSTATUS RtlStringCbPrintfW(NTSTRSAFE_PWSTR pszDest, size_t cbDest, NTSTRSAFE_PCWSTR pszFormat, ...)
{
  size_t v3; // rdx
  unsigned __int64 v5; // rsi
  NTSTATUS v6; // edi
  int v7; // eax
  va_list Args; // [rsp+78h] [rbp+20h] BYREF

  va_start(Args, pszFormat);
  v3 = cbDest >> 1;
  if ( v3 - 1 > 0x7FFFFFFE )
  {
    v6 = -1073741811;
    if ( v3 )
      *pszDest = 0;
  }
  else
  {
    v5 = v3 - 1;
    v6 = 0;
    v7 = _vsnwprintf(pszDest, v3 - 1, pszFormat, Args);
    if ( v7 < 0 || v7 > v5 )
    {
      v6 = -2147483643;
    }
    else if ( v7 != v5 )
    {
      return v6;
    }
    pszDest[v5] = 0;
  }
  return v6;
}
