/*
 * XREFs of WfpSizeTMultiply
 * Callers:
 *     AleRedirectRecordsDeserializeFromBuffer
 *     WfpAleCopyPeerTokenInfoToTupleIPsecState
 *     WfpAlepCopyCredentialData
 *     WfpAleSetOrClearPeerTokenInformation
 * Callees:
 *     WfpReportError
 *     WfpReportSysErrorAsNtStatus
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
    v4 = WfpReportSysErrorAsNtStatus(a1, "WfpSizeTMultiply", -1073741675);
    v3 = v4;
    if ( v4 )
    {
      WfpReportError(v4, "WfpSizeTMultiply");
    }
  }
  return v3;
}
