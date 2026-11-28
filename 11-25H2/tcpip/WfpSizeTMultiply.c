/*
 * XREFs of WfpSizeTMultiply @ 0x1401741BC
 * Callers:
 *     AleRedirectRecordsDeserializeFromBuffer @ 0x140138E24 (AleRedirectRecordsDeserializeFromBuffer.c)
 *     WfpAleSetOrClearPeerTokenInformation @ 0x1401695C8 (WfpAleSetOrClearPeerTokenInformation.c)
 *     WfpAleCopyPeerTokenInfoToTupleIPsecState @ 0x140169824 (WfpAleCopyPeerTokenInfoToTupleIPsecState.c)
 *     WfpAlepCopyCredentialData @ 0x14016B140 (WfpAlepCopyCredentialData.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x14002BF10 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x14003E800 (WfpReportError.c)
 */

__int64 __fastcall WfpSizeTMultiply(unsigned __int64 a1, unsigned __int64 a2, _QWORD *a3)
{
  __int64 v3; // rbx
  __int64 v4; // rax

  v3 = 0LL;
  if ( a1 <= 0xFFFFFFFFFFFFFFFFuLL / a2 )
  {
    *a3 = a2 * a1;
  }
  else
  {
    v4 = WfpReportSysErrorAsNtStatus(a1, (int)"WfpSizeTMultiply", -1073741675);
    v3 = v4;
    if ( v4 )
      WfpReportError(v4, (int)"WfpSizeTMultiply");
  }
  return v3;
}
