/*
 * XREFs of IdpProcessInboundEspPacket @ 0x140284570
 * Callers:
 *     IdpProcessInboundPacket @ 0x140284620 (IdpProcessInboundPacket.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x14002BF10 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x14003E800 (WfpReportError.c)
 *     WfpErrorToNtStatus @ 0x1401112A0 (WfpErrorToNtStatus.c)
 *     IdpProcessStateLookup @ 0x140282784 (IdpProcessStateLookup.c)
 */

__int64 __fastcall IdpProcessInboundEspPacket(__int64 a1, unsigned __int8 *a2, _QWORD *a3, __int64 a4, _DWORD *a5)
{
  __int64 v5; // rbx
  __int64 v6; // rax

  *a5 = 0;
  if ( *(_BYTE *)(*(_QWORD *)(a1 + 8) + 40LL) == 1 )
  {
    v6 = IdpProcessStateLookup(a2, a3, 1u, *(_DWORD **)(*(_QWORD *)(a4 + 56) + 72LL), 0, 0);
    v5 = v6;
    if ( v6 )
    {
      if ( (unsigned int)WfpErrorToNtStatus(v6) == -1070170109 )
        v5 = 0LL;
    }
    else
    {
      *a5 = 1;
    }
  }
  else
  {
    v5 = WfpReportSysErrorAsNtStatus(a1, (int)"IdpProcessInboundEspPacket", -1070170111);
  }
  if ( v5 )
    WfpReportError(v5, (int)"IdpProcessInboundEspPacket");
  return v5;
}
