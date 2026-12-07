/*
 * XREFs of RtlStringCbPrintfExW
 * Callers:
 *     ACPIBusIrpQueryCompatibleId
 *     ACPIBusIrpQueryDeviceId
 *     ACPIBusIrpQueryHardwareId
 * Callees:
 *     memset
 *     RtlStringExHandleOtherFlagsW_0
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
  size_t v7; // rdi
  const wchar_t *v9; // r8
  NTSTRSAFE_PWSTR v10; // r13
  NTSTATUS v11; // ebx
  unsigned __int64 v13; // r15
  int v14; // eax
  size_t v15; // r8
  NTSTRSAFE_PWSTR ppszDestEnda; // [rsp+30h] [rbp-18h] BYREF
  size_t pcchRemaining[2]; // [rsp+38h] [rbp-10h] BYREF
  size_t *v19; // [rsp+A8h] [rbp+60h]
  va_list Args; // [rsp+C0h] [rbp+78h] BYREF

  va_start(Args, pszFormat);
  v19 = pcbRemaining;
  v7 = cbDest >> 1;
  if ( (dwFlags & 0x100) == 0 )
  {
    if ( cbDest >= 2 )
    {
      goto LABEL_4;
    }
LABEL_21:
    v11 = STATUS_INVALID_PARAMETER;
    if ( v7 )
    {
      *pszDest = 0;
    }
    return v11;
  }
  if ( !pszDest && cbDest >= 2 )
  {
    goto LABEL_21;
  }
LABEL_4:
  if ( v7 > 0x7FFFFFFF )
  {
    goto LABEL_21;
  }
  v9 = pszFormat;
  v10 = pszDest;
  ppszDestEnda = pszDest;
  pcchRemaining[0] = cbDest >> 1;
  if ( (dwFlags & 0x100) != 0 && !pszFormat )
  {
    v9 = (const wchar_t *)&cchOriginalDestLength;
  }
  if ( (dwFlags & 0xFFFFE000) != 0 )
  {
    v11 = STATUS_INVALID_PARAMETER;
    if ( cbDest >= 2 )
    {
      *pszDest = 0;
    }
    goto LABEL_11;
  }
  if ( cbDest >= 2 )
  {
    pcchRemaining[0] = 0LL;
    v13 = v7 - 1;
    v14 = _vsnwprintf(pszDest, v7 - 1, v9, Args);
    if ( v14 < 0 || v14 > v13 )
    {
      v11 = STATUS_BUFFER_OVERFLOW;
    }
    else
    {
      v11 = 0;
      if ( v14 != v13 )
      {
        v13 = v14;
        goto LABEL_34;
      }
    }
    pszDest[v13] = 0;
LABEL_34:
    v7 -= v13;
    v10 = &pszDest[v13];
    ppszDestEnda = v10;
    pcchRemaining[0] = v7;
    if ( v11 >= 0 )
    {
      if ( (dwFlags & 0x200) != 0 )
      {
        v15 = cbDest & 1 | (2 * v7);
        if ( v15 > 2 )
        {
          memset(v10 + 1, (unsigned __int8)dwFlags, v15 - 2);
        }
      }
      goto LABEL_15;
    }
    goto LABEL_11;
  }
  if ( !*v9 )
  {
    v11 = 0;
    goto LABEL_16;
  }
  v11 = pszDest != 0LL ? -2147483643 : -1073741811;
LABEL_11:
  if ( (dwFlags & 0x1C00) != 0 && cbDest )
  {
    RtlStringExHandleOtherFlagsW_0(pszDest, cbDest, (size_t)v9, &ppszDestEnda, pcchRemaining, dwFlags);
    v10 = ppszDestEnda;
    v7 = pcchRemaining[0];
  }
  if ( v11 == STATUS_BUFFER_OVERFLOW )
  {
LABEL_15:
    pcbRemaining = v19;
LABEL_16:
    if ( ppszDestEnd )
    {
      *ppszDestEnd = v10;
    }
    if ( pcbRemaining )
    {
      *pcbRemaining = cbDest & 1 | (2 * v7);
    }
  }
  return v11;
}
