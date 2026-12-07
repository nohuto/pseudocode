/*
 * XREFs of IPSecReceiveOffload
 * Callers:
 *     IPSecOffloadReceiveSetupIndication
 * Callees:
 *     IPSecCheckSaForOffloadProcessing
 *     IPSecGetCryptoProcessedLength
 *     IPSecGetOffloadedSaParamsInfo
 *     IPSecProcessNdisReceiveOffloadInfoV1
 *     IPSecProcessNdisReceiveOffloadInfoV2
 *     IPsecUpdateActivityLevel
 */

void __fastcall IPSecReceiveOffload(__int64 a1, __int64 a2, _QWORD *a3, _WORD *a4, _WORD *a5)
{
  _QWORD v9[3]; // [rsp+20h] [rbp-18h] BYREF
  int v10; // [rsp+48h] [rbp+10h] BYREF

  IPsecUpdateActivityLevel(a2);
  _InterlockedAdd((volatile signed __int32 *)(a2 + 880), IPSecGetCryptoProcessedLength(a1, a2, 0, 0LL));
  IPSecCheckSaForOffloadProcessing((_DWORD *)a2, a3);
  v9[0] = 0LL;
  v10 = 0;
  IPSecGetOffloadedSaParamsInfo(a2, v9, &v10);
  if ( v10 == 1 )
  {
    IPSecProcessNdisReceiveOffloadInfoV1(a1, a2, a4, a5);
  }
  else if ( v10 == 2 )
  {
    IPSecProcessNdisReceiveOffloadInfoV2(a1, a2, a4, a5);
  }
}
