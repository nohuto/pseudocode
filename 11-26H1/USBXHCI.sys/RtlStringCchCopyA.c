/*
 * XREFs of RtlStringCchCopyA
 * Callers:
 *     Controller_Create
 * Callees:
 *     <none>
 */

NTSTATUS __stdcall RtlStringCchCopyA(NTSTRSAFE_PSTR pszDest, size_t cchDest, NTSTRSAFE_PCSTR pszSrc)
{
  NTSTATUS result; // eax
  __int64 v4; // rax
  NTSTRSAFE_PSTR v5; // rax

  if ( !cchDest )
  {
    return STATUS_INVALID_PARAMETER;
  }
  if ( cchDest <= 0x7FFFFFFF )
  {
    v4 = 2147483646LL;
    do
    {
      if ( !v4 )
      {
        break;
      }
      if ( !*pszSrc )
      {
        break;
      }
      *pszDest++ = *pszSrc++;
      --v4;
      --cchDest;
    }
    while ( cchDest );
    v5 = pszDest - 1;
    if ( cchDest )
    {
      v5 = pszDest;
    }
    *v5 = 0;
    return cchDest == 0 ? 0x80000005 : 0;
  }
  else
  {
    result = STATUS_INVALID_PARAMETER;
    *pszDest = 0;
  }
  return result;
}
