/*
 * XREFs of RtlStringCchPrintfExW
 * Callers:
 *     AcpiArblibAllocateArbiterInstance
 *     ACPIGetPnpLocationString
 * Callees:
 *     memset
 *     RtlStringExHandleOtherFlagsW
 */

NTSTATUS RtlStringCchPrintfExW(
        NTSTRSAFE_PWSTR pszDest,
        size_t cchDest,
        NTSTRSAFE_PWSTR *ppszDestEnd,
        size_t *pcchRemaining,
        ULONG dwFlags,
        NTSTRSAFE_PCWSTR pszFormat,
        ...)
{
  bool v8; // cc
  const wchar_t *v9; // r8
  NTSTRSAFE_PWSTR v10; // r13
  size_t v11; // r15
  size_t v12; // rsi
  int v13; // eax
  NTSTATUS v14; // ebx
  NTSTRSAFE_PWSTR ppszDestEnda; // [rsp+30h] [rbp-18h] BYREF
  size_t v17[2]; // [rsp+38h] [rbp-10h] BYREF
  size_t *v19; // [rsp+A8h] [rbp+60h]
  va_list Args; // [rsp+C0h] [rbp+78h] BYREF

  va_start(Args, pszFormat);
  v19 = pcchRemaining;
  if ( (dwFlags & 0x100) != 0 )
  {
    if ( !pszDest && cchDest )
    {
LABEL_24:
      v14 = STATUS_INVALID_PARAMETER;
      if ( cchDest )
      {
        *pszDest = 0;
      }
      return v14;
    }
    v8 = cchDest <= 0x7FFFFFFF;
  }
  else
  {
    v8 = cchDest - 1 <= 0x7FFFFFFE;
  }
  if ( !v8 )
  {
    goto LABEL_24;
  }
  v9 = pszFormat;
  v10 = pszDest;
  ppszDestEnda = pszDest;
  v11 = cchDest;
  v17[0] = cchDest;
  if ( (dwFlags & 0x100) != 0 && !pszFormat )
  {
    v9 = (const wchar_t *)&cchOriginalDestLength;
  }
  if ( (dwFlags & 0xFFFFE000) != 0 )
  {
    v14 = STATUS_INVALID_PARAMETER;
    if ( cchDest )
    {
      *pszDest = 0;
    }
  }
  else
  {
    if ( cchDest )
    {
      v17[0] = 0LL;
      v12 = cchDest - 1;
      v13 = _vsnwprintf(pszDest, cchDest - 1, v9, Args);
      if ( v13 < 0 || v13 > v12 )
      {
        v14 = STATUS_BUFFER_OVERFLOW;
      }
      else
      {
        v14 = 0;
        if ( v13 != v12 )
        {
          v12 = v13;
LABEL_10:
          v11 = cchDest - v12;
          v10 = &pszDest[v12];
          ppszDestEnda = v10;
          v17[0] = cchDest - v12;
          if ( v14 >= 0 )
          {
            if ( (dwFlags & 0x200) != 0 && v11 > 1 && 2 * v11 > 2 )
            {
              memset(v10 + 1, (unsigned __int8)dwFlags, 2 * v11 - 2);
            }
LABEL_15:
            pcchRemaining = v19;
LABEL_16:
            if ( ppszDestEnd )
            {
              *ppszDestEnd = v10;
            }
            if ( pcchRemaining )
            {
              *pcchRemaining = v11;
            }
            return v14;
          }
          goto LABEL_35;
        }
      }
      pszDest[v12] = 0;
      goto LABEL_10;
    }
    v14 = 0;
    if ( !*v9 )
    {
      goto LABEL_16;
    }
    v14 = pszDest != 0LL ? -2147483643 : -1073741811;
  }
LABEL_35:
  if ( (dwFlags & 0x1C00) != 0 && cchDest )
  {
    RtlStringExHandleOtherFlagsW(pszDest, 2 * cchDest, (size_t)v9, &ppszDestEnda, v17, dwFlags);
    v10 = ppszDestEnda;
    v11 = v17[0];
  }
  if ( v14 == STATUS_BUFFER_OVERFLOW )
  {
    goto LABEL_15;
  }
  return v14;
}
