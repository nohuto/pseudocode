/*
 * XREFs of WfpAleEngineConnect
 * Callers:
 *     WfpAleBfeStateChangeCallback
 * Callees:
 *     WfpReportError
 *     WfpReportSysErrorAsNtStatus
 */

__int64 WfpAleEngineConnect()
{
  __int64 v0; // rbx
  NTSTATUS v1; // eax
  __int64 v2; // rcx
  __int64 v3; // rax

  v0 = 0LL;
  _InterlockedExchange((volatile __int32 *)&engineData, 1);
  FwpmEngineClose0(*((HANDLE *)&engineData + 1));
  *((_QWORD *)&engineData + 1) = 0LL;
  v1 = FwpmEngineOpen0(0LL, 0xFFFFFFFF, 0LL, 0LL, (HANDLE *)&engineData + 1);
  if ( v1 )
  {
    v3 = WfpReportSysErrorAsNtStatus(v2, "FwpmEngineOpen0", v1);
    v0 = v3;
    if ( v3 )
    {
      if ( (_DWORD)engineData == 1 )
      {
        _InterlockedExchange((volatile __int32 *)&engineData, 0);
      }
      WfpReportError(v3, "WfpAleEngineConnect");
    }
  }
  else
  {
    _InterlockedExchange((volatile __int32 *)&engineData, 2);
  }
  return v0;
}
