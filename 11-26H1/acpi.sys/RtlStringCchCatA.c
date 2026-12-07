/*
 * XREFs of RtlStringCchCatA
 * Callers:
 *     CatError
 *     Debugger
 *     OSOpenAMLINamespaceOverrideHandle
 * Callees:
 *     <none>
 */

NTSTATUS __stdcall RtlStringCchCatA(NTSTRSAFE_PSTR pszDest, size_t cchDest, NTSTRSAFE_PCSTR pszSrc)
{
  __int64 v3; // r10
  size_t v5; // r9
  NTSTRSAFE_PSTR v6; // rax
  size_t v7; // rcx
  NTSTATUS v8; // edx
  char *v9; // rax

  v3 = 2147483646LL;
  if ( cchDest - 1 > 0x7FFFFFFE )
  {
    return STATUS_INVALID_PARAMETER;
  }
  v5 = cchDest;
  v6 = pszDest;
  do
  {
    if ( !*v6 )
    {
      break;
    }
    ++v6;
    --v5;
  }
  while ( v5 );
  v7 = cchDest - v5;
  v8 = STATUS_INVALID_PARAMETER;
  if ( v5 )
  {
    v9 = &pszDest[v7];
    v8 = 0;
    while ( v3 && *pszSrc )
    {
      *v9++ = *pszSrc++;
      --v3;
      if ( !--v5 )
      {
        --v9;
        v8 = STATUS_BUFFER_OVERFLOW;
        break;
      }
    }
    *v9 = 0;
  }
  return v8;
}
