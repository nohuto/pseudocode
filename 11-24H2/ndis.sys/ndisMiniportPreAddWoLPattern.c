/*
 * XREFs of ?ndisMiniportPreAddWoLPattern@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_OID_REQUEST@@PEAE@Z
 * Callers:
 *     ?ndisOidPreAddWakeUpPattern@@YAEPEAU_NDIS_REQ_TRACKER@@@Z
 *     ?ndisOidPrePMAddWOLPattern@@YAEPEAU_NDIS_REQ_TRACKER@@@Z
 * Callees:
 *     ?ndisCompareWoLPatterns@@YAEPEAU_NDIS_PM_WOL_PATTERN@@0@Z
 *     ?ndisCreateWoLPatternEntry@@YAPEAU_NDIS_PACKET_PATTERN_ENTRY@@PEAU_NDIS_PM_WOL_PATTERN@@K@Z
 *     ?ndisGetNewPatternEntryId@@YAKPEAU_SINGLE_LIST_ENTRY@@@Z
 *     ?ndisGetOidSourceHandle@@YAPEAXPEAU_NDIS_OID_REQUEST@@@Z
 *     ?ndisIsWoLPacketTypeSupported@@YAEW4_NDIS_PM_WOL_PACKET@@PEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisPMPatternIdExist@@YAEPEAU_SINGLE_LIST_ENTRY@@K@Z
 *     WPP_RECORDER_SF_D
 *     WPP_RECORDER_SF_qDL
 *     WPP_RECORDER_SF_qq
 */

