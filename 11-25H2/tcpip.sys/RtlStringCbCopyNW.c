/*
 * XREFs of RtlStringCbCopyNW
 * Callers:
 *     WfpAlepCopyCredentialData
 * Callees:
 *     <none>
 */

NTSTATUS __stdcall RtlStringCbCopyNW(NTSTRSAFE_PWSTR pszDest, size_t cbDest, STRSAFE_PCNZWCH pszSrc, size_t cbToCopy)
{
  size_t v4; // rdx
  size_t v5; // r9
  size_t v7; // r9
  signed __int64 v8; // r10
  wchar_t v9; // ax
  NTSTRSAFE_PWSTR v10; // rax

  v4 = cbDest >> 1;
  if ( v4 - 1 > 0x7FFFFFFE )
  {
    return STATUS_INVALID_PARAMETER;
  }
  v5 = cbToCopy >> 1;
  if ( v5 > 0x7FFFFFFE )
  {
    *pszDest = 0;
    return STATUS_INVALID_PARAMETER;
  }
  v7 = v5 - v4;
  v8 = (char *)pszSrc - (char *)pszDest;
  do
  {
    if ( !(v7 + v4) )
    {
      break;
    }
    v9 = *(NTSTRSAFE_PWSTR)((char *)pszDest + v8);
    if ( !v9 )
    {
      break;
    }
    *pszDest++ = v9;
    --v4;
  }
  while ( v4 );
  v10 = pszDest - 1;
  if ( v4 )
  {
    v10 = pszDest;
  }
  *v10 = 0;
  return v4 == 0 ? 0x80000005 : 0;
}
