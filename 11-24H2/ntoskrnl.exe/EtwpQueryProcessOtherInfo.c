/*
 * XREFs of EtwpQueryProcessOtherInfo
 * Callers:
 *     EtwpBuildProcessEvent
 *     EtwpPsProvProcessEnumCallback
 *     EtwQueryProcessTelemetryInfo
 *     EtwTraceAppStateChange
 * Callees:
 *     PsGetProcessSectionBaseAddress
 *     RtlImageNtHeader
 */

__int64 __fastcall EtwpQueryProcessOtherInfo(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  *(_QWORD *)a2 = 0LL;
  result = PsGetProcessSectionBaseAddress(a1);
  if ( result )
  {
    result = (__int64)RtlImageNtHeader((PVOID)result);
    if ( result )
    {
      *(_DWORD *)a2 = *(_DWORD *)(result + 88);
      result = *(unsigned int *)(result + 8);
      *(_DWORD *)(a2 + 4) = result;
    }
  }
  return result;
}
