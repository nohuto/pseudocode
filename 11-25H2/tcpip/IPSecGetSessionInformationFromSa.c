/*
 * XREFs of IPSecGetSessionInformationFromSa @ 0x140274764
 * Callers:
 *     IppPacketizeDatagrams @ 0x140003A10 (IppPacketizeDatagrams.c)
 *     IppTransformIPsecPacket @ 0x14017B140 (IppTransformIPsecPacket.c)
 *     IPSecAddSendDatagramToTunnelPacketQueue @ 0x14018BEA4 (IPSecAddSendDatagramToTunnelPacketQueue.c)
 *     IPSecIsPacketFragmentation @ 0x14026DE18 (IPSecIsPacketFragmentation.c)
 *     IpSecGetSessionInformation @ 0x1402731F0 (IpSecGetSessionInformation.c)
 *     IPsecCalculateSaOverHead @ 0x14027E6E8 (IPsecCalculateSaOverHead.c)
 * Callees:
 *     IPSecGetCurrentSecurityInfo @ 0x140105A90 (IPSecGetCurrentSecurityInfo.c)
 *     Feature_734502202__private_IsEnabledDeviceUsageNoInline @ 0x140187340 (Feature_734502202__private_IsEnabledDeviceUsageNoInline.c)
 *     IPSecGetEspAlignMentSize @ 0x140274BE4 (IPSecGetEspAlignMentSize.c)
 *     IPSecIsSaUDPESP @ 0x1402755AC (IPSecIsSaUDPESP.c)
 */

__int64 __fastcall IPSecGetSessionInformationFromSa(int a1, __int64 a2, __int64 a3, _DWORD *a4, __int64 a5)
{
  int v5; // eax
  __int64 v6; // rdi
  __int64 CurrentSecurityInfo; // rax
  __int64 v11; // r10
  int v12; // r8d
  int v13; // r8d
  int v14; // r8d
  __int64 v15; // r9
  int EspAlignMentSize; // eax
  __int64 v17; // r9
  __int64 v18; // rax
  __int64 v19; // r8
  int v20; // eax
  __int64 v21; // r10
  __int64 v22; // rdx
  __int64 v23; // rax
  int v24; // ecx
  unsigned int v25; // eax
  __int64 result; // rax

  v5 = *(_DWORD *)(a2 + 184);
  v6 = 0LL;
  *a4 = v5;
  if ( v5 )
  {
    while ( 1 )
    {
      CurrentSecurityInfo = IPSecGetCurrentSecurityInfo(a2, v6);
      v13 = v12 - 1;
      if ( !v13 )
      {
        v23 = *(_QWORD *)(CurrentSecurityInfo + 8);
        *(_DWORD *)(a5 + 8 * v6) = 51;
        v24 = byte_140229809[192 * *(unsigned __int8 *)(v23 + 1)]
            + *((unsigned __int8 *)&unk_140229808 + 192 * *(unsigned __int8 *)(v23 + 1))
            + 12;
        if ( !a1 )
        {
          v25 = (v24 + 3) & 0xFFFFFFFC;
          goto LABEL_13;
        }
        if ( a1 == 41 )
        {
          v25 = (v24 + 7) & 0xFFFFFFF8;
LABEL_13:
          *(_DWORD *)(a5 + 8 * v6 + 4) = v25;
        }
        *(_DWORD *)v11 = *(_DWORD *)(a5 + 8 * v6 + 4) - 12;
        goto LABEL_15;
      }
      v14 = v13 - 1;
      if ( !v14 )
        break;
      if ( v14 != 1 )
      {
        v15 = *(_QWORD *)(CurrentSecurityInfo + 8);
        *(_DWORD *)(a5 + 8 * v6) = 50;
        *(_DWORD *)(a5 + 8 * v6 + 4) = (unsigned __int8)byte_140229658[48 * *(unsigned __int8 *)(v15 + 49)] + 8;
        *(_WORD *)(v11 + 4) = 257;
        *(_DWORD *)(v11 + 8) = *((unsigned __int8 *)&unk_140229808 + 192 * *(unsigned __int8 *)(v15 + 1));
        *(_DWORD *)(v11 + 12) = (unsigned __int8)byte_140229659[48 * *(unsigned __int8 *)(v15 + 49)];
        *(_DWORD *)(v11 + 24) = (unsigned __int8)byte_140229658[48 * *(unsigned __int8 *)(v15 + 49)];
        EspAlignMentSize = IPSecGetEspAlignMentSize(v15 + 48);
        *(_DWORD *)(v11 + 16) = *((unsigned __int8 *)&unk_140229808 + 192 * *(unsigned __int8 *)(v17 + 1))
                              + 1
                              + EspAlignMentSize;
        v18 = *(unsigned __int8 *)(v17 + 1);
LABEL_8:
        *(_DWORD *)(v11 + 20) = *((unsigned __int8 *)&unk_140229808 + 192 * v18) + 2;
        goto LABEL_15;
      }
      v19 = *(_QWORD *)(CurrentSecurityInfo + 8);
      *(_DWORD *)(a5 + 8 * v6) = 50;
      *(_DWORD *)(a5 + 8 * v6 + 4) = (unsigned __int8)byte_140229658[48 * *(unsigned __int8 *)(v19 + 1)] + 8;
      *(_WORD *)(v11 + 4) = 256;
      *(_DWORD *)(v11 + 12) = (unsigned __int8)byte_140229659[48 * *(unsigned __int8 *)(v19 + 1)];
      *(_DWORD *)(v11 + 24) = (unsigned __int8)byte_140229658[48 * *(unsigned __int8 *)(v19 + 1)];
      v20 = IPSecGetEspAlignMentSize(v19);
      *(_DWORD *)(v21 + 20) = 2;
      *(_DWORD *)(v21 + 16) = v20 + 1;
LABEL_15:
      v6 = (unsigned int)(v6 + 1);
      if ( (unsigned int)v6 >= *(_DWORD *)(a2 + 184) )
        goto LABEL_16;
    }
    v22 = *(_QWORD *)(CurrentSecurityInfo + 8);
    *(_DWORD *)(a5 + 8 * v6) = 50;
    *(_DWORD *)(a5 + 8 * v6 + 4) = byte_140229809[192 * *(unsigned __int8 *)(v22 + 1)] + 8;
    *(_WORD *)(v11 + 4) = 1;
    *(_DWORD *)(v11 + 12) = 1;
    *(_DWORD *)(v11 + 24) = byte_140229809[192 * *(unsigned __int8 *)(v22 + 1)];
    *(_DWORD *)(v11 + 8) = *((unsigned __int8 *)&unk_140229808 + 192 * *(unsigned __int8 *)(v22 + 1));
    *(_DWORD *)(v11 + 16) = *((unsigned __int8 *)&unk_140229808 + 192 * *(unsigned __int8 *)(v22 + 1)) + 5;
    v18 = *(unsigned __int8 *)(v22 + 1);
    goto LABEL_8;
  }
LABEL_16:
  result = IPSecIsSaUDPESP(a2);
  if ( (_DWORD)result )
  {
    if ( (Feature_734502202__private_featureState & 0x10) != 0 )
      result = Feature_734502202__private_featureState & 1;
    else
      result = Feature_734502202__private_IsEnabledDeviceUsageNoInline();
    if ( !(_DWORD)result || (unsigned int)v6 < 2 )
    {
      ++*a4;
      *(_DWORD *)(a5 + 8 * v6) = 17;
      *(_DWORD *)(a5 + 8 * v6 + 4) = 8;
    }
  }
  return result;
}
