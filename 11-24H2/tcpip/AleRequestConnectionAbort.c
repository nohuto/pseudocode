/*
 * XREFs of AleRequestConnectionAbort @ 0x1401604A0
 * Callers:
 *     <none>
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x14002BF10 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x14003E800 (WfpReportError.c)
 *     AleRequestTcpConnectionAbort @ 0x14016054C (AleRequestTcpConnectionAbort.c)
 *     WfpAleCloseRemoteEndpointConnection @ 0x140163828 (WfpAleCloseRemoteEndpointConnection.c)
 */

__int64 __fastcall AleRequestConnectionAbort(__int64 a1)
{
  __int64 v1; // rdi
  volatile signed __int32 *v2; // rbx
  __int64 v3; // rax

  v1 = 0LL;
  v2 = (volatile signed __int32 *)(a1 + 48);
  if ( *(_DWORD *)(a1 + 40) != 6 || (*v2 & 0x10) != 0 )
  {
    if ( (*v2 & 0x800) != 0 )
    {
      v3 = WfpReportSysErrorAsNtStatus(a1, (int)"AleRequestConnectionAbort", -1073741823);
      v1 = v3;
      if ( v3 )
        WfpReportError(v3, (int)"AleRequestConnectionAbort");
    }
    else
    {
      WfpAleCloseRemoteEndpointConnection(a1);
    }
  }
  else if ( (*v2 & 0x800) == 0 && (*v2 & 0x20) != 0 )
  {
    AleRequestTcpConnectionAbort(
      *(unsigned __int16 *)(a1 + 60),
      *(_QWORD *)(a1 + 472),
      *(unsigned __int16 *)(a1 + 62),
      *(_QWORD *)(a1 + 32),
      *(_DWORD *)(a1 + 44),
      *(_WORD *)(a1 + 64));
    _InterlockedOr(v2, 0x800u);
  }
  return v1;
}
