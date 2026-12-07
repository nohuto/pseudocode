/*
 * XREFs of RtlStringCbPrintfA
 * Callers:
 *     CreateNameSpaceObject
 *     GetNameSpaceObjectNoLock
 *     ParseOpcode
 *     ParseRelease
 *     ParseSuperName
 *     PrintDebugMessage
 *     ProcessIncDec
 *     PushTerm
 *     ReadField
 *     ValidateTarget
 * Callees:
 *     <none>
 */

NTSTATUS RtlStringCbPrintfA(NTSTRSAFE_PSTR pszDest, size_t cbDest, NTSTRSAFE_PCSTR pszFormat, ...)
{
  size_t v4; // rbx
  int v5; // eax
  __int64 v6; // rcx
  NTSTATUS result; // eax
  va_list va; // [rsp+68h] [rbp+20h] BYREF

  va_start(va, pszFormat);
  if ( !cbDest )
  {
    return STATUS_INVALID_PARAMETER;
  }
  if ( cbDest > 0x7FFFFFFF )
  {
    result = STATUS_INVALID_PARAMETER;
    *pszDest = 0;
  }
  else
  {
    v4 = cbDest - 1;
    v5 = _vsnprintf(pszDest, cbDest - 1, pszFormat, va);
    if ( v5 < 0 || (v6 = v5, v5 > v4) )
    {
      pszDest[v4] = 0;
      return STATUS_BUFFER_OVERFLOW;
    }
    else
    {
      result = 0;
      if ( v6 == v4 )
      {
        pszDest[v4] = 0;
      }
    }
  }
  return result;
}