__int64 __fastcall ndisMiniportPreAddWoLPattern(
        struct _NDIS_MINIPORT_BLOCK *a1,
        struct _NDIS_OID_REQUEST *a2,
        unsigned __int8 *a3)
{
  unsigned int v3; // edi
  _SINGLE_LIST_ENTRY *v6; // rsi
  struct _NDIS_PM_WOL_PATTERN *InformationBuffer; // rbp
  __int64 PatternId; // rdx
  int v10; // r8d
  _SINGLE_LIST_ENTRY *OidSourceHandle; // rax
  GUID *MessageGuid; // r10
  _SINGLE_LIST_ENTRY *Next; // rbx
  struct _NDIS_PACKET_PATTERN_ENTRY *WoLPatternEntry; // rax
  struct _NDIS_PACKET_PATTERN_ENTRY *v15; // r9
  _SINGLE_LIST_ENTRY *v17; // rbx
  int v18; // eax
  unsigned int NewPatternEntryId; // eax
  __int64 v20; // r9
  _NDIS_PM_WOL_PACKET WoLPacketType; // eax
  unsigned int Next_high; // eax
  char v23[8]; // [rsp+28h] [rbp-40h]
  char v24[8]; // [rsp+30h] [rbp-38h]
  _SINGLE_LIST_ENTRY *v25; // [rsp+78h] [rbp+10h]

  v3 = 0;
  v6 = 0LL;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qq(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xBu,
      0x38u,
      (LPGUID)&WPP_33b5c7f837793d19eb735ddb4a4631dd_Traceguids,
      a1,
      a2);
  }
  InformationBuffer = (struct _NDIS_PM_WOL_PATTERN *)a2->DATA.QUERY_INFORMATION.InformationBuffer;
  *a3 = 1;
  if ( !ndisIsWoLPacketTypeSupported(InformationBuffer->WoLPacketType, a1)
    && (v10 != 2 || (unsigned int)(a1->PMAdvertisedCapabilities.MinMagicPacketWakeUp - 2) > 2) )
  {
    v3 = -1073741637;
    goto LABEL_11;
  }
  OidSourceHandle = (_SINGLE_LIST_ENTRY *)ndisGetOidSourceHandle(a2);
  Next = a1->WOLPatternList.Next;
  v25 = OidSourceHandle;
  if ( !Next )
  {
LABEL_8:
    if ( (InformationBuffer->Flags & 1) != 0 )
    {
      PatternId = InformationBuffer->PatternId;
      if ( (unsigned int)PatternId < 0xFFFF || ndisPMPatternIdExist(&a1->WOLPatternList, PatternId) )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          *(_DWORD *)v23 = PatternId;
          WPP_RECORDER_SF_D(WPP_GLOBAL_Control->AutoLogContext, 2u, 0xEu, 0x39u, MessageGuid, *(_QWORD *)v23);
        }
        v3 = -1073676267;
        goto LABEL_11;
      }
    }
    WoLPatternEntry = ndisCreateWoLPatternEntry(InformationBuffer, a2->PortNumber);
    v15 = WoLPatternEntry;
    if ( !WoLPatternEntry )
    {
      v3 = -1073741670;
      goto LABEL_11;
    }
    WoLPatternEntry->Source = v25;
    a1->OidContext = WoLPatternEntry;
    if ( (InformationBuffer->Flags & 1) != 0 )
    {
      v18 = InformationBuffer->PatternId;
      goto LABEL_44;
    }
    if ( a1->MajorNdisVersion <= 6u && (a1->MajorNdisVersion != 6 || a1->MinorNdisVersion < 0x55u) )
    {
      if ( !v6 )
      {
LABEL_36:
        NewPatternEntryId = ndisGetNewPatternEntryId(&a1->WOLPatternList);
        InformationBuffer->PatternId = NewPatternEntryId;
        *(_DWORD *)(v20 + 196) = NewPatternEntryId;
        *(_DWORD *)(v20 + 40) = NewPatternEntryId;
        goto LABEL_37;
      }
LABEL_41:
      Next_high = HIDWORD(v6[24].Next);
      InformationBuffer->PatternId = Next_high;
      v15->WoLPattern.PatternId = Next_high;
      v15->Id = Next_high;
LABEL_45:
      *a3 = 1;
      v15->DupLink.Next = v6 + 1;
      goto LABEL_11;
    }
    WoLPacketType = InformationBuffer->WoLPacketType;
    if ( WoLPacketType == NdisPMWoLPacketMagicPacket )
    {
      v18 = 65534;
    }
    else
    {
      if ( WoLPacketType != NdisPMWoLPacketEapolRequestIdMessage )
      {
        if ( !v6 )
        {
          goto LABEL_36;
        }
        goto LABEL_41;
      }
      v18 = 65533;
    }
LABEL_44:
    InformationBuffer->PatternId = v18;
    v15->WoLPattern.PatternId = v18;
    v15->Id = v18;
    if ( v6 )
    {
      goto LABEL_45;
    }
LABEL_37:
    *a3 = 0;
    goto LABEL_11;
  }
  while ( 1 )
  {
    v6 = Next;
    if ( ndisCompareWoLPatterns((struct _NDIS_PM_WOL_PATTERN *)&Next[6], InformationBuffer) )
    {
      break;
    }
    Next = Next->Next;
    v6 = 0LL;
    if ( !Next )
    {
      goto LABEL_7;
    }
  }
  v17 = Next + 1;
  if ( !v17 )
  {
LABEL_7:
    MessageGuid = (GUID *)&WPP_33b5c7f837793d19eb735ddb4a4631dd_Traceguids;
    goto LABEL_8;
  }
  while ( v17[2].Next != v25 )
  {
    v17 = v17->Next;
    if ( !v17 )
    {
      goto LABEL_7;
    }
  }
  v3 = -1073676267;
LABEL_11:
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)v24 = *a3;
    WPP_RECORDER_SF_qDL(
      WPP_GLOBAL_Control->AutoLogContext,
      PatternId,
      0xBu,
      0x3Au,
      (LPGUID)&WPP_33b5c7f837793d19eb735ddb4a4631dd_Traceguids,
      a1,
      *(_QWORD *)v24,
      v3);
  }
  return v3;
}
