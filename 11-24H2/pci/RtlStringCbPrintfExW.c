/*
 * XREFs of RtlStringCbPrintfExW @ 0x140014DD0
 * Callers:
 *     PciQueryInstanceID @ 0x140075250 (PciQueryInstanceID.c)
 *     PciQueryHardwareIDs @ 0x1400753E4 (PciQueryHardwareIDs.c)
 *     PciQueryCompatibleIDs @ 0x1400757F0 (PciQueryCompatibleIDs.c)
 *     PciQueryDeviceID @ 0x140075DA8 (PciQueryDeviceID.c)
 * Callees:
 *     RtlStringExValidateDestW @ 0x140014FA0 (RtlStringExValidateDestW.c)
 *     RtlStringExHandleFillBehindNullW @ 0x14002BCE8 (RtlStringExHandleFillBehindNullW.c)
 *     RtlStringExHandleOtherFlagsW @ 0x14002BD14 (RtlStringExHandleOtherFlagsW.c)
 */

NTSTATUS RtlStringCbPrintfExW(
        NTSTRSAFE_PWSTR pszDest,
        size_t cbDest,
        NTSTRSAFE_PWSTR *ppszDestEnd,
        size_t *pcbRemaining,
        ULONG dwFlags,
        NTSTRSAFE_PCWSTR pszFormat,
        ...)
{
  size_t v7; // rbx
  int v9; // edi
  size_t *v10; // r10
  const wchar_t *v11; // r8
  wchar_t *v12; // r12
  unsigned __int64 v13; // rsi
  int v14; // eax
  NTSTRSAFE_PWSTR ppszDestEnda; // [rsp+30h] [rbp-18h] BYREF
  size_t pcchRemaining[2]; // [rsp+38h] [rbp-10h] BYREF
  va_list Args; // [rsp+C0h] [rbp+78h] BYREF

  va_start(Args, pszFormat);
  v7 = cbDest >> 1;
  v9 = RtlStringExValidateDestW(pszDest, cbDest >> 1, (const size_t)ppszDestEnd, dwFlags);
  if ( v9 < 0 )
  {
    if ( v7 )
      *pszDest = 0;
    return v9;
  }
  v11 = pszFormat;
  v12 = pszDest;
  ppszDestEnda = pszDest;
  pcchRemaining[0] = v7;
  if ( (dwFlags & 0x100) != 0 && !pszFormat )
    v11 = (const wchar_t *)&word_140039258;
  v9 = 0;
  if ( (dwFlags & 0xFFFFE000) != 0 )
  {
    v9 = -1073741811;
    if ( v7 )
      *pszDest = 0;
  }
  else
  {
    if ( v7 )
    {
      pcchRemaining[0] = 0LL;
      v13 = v7 - 1;
      v14 = _vsnwprintf(pszDest, v7 - 1, v11, Args);
      if ( v14 < 0 || v14 > v13 )
      {
        v9 = -2147483643;
      }
      else if ( v14 != v13 )
      {
        v13 = v14;
        goto LABEL_9;
      }
      pszDest[v13] = 0;
LABEL_9:
      v7 -= v13;
      v12 = &pszDest[v13];
      ppszDestEnda = v12;
      pcchRemaining[0] = v7;
      if ( v9 >= 0 )
      {
        if ( (dwFlags & 0x200) != 0 )
          RtlStringExHandleFillBehindNullW(&pszDest[v13], (cbDest & 1) + 2 * v7, dwFlags);
LABEL_12:
        v10 = pcbRemaining;
LABEL_13:
        if ( ppszDestEnd )
          *ppszDestEnd = v12;
        if ( v10 )
          *v10 = (cbDest & 1) + 2 * v7;
        return v9;
      }
      goto LABEL_26;
    }
    if ( !*v11 )
      goto LABEL_13;
    v9 = pszDest != 0LL ? -2147483643 : -1073741811;
  }
LABEL_26:
  if ( (dwFlags & 0x1C00) != 0 && cbDest )
  {
    RtlStringExHandleOtherFlagsW(pszDest, cbDest, (size_t)v11, &ppszDestEnda, pcchRemaining, dwFlags);
    v12 = ppszDestEnda;
    v7 = pcchRemaining[0];
  }
  if ( (int)(v9 + 0x80000000) < 0 || v9 == -2147483643 )
    goto LABEL_12;
  return v9;
}
