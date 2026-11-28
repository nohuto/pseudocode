/*
 * XREFs of IPSecReceiveOffload @ 0x14026E5AC
 * Callers:
 *     IPSecOffloadReceiveSetupIndication @ 0x14027C6C0 (IPSecOffloadReceiveSetupIndication.c)
 * Callees:
 *     IPSecCheckSaForOffloadProcessing @ 0x14026D7D4 (IPSecCheckSaForOffloadProcessing.c)
 *     IPSecGetCryptoProcessedLength @ 0x14026DA74 (IPSecGetCryptoProcessedLength.c)
 *     IPSecGetOffloadedSaParamsInfo @ 0x14026DB2C (IPSecGetOffloadedSaParamsInfo.c)
 *     IPsecUpdateActivityLevel @ 0x14026EE60 (IPsecUpdateActivityLevel.c)
 *     IPSecProcessNdisReceiveOffloadInfoV1 @ 0x140271100 (IPSecProcessNdisReceiveOffloadInfoV1.c)
 *     IPSecProcessNdisReceiveOffloadInfoV2 @ 0x140271614 (IPSecProcessNdisReceiveOffloadInfoV2.c)
 */

void __fastcall IPSecReceiveOffload(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  _QWORD v9[3]; // [rsp+20h] [rbp-18h] BYREF
  int v10; // [rsp+48h] [rbp+10h] BYREF

  IPsecUpdateActivityLevel(a2);
  _InterlockedAdd((volatile signed __int32 *)(a2 + 880), IPSecGetCryptoProcessedLength(a1, a2, 0));
  IPSecCheckSaForOffloadProcessing(a2, a3);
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
