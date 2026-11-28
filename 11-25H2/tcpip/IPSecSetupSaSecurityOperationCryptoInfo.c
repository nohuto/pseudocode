/*
 * XREFs of IPSecSetupSaSecurityOperationCryptoInfo @ 0x140264714
 * Callers:
 *     IPSecSetupAndTakeOwnerShipSaSecurityOperationInfo @ 0x14027D720 (IPSecSetupAndTakeOwnerShipSaSecurityOperationInfo.c)
 * Callees:
 *     IPSecGetCurrentSecurityInfo @ 0x140105A90 (IPSecGetCurrentSecurityInfo.c)
 *     WfpReportErrorIPSec @ 0x1401205BC (WfpReportErrorIPSec.c)
 *     IPSecGetOperationInfoDetails @ 0x1402662F0 (IPSecGetOperationInfoDetails.c)
 *     IPSecSetupCryptoInfoOnSAConfInfo @ 0x14026D208 (IPSecSetupCryptoInfoOnSAConfInfo.c)
 */

__int64 __fastcall IPSecSetupSaSecurityOperationCryptoInfo(__int64 a1)
{
  __int64 v1; // rbx
  unsigned int v2; // edi
  __int64 CurrentSecurityInfo; // rax
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF
  char v7; // [rsp+38h] [rbp+10h] BYREF

  v1 = 0LL;
  v2 = 0;
  if ( *(_DWORD *)(a1 + 184) )
  {
    do
    {
      v6 = 0LL;
      CurrentSecurityInfo = IPSecGetCurrentSecurityInfo(a1, v2);
      IPSecGetOperationInfoDetails(CurrentSecurityInfo, &v7, &v7, &v6);
      if ( v6 )
      {
        v1 = IPSecSetupCryptoInfoOnSAConfInfo();
        if ( v1 )
          break;
      }
      ++v2;
    }
    while ( v2 < *(_DWORD *)(a1 + 184) );
    if ( v1 )
      WfpReportErrorIPSec(v1, "IPSecSetupSaSecurityOperationCryptoInfo", 4366LL);
  }
  return v1;
}
