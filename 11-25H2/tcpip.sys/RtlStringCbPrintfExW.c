/*
 * XREFs of RtlStringCbPrintfExW
 * Callers:
 *     GetAttribute
 * Callees:
 *     memset
 *     RtlStringExHandleOtherFlagsW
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
  NTSTATUS v9; // ebx
  const wchar_t *v10; // r8
  NTSTRSAFE_PWSTR v11; // r13
  unsigned __int64 v12; // rsi
  int v13; // eax
  size_t v14; // r8
  NTSTRSAFE_PWSTR ppszDestEnda; // [rsp+30h] [rbp-18h] BYREF
  size_t pcchRemaining[2]; // [rsp+38h] [rbp-10h] BYREF
  size_t *v19; // [rsp+A8h] [rbp+60h]
  va_list Args; // [rsp+C0h] [rbp+78h] BYREF

  va_start(Args, pszFormat);
  v19 = pcbRemaining;
  v7 = cbDest >> 1;
  v9 = 0;
  if ( (dwFlags & 0x100) != 0 )
  {
    if ( !pszDest && v7 || v7 > 0x7FFFFFFF )
    {
      v9 = STATUS_INVALID_PARAMETER;
    }
  }
  else if ( v7 - 1 > 0x7FFFFFFE )
  {
    v9 = STATUS_INVALID_PARAMETER;
  }
  if ( v9 < 0 )
  {
    if ( v7 )
    {
      *pszDest = 0;
    }
    return v9;
  }
  v10 = pszFormat;
  v11 = pszDest;
  ppszDestEnda = pszDest;
  pcchRemaining[0] = cbDest >> 1;
  if ( (dwFlags & 0x100) != 0 && !pszFormat )
  {
    v10 = (const wchar_t *)&cchOriginalDestLength;
  }
  v9 = 0;
  if ( (dwFlags & 0xFFFFE000) != 0 )
  {
    v9 = STATUS_INVALID_PARAMETER;
    if ( v7 )
    {
      *pszDest = 0;
    }
    goto LABEL_15;
  }
  if ( v7 )
  {
    pcchRemaining[0] = 0LL;
    v12 = v7 - 1;
    v13 = _vsnwprintf(pszDest, v7 - 1, v10, Args);
    if ( v13 < 0 || v13 > v12 )
    {
      v9 = STATUS_BUFFER_OVERFLOW;
    }
    else if ( v13 != v12 )
    {
      v12 = v13;
      goto LABEL_34;
    }
    pszDest[v12] = 0;
LABEL_34:
    v7 -= v12;
    v11 = &pszDest[v12];
    ppszDestEnda = v11;
    pcchRemaining[0] = v7;
    if ( v9 >= 0 )
    {
      if ( (dwFlags & 0x200) != 0 )
      {
        v14 = (cbDest & 1) + 2 * v7;
        if ( v14 > 2 )
        {
          memset(v11 + 1, (unsigned __int8)dwFlags, v14 - 2);
        }
      }
      goto LABEL_20;
    }
    goto LABEL_15;
  }
  if ( !*v10 )
  {
    goto LABEL_21;
  }
  v9 = pszDest != 0LL ? -2147483643 : -1073741811;
LABEL_15:
  if ( (dwFlags & 0x1C00) != 0 && cbDest )
  {
    RtlStringExHandleOtherFlagsW(pszDest, cbDest, (size_t)v10, &ppszDestEnda, pcchRemaining, dwFlags);
    v11 = ppszDestEnda;
    v7 = pcchRemaining[0];
  }
  if ( (int)(v9 + 0x80000000) < 0 || v9 == STATUS_BUFFER_OVERFLOW )
  {
LABEL_20:
    pcbRemaining = v19;
LABEL_21:
    if ( ppszDestEnd )
    {
      *ppszDestEnd = v11;
    }
    if ( pcbRemaining )
    {
      *pcbRemaining = (cbDest & 1) + 2 * v7;
    }
  }
  return v9;
}
