/*
 * XREFs of RtlStringCbPrintfW @ 0x1400168B0
 * Callers:
 *     PciInitializeBusNumberArbiter @ 0x1400512EC (PciInitializeBusNumberArbiter.c)
 *     PciProcessNewDevice @ 0x140059D08 (PciProcessNewDevice.c)
 *     PciInitializeMemoryArbiter @ 0x14006F2E4 (PciInitializeMemoryArbiter.c)
 *     PciGetSavedSlotInformation @ 0x140072B94 (PciGetSavedSlotInformation.c)
 *     PciSaveSlotInformation @ 0x140073AD4 (PciSaveSlotInformation.c)
 *     PciConstructMessageString @ 0x140077DE0 (PciConstructMessageString.c)
 *     PciCfgGetRawConfigSpaceRangesToCapture @ 0x140081904 (PciCfgGetRawConfigSpaceRangesToCapture.c)
 *     PciInitializeIoArbiter @ 0x140084778 (PciInitializeIoArbiter.c)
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
    if ( v7 >= 0 && v7 <= v5 )
    {
      if ( v7 != v5 )
        return v6;
    }
    else
    {
      v6 = -2147483643;
    }
    pszDest[v5] = 0;
  }
  return v6;
}
