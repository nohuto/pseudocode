/*
 * XREFs of IPSecSendOffload
 * Callers:
 *     IPSecOffloadSendSetupIndication
 * Callees:
 *     IPSecCheckSaForOffloadProcessing
 *     IPSecGetCryptoProcessedLength
 *     IPSecGetOffloadedSaParamsInfo
 *     IPSecIsOptionsOffloadable
 *     IPSecIsPacketFragmentation
 *     IPSecOffloadLsoIPsecInterfacesPresent
 *     IPSecProcessNdisSendOffloadInfoV2
 *     IPsecUpdateActivityLevel
 *     WfpAleUpdateIPsecLsoOffload
 */

void __fastcall IPSecSendOffload(
        __int64 a1,
        __int64 a2,
        _QWORD *a3,
        int a4,
        int a5,
        char a6,
        unsigned int a7,
        unsigned int a8,
        int a9,
        unsigned int a10,
        __int64 a11,
        __int64 a12,
        char a13,
        _BYTE *a14)
{
  _BYTE *v14; // r12
  bool v18; // zf
  unsigned int v20; // r14d
  __int64 v21; // r9
  int v22; // ebp
  __int64 v23; // rdx
  int v24; // ecx
  __int64 v25; // [rsp+40h] [rbp-28h] BYREF

  v14 = a14;
  v25 = 0LL;
  a5 = 0;
  v18 = gIPsecOffloadStatus == 0;
  v20 = a8;
  *a14 = 0;
  if ( v18 )
  {
    IPsecUpdateActivityLevel(a2);
    LOBYTE(v21) = 1;
    _InterlockedAdd((volatile signed __int32 *)(a2 + 880), IPSecGetCryptoProcessedLength(a1, a2, v20, v21));
  }
  if ( IPSecCheckSaForOffloadProcessing((_DWORD *)a2, a3) )
  {
    v22 = a9;
    if ( a4 )
    {
      if ( a9 )
      {
        goto LABEL_8;
      }
    }
    else if ( v20 > 0x14 )
    {
LABEL_8:
      if ( !IPSecIsOptionsOffloadable(a3, a4) )
      {
        return;
      }
    }
    if ( a13 || !IPSecIsPacketFragmentation(a1, a2, a4, v20, v22, a7) )
    {
      IPSecGetOffloadedSaParamsInfo(a2, &v25, &a5);
      v23 = v25;
      if ( v25 )
      {
        v24 = a5;
        *v14 = 1;
        if ( v24 )
        {
          if ( v24 == 1 )
          {
            *(_QWORD *)(a1 + 152) = v23;
          }
          else
          {
            IPSecProcessNdisSendOffloadInfoV2(a1, a2, v23, v20 + v22, a6, a10, a11);
          }
        }
        if ( IPSecOffloadLsoIPsecInterfacesPresent() )
        {
          WfpAleUpdateIPsecLsoOffload(a4, a12);
        }
      }
    }
  }
}
