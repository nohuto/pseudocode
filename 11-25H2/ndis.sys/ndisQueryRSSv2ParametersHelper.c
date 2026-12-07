/*
 * XREFs of ?ndisQueryRSSv2ParametersHelper@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_OID_REQUEST@@K@Z
 * Callers:
 *     ?ndisQueryMiniportRSSv2Parameters@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_OID_REQUEST@@@Z
 *     ?ndisQueryOpenRSSv2Parameters@@YAHPEAU_NDIS_OPEN_BLOCK@@PEAU_NDIS_OID_REQUEST@@@Z
 * Callees:
 *     ?NDIS_ACQUIRE_MINIPORT_SPIN_LOCK@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAE@Z
 *     ?ndisGetCombinedRSSParameters@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_OID_REQUEST@@PEAPEAU_NDIS_VPORT_BLOCK@@PEAPEAU_NDIS_RECEIVE_SCALE_PARAMETERS@@33@Z
 *     ?ndisGetMaxNumRssProcessors@@YAKPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisIsRssEnabledForRequest@@YAEPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_OID_REQUEST@@@Z
 *     ?ndisShouldCacheRSSv2ParametersInMiniport@@YAEPEBU_NDIS_OID_REQUEST@@@Z
 *     Feature_NDPQualityFall26__private_IsEnabledDeviceUsageNoInline
 *     memmove
 *     WPP_RECORDER_SF_qL
 *     WPP_RECORDER_SF_qq
 */

__int64 __fastcall ndisQueryRSSv2ParametersHelper(
        struct _NDIS_MINIPORT_BLOCK *a1,
        struct _NDIS_OID_REQUEST *a2,
        int a3)
{
  unsigned int v3; // ebx
  struct _NDIS_VPORT_BLOCK *v7; // r15
  struct _NDIS_RECEIVE_SCALE_PARAMETERS *v8; // rdi
  unsigned int HashSecretKeyOffset; // ecx
  unsigned int v10; // edx
  UINT v11; // r12d
  _DWORD *InformationBuffer; // r14
  int v13; // edx
  unsigned __int16 Flags; // r8
  int NumQueuePairs; // eax
  int HashInformation; // eax
  unsigned int HashSecretKeySize; // eax
  KIRQL v18; // dl
  __int64 v20; // [rsp+30h] [rbp-48h]
  KIRQL NewIrql; // [rsp+80h] [rbp+8h] BYREF
  struct _NDIS_VPORT_BLOCK *v22; // [rsp+88h] [rbp+10h] BYREF
  struct _NDIS_RECEIVE_SCALE_PARAMETERS *v23; // [rsp+98h] [rbp+20h] BYREF

  v3 = 0;
  NewIrql = 0;
  v23 = 0LL;
  v22 = 0LL;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qq(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xBu,
      0x21u,
      (LPGUID)&WPP_767802aa515e3fe8475299fb9ffacc51_Traceguids,
      a1,
      a2);
  }
  a2->DATA.QUERY_INFORMATION.BytesWritten = 0;
  NDIS_ACQUIRE_MINIPORT_SPIN_LOCK(a1, &NewIrql);
  if ( a1->RecvScaleCapabilities.Header.Size )
  {
    ndisGetCombinedRSSParameters(a1, a2, &v22, &v23, 0LL, 0LL);
    if ( ndisIsRssEnabledForRequest(a1, a2) )
    {
      v7 = v22;
      if ( v22
        || (unsigned int)Feature_NDPQualityFall26__private_IsEnabledDeviceUsageNoInline()
        && ndisShouldCacheRSSv2ParametersInMiniport(a2) )
      {
        v8 = v23;
        HashSecretKeyOffset = v23->HashSecretKeyOffset;
        v10 = HashSecretKeyOffset + v23->HashSecretKeySize;
        if ( v10 < HashSecretKeyOffset )
        {
          v3 = -1073676267;
        }
        else
        {
          v11 = v10 + 28;
          if ( a2->DATA.QUERY_INFORMATION.InformationBufferLength >= v10 + 28 )
          {
            InformationBuffer = a2->DATA.QUERY_INFORMATION.InformationBuffer;
            v13 = 0;
            *InformationBuffer = 1835464;
            Flags = v8->Flags;
            if ( (Flags & 0x10) == 0 && LOBYTE(v8->HashInformation) )
            {
              v13 = ~(_BYTE)Flags & 2 | 5;
              if ( (Flags & 8) != 0 )
              {
                v13 = ~(_BYTE)Flags & 2 | 1;
              }
              if ( (Flags & 4) == 0 )
              {
                v13 |= 0x10u;
              }
            }
            InformationBuffer[1] = v13;
            if ( !(unsigned int)Feature_NDPQualityFall26__private_IsEnabledDeviceUsageNoInline() || v7 )
            {
              NumQueuePairs = v7->VPortParams.NumQueuePairs;
            }
            else
            {
              NumQueuePairs = ndisGetMaxNumRssProcessors(a1);
            }
            InformationBuffer[5] = NumQueuePairs;
            InformationBuffer[6] = v8->IndirectionTableSize >> 2;
            HashInformation = v8->HashInformation;
            if ( a3 )
            {
              HashInformation = a3 | (unsigned __int8)HashInformation;
            }
            InformationBuffer[2] = HashInformation;
            HashSecretKeySize = v8->HashSecretKeySize;
            InformationBuffer[3] = HashSecretKeySize;
            InformationBuffer[4] = 28;
            if ( (_WORD)HashSecretKeySize )
            {
              memmove(InformationBuffer + 7, &v8->Header.Type + v8->HashSecretKeyOffset, HashSecretKeySize);
            }
            a2->DATA.QUERY_INFORMATION.BytesWritten = v11;
          }
          else
          {
            a2->DATA.QUERY_INFORMATION.BytesNeeded = v11;
            v3 = -1073676268;
          }
        }
      }
      else
      {
        v3 = -1073741811;
      }
    }
  }
  else
  {
    v3 = -1073741637;
  }
  v18 = NewIrql;
  a1->MiniportThread = 0LL;
  KeReleaseSpinLock(&a1->Lock, v18);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v20) = v3;
    WPP_RECORDER_SF_qL(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xBu,
      0x22u,
      (LPGUID)&WPP_767802aa515e3fe8475299fb9ffacc51_Traceguids,
      a1,
      v20);
  }
  return v3;
}
