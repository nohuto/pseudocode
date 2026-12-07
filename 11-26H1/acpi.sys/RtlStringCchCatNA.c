/*
 * XREFs of RtlStringCchCatNA
 * Callers:
 *     OSOpenAMLINamespaceOverrideHandle
 * Callees:
 *     <none>
 */

NTSTATUS __stdcall RtlStringCchCatNA(NTSTRSAFE_PSTR pszDest, size_t cchDest, STRSAFE_PCNZCH pszSrc, size_t cchToAppend)
{
  size_t v5; // r10
  NTSTRSAFE_PSTR v6; // rax
  NTSTATUS v7; // r11d
  NTSTATUS v8; // ecx
  size_t v9; // rax
  char *v10; // rax

  if ( cchDest - 1 > 0x7FFFFFFE )
  {
    return STATUS_INVALID_PARAMETER;
  }
  v5 = cchDest;
  v6 = pszDest;
  while ( *v6 )
  {
    ++v6;
    if ( !--v5 )
    {
      v7 = 0;
      v8 = STATUS_INVALID_PARAMETER;
      v9 = 0LL;
      goto LABEL_7;
    }
  }
  v7 = 0;
  v8 = 0;
  v9 = cchDest - v5;
  cchDest = v5;
LABEL_7:
  if ( v8 < 0 )
  {
    return v8;
  }
  v10 = &pszDest[v9];
  if ( cchDest )
  {
    while ( cchToAppend && *pszSrc )
    {
      *v10++ = *pszSrc++;
      --cchToAppend;
      if ( !--cchDest )
      {
        goto LABEL_14;
      }
    }
  }
  else
  {
LABEL_14:
    --v10;
    v7 = STATUS_BUFFER_OVERFLOW;
  }
  *v10 = 0;
  return v7;
}
