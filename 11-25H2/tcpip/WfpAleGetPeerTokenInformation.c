/*
 * XREFs of WfpAleGetPeerTokenInformation @ 0x14003E538
 * Callers:
 *     IPSecCopyTokenInfoFromAleEndpt @ 0x14027C37C (IPSecCopyTokenInfoFromAleEndpt.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x14002BF10 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x14003E800 (WfpReportError.c)
 */

__int64 __fastcall WfpAleGetPeerTokenInformation(__int64 a1, _QWORD *a2)
{
  _DWORD *v2; // rax
  __int64 v3; // rbx
  __int64 v4; // rax

  v2 = *(_DWORD **)(a1 + 248);
  v3 = 0LL;
  *a2 = 0LL;
  if ( v2 && *v2 )
  {
    *a2 = v2;
  }
  else
  {
    v4 = WfpReportSysErrorAsNtStatus(a1, (int)"WfpAleGetPeerTokenInformation", -1073741275);
    v3 = v4;
    if ( v4 )
      WfpReportError(v4, "WfpAleGetPeerTokenInformation");
  }
  return v3;
}
