/*
 * XREFs of RtlStringCchCopyA
 * Callers:
 *     ACPIDispatchAddDevice
 *     Debugger
 *     ParseArg
 *     ParseObjName
 *     ParseOpcode
 *     ParseSuperName
 * Callees:
 *     <none>
 */

NTSTATUS __stdcall RtlStringCchCopyA(NTSTRSAFE_PSTR pszDest, size_t cchDest, NTSTRSAFE_PCSTR pszSrc)
{
  NTSTRSAFE_PSTR v3; // r9
  __int64 v4; // rcx
  NTSTATUS result; // eax
  _BYTE *v6; // r9

  v3 = pszDest;
  if ( !cchDest )
  {
    return STATUS_INVALID_PARAMETER;
  }
  if ( cchDest > 0x7FFFFFFF )
  {
    result = STATUS_INVALID_PARAMETER;
    *pszDest = 0;
  }
  else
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
      *v3++ = *pszSrc++;
      --v4;
      --cchDest;
    }
    while ( cchDest );
    result = STATUS_BUFFER_OVERFLOW;
    v6 = (_BYTE *)((__PAIR128__((unsigned __int64)v3, cchDest) - 1) >> 64);
    if ( cchDest )
    {
      result = 0;
    }
    *v6 = 0;
  }
  return result;
}
