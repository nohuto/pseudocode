/*
 * XREFs of RtlStringCchPrintfExA
 * Callers:
 *     ACPIGetProcessorIDWide
 * Callees:
 *     memset
 *     RtlStringExHandleOtherFlagsA
 *     RtlStringVPrintfWorkerA
 */

NTSTATUS RtlStringCchPrintfExA(
        NTSTRSAFE_PSTR pszDest,
        size_t cchDest,
        NTSTRSAFE_PSTR *ppszDestEnd,
        size_t *pcchRemaining,
        ULONG dwFlags,
        NTSTRSAFE_PCSTR pszFormat,
        ...)
{
  bool v9; // cc
  NTSTATUS v10; // ebx
  const char *v11; // r9
  NTSTRSAFE_PSTR v12; // r13
  size_t v13; // r14
  NTSTATUS v15; // eax
  size_t v16; // rcx
  NTSTRSAFE_PSTR ppszDestEnda; // [rsp+30h] [rbp-18h] BYREF
  size_t pcchNewDestLength[2]; // [rsp+38h] [rbp-10h] BYREF
  va_list argList; // [rsp+C0h] [rbp+78h] BYREF

  va_start(argList, pszFormat);
  if ( (dwFlags & 0x100) != 0 )
  {
    if ( !pszDest && cchDest )
    {
LABEL_7:
      v10 = STATUS_INVALID_PARAMETER;
      if ( cchDest )
      {
        *pszDest = 0;
      }
      return v10;
    }
    v9 = cchDest <= 0x7FFFFFFF;
  }
  else
  {
    v9 = cchDest - 1 <= 0x7FFFFFFE;
  }
  if ( !v9 )
  {
    goto LABEL_7;
  }
  v11 = pszFormat;
  v12 = pszDest;
  ppszDestEnda = pszDest;
  v13 = cchDest;
  pcchNewDestLength[0] = cchDest;
  if ( (dwFlags & 0x100) != 0 && !pszFormat )
  {
    v11 = byte_140073290;
  }
  if ( (dwFlags & 0xFFFFE000) != 0 )
  {
    v10 = STATUS_INVALID_PARAMETER;
    if ( cchDest )
    {
      *pszDest = 0;
    }
  }
  else if ( cchDest )
  {
    pcchNewDestLength[0] = 0LL;
    v15 = RtlStringVPrintfWorkerA(pszDest, cchDest, pcchNewDestLength, v11, argList);
    v16 = pcchNewDestLength[0];
    v10 = v15;
    v13 = cchDest - pcchNewDestLength[0];
    pcchNewDestLength[0] = cchDest - pcchNewDestLength[0];
    v12 = &pszDest[v16];
    ppszDestEnda = &pszDest[v16];
    if ( v15 >= 0 )
    {
      if ( (dwFlags & 0x200) != 0 && v13 > 1 )
      {
        memset(v12 + 1, (unsigned __int8)dwFlags, v13 - 1);
      }
      goto LABEL_20;
    }
  }
  else
  {
    v10 = 0;
    if ( !*v11 )
    {
LABEL_20:
      if ( ppszDestEnd )
      {
        *ppszDestEnd = v12;
      }
      if ( pcchRemaining )
      {
        *pcchRemaining = v13;
      }
      return v10;
    }
    v10 = pszDest != 0LL ? -2147483643 : -1073741811;
  }
  if ( (dwFlags & 0x1C00) != 0 && cchDest )
  {
    RtlStringExHandleOtherFlagsA(pszDest, cchDest, (size_t)ppszDestEnd, &ppszDestEnda, pcchNewDestLength, dwFlags);
    v12 = ppszDestEnda;
    v13 = pcchNewDestLength[0];
  }
  if ( (int)(v10 + 0x80000000) < 0 || v10 == STATUS_BUFFER_OVERFLOW )
  {
    goto LABEL_20;
  }
  return v10;
}
