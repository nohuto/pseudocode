/*
 * XREFs of IPSecSendOffload @ 0x14026E668
 * Callers:
 *     IPSecOffloadSendSetupIndication @ 0x14027CA84 (IPSecOffloadSendSetupIndication.c)
 * Callees:
 *     IPSecOffloadLsoIPsecInterfacesPresent @ 0x1400F6A50 (IPSecOffloadLsoIPsecInterfacesPresent.c)
 *     WfpAleUpdateIPsecLsoOffload @ 0x14015BB34 (WfpAleUpdateIPsecLsoOffload.c)
 *     IPSecIsOptionsOffloadable @ 0x14018DAF4 (IPSecIsOptionsOffloadable.c)
 *     IPSecCheckSaForOffloadProcessing @ 0x14026D7D4 (IPSecCheckSaForOffloadProcessing.c)
 *     IPSecGetCryptoProcessedLength @ 0x14026DA74 (IPSecGetCryptoProcessedLength.c)
 *     IPSecGetOffloadedSaParamsInfo @ 0x14026DB2C (IPSecGetOffloadedSaParamsInfo.c)
 *     IPSecIsPacketFragmentation @ 0x14026DE18 (IPSecIsPacketFragmentation.c)
 *     IPsecUpdateActivityLevel @ 0x14026EE60 (IPsecUpdateActivityLevel.c)
 *     IPSecProcessNdisSendOffloadInfoV2 @ 0x1402717B0 (IPSecProcessNdisSendOffloadInfoV2.c)
 */

void __fastcall IPSecSendOffload(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        int a5,
        char a6,
        unsigned int a7,
        unsigned int a8,
        int a9,
        int a10,
        __int64 a11,
        __int64 a12,
        char a13,
        _BYTE *a14)
{
  _BYTE *v14; // r12
  bool v18; // zf
  unsigned int v20; // r14d
  int v21; // ebp
  __int64 v22; // rdx
  int v23; // ecx
  __int64 v24; // [rsp+40h] [rbp-28h] BYREF

  v14 = a14;
  v24 = 0LL;
  a5 = 0;
  v18 = gIPsecOffloadStatus == 0;
  v20 = a8;
  *a14 = 0;
  if ( v18 )
  {
    IPsecUpdateActivityLevel(a2);
    _InterlockedAdd((volatile signed __int32 *)(a2 + 880), IPSecGetCryptoProcessedLength(a1, a2, v20));
  }
  if ( IPSecCheckSaForOffloadProcessing(a2, a3) )
  {
    v21 = a9;
    if ( a4 )
    {
      if ( a9 )
        goto LABEL_8;
    }
    else if ( v20 > 0x14 )
    {
LABEL_8:
      if ( !IPSecIsOptionsOffloadable(a3, a4) )
        return;
    }
    if ( a13 || !IPSecIsPacketFragmentation(a1, a2, a4, v20, v21, a7) )
    {
      IPSecGetOffloadedSaParamsInfo(a2, &v24, &a5);
      v22 = v24;
      if ( v24 )
      {
        v23 = a5;
        *v14 = 1;
        if ( v23 )
        {
          if ( v23 == 1 )
            *(_QWORD *)(a1 + 152) = v22;
          else
            IPSecProcessNdisSendOffloadInfoV2(a1, a2, v22, v20 + v21, a6, a10, a11);
        }
        if ( IPSecOffloadLsoIPsecInterfacesPresent() )
          WfpAleUpdateIPsecLsoOffload(a4, a12);
      }
    }
  }
}
