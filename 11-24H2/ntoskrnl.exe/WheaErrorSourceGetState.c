/*
 * XREFs of WheaErrorSourceGetState
 * Callers:
 *     <none>
 * Callees:
 *     WheapGetErrorSource
 */

WHEA_ERROR_SOURCE_STATE WheaErrorSourceGetState(ULONG ErrorSourceId)
{
  __int64 *ErrorSource; // rax
  unsigned __int64 v2; // rcx
  bool v3; // cf
  WHEA_ERROR_SOURCE_STATE result; // eax

  ErrorSource = WheapGetErrorSource((__int64)&WheapErrorSourceTable, ErrorSourceId);
  v2 = (unsigned __int64)(ErrorSource + 12);
  v3 = ErrorSource != 0LL;
  result = WheaErrSrcStateRemoved;
  if ( (v2 & -(__int64)v3) != 0 && *(_DWORD *)((v2 & -(__int64)v3) + 0xC) != 4 )
  {
    return *(_DWORD *)((v2 & -(__int64)v3) + 0xC);
  }
  return result;
}
