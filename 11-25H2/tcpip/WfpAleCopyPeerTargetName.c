/*
 * XREFs of WfpAleCopyPeerTargetName @ 0x1400E5DE8
 * Callers:
 *     IPsecPopulateAleDiscardState @ 0x1401347DC (IPsecPopulateAleDiscardState.c)
 *     WfpAleCopyPeerTargetNameToEndpoint @ 0x14016164C (WfpAleCopyPeerTargetNameToEndpoint.c)
 *     WfpAleExtractPeerNameFromFilter @ 0x140161738 (WfpAleExtractPeerNameFromFilter.c)
 *     WfpAlepSetPeerTarget @ 0x1401622FC (WfpAlepSetPeerTarget.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x14002BF10 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x14003E800 (WfpReportError.c)
 *     WfpAleFreePeerTargetName @ 0x1400E5F84 (WfpAleFreePeerTargetName.c)
 *     WfpAlepCopyByteBlob @ 0x1400E600C (WfpAlepCopyByteBlob.c)
 *     _guard_dispatch_icall @ 0x1401B7120 (_guard_dispatch_icall.c)
 */

__int64 __fastcall WfpAleCopyPeerTargetName(
        __int64 (__fastcall *a1)(__int64, __int64, __int64),
        _DWORD *a2,
        _DWORD *a3,
        char a4,
        char a5,
        _QWORD *a6)
{
  int v6; // r14d
  __int64 v7; // rbx
  _OWORD *v11; // rax
  __int64 v12; // rcx
  int v13; // r8d
  int v14; // r9d
  _OWORD *v15; // rdi

  v6 = (int)a1;
  v7 = 0LL;
  v11 = (_OWORD *)a1(64LL, 32LL, 1414556737LL);
  v15 = v11;
  if ( v11 )
  {
    *v11 = 0LL;
    v11[1] = 0LL;
    if ( !*a2
      || (LOBYTE(v14) = a5, LOBYTE(v13) = a4, (v7 = WfpAlepCopyByteBlob(v6, (_DWORD)a2, v13, v14, (__int64)v11)) == 0) )
    {
      if ( !*a3
        || (LOBYTE(v14) = a5,
            LOBYTE(v13) = a4,
            (v7 = WfpAlepCopyByteBlob(v6, (_DWORD)a3, v13, v14, (__int64)(v15 + 1))) == 0) )
      {
        *a6 = v15;
        return v7;
      }
    }
  }
  else
  {
    v7 = WfpReportSysErrorAsNtStatus(v12, (int)"peerInfoAllocate", -1073741801);
    if ( !v7 )
      goto LABEL_3;
  }
  WfpAleFreePeerTargetName(v15);
LABEL_3:
  if ( v7 )
    WfpReportError(v7, (int)"WfpAleCopyPeerTargetName");
  return v7;
}
