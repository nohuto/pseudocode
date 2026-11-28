/*
 * XREFs of IPsecVerifyGuaranteeEncryptionForInboundPkt @ 0x140116C78
 * Callers:
 *     IpSecTlPacketsInProcessing @ 0x1400CA510 (IpSecTlPacketsInProcessing.c)
 *     IPSecProcessSecurePacketOnInboundTransportFilter @ 0x14027B400 (IPSecProcessSecurePacketOnInboundTransportFilter.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x14002BF10 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportErrorIPSec @ 0x1401205BC (WfpReportErrorIPSec.c)
 *     IPSecIsSaSeenFirstUnencryptedPkt @ 0x140266460 (IPSecIsSaSeenFirstUnencryptedPkt.c)
 *     IPSecReleaseLockSa @ 0x14027CD1C (IPSecReleaseLockSa.c)
 *     IPSecAcquireLockSa @ 0x14027D5FC (IPSecAcquireLockSa.c)
 *     IPSecIsEncryptionSa @ 0x14027DE10 (IPSecIsEncryptionSa.c)
 */

__int64 __fastcall IPsecVerifyGuaranteeEncryptionForInboundPkt(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  __int64 v6; // r9
  __int64 v7; // rcx
  int v8; // eax
  __int128 v9; // [rsp+20h] [rbp-28h] BYREF
  __int64 v10; // [rsp+30h] [rbp-18h]

  v2 = 0LL;
  v10 = 0LL;
  v9 = 0LL;
  if ( a2 && (*(_DWORD *)(a2 + 200) & 0x1000000) != 0 )
  {
    if ( *(_QWORD *)(a1 + 8) )
    {
      if ( (unsigned int)IPSecIsEncryptionSa(*(_QWORD *)(a1 + 8)) )
        return v2;
      IPSecAcquireLockSa(v6, &v9);
      v8 = *(_DWORD *)(a2 + 200);
      if ( (v8 & 0x10) == 0 || (v8 & 0x80u) != 0 || (unsigned int)IPSecIsSaSeenFirstUnencryptedPkt(*(_QWORD *)(a1 + 8)) )
      {
        _InterlockedIncrement(&dword_14022F69C);
        v2 = WfpReportSysErrorAsNtStatus(v7, (int)"IPsecVerifyGuaranteeEncryptionForInboundPkt", -1070202877);
      }
      else
      {
        _InterlockedOr((volatile signed __int32 *)(a2 + 200), 0x80u);
        *(_DWORD *)(*(_QWORD *)(a1 + 8) + 504LL) |= 0x20000000u;
      }
      IPSecReleaseLockSa(v7, &v9);
    }
    else
    {
      _InterlockedIncrement(&dword_14022F69C);
      v2 = WfpReportSysErrorAsNtStatus(a1, (int)"IPsecVerifyGuaranteeEncryptionForInboundPkt", -1070202877);
    }
    if ( v2 )
      WfpReportErrorIPSec(v2, "IPsecVerifyGuaranteeEncryptionForInboundPkt", 1234LL);
  }
  return v2;
}
