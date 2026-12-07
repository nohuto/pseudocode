/*
 * XREFs of ?ndisSourcePreAddWoLPattern@@YAHPEAU_NDIS_OPEN_BLOCK@@PEAU_NDIS_FILTER_BLOCK@@PEAU_NDIS_OID_REQUEST@@PEAE@Z
 * Callers:
 *     ?ndisOidPrePMAddWOLPattern@@YAEPEAU_NDIS_REQ_TRACKER@@@Z
 * Callees:
 *     ?ndisCompareWoLPatterns@@YAEPEAU_NDIS_PM_WOL_PATTERN@@0@Z
 *     ?ndisCreateWoLPatternEntry@@YAPEAU_NDIS_PACKET_PATTERN_ENTRY@@PEAU_NDIS_PM_WOL_PATTERN@@K@Z
 *     ?ndisIsWoLPacketTypeSupported@@YAEW4_NDIS_PM_WOL_PACKET@@PEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     WPP_RECORDER_SF_Ld
 *     WPP_RECORDER_SF_q
 */

__int64 __fastcall ndisSourcePreAddWoLPattern(
        struct _NDIS_OPEN_BLOCK *a1,
        struct _NDIS_FILTER_BLOCK *a2,
        struct _NDIS_OID_REQUEST *a3,
        unsigned __int8 *a4)
{
  unsigned int v8; // ebx
  struct _NDIS_PM_WOL_PATTERN *InformationBuffer; // rbp
  struct _NDIS_MINIPORT_BLOCK *MiniportHandle; // rdx
  _SINGLE_LIST_ENTRY *Next; // rdi
  struct _NDIS_PACKET_PATTERN_ENTRY *WoLPatternEntry; // rcx
  char v14[8]; // [rsp+28h] [rbp-40h]

  v8 = 0;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xBu,
      0x36u,
      (LPGUID)&WPP_33b5c7f837793d19eb735ddb4a4631dd_Traceguids,
      a3);
  }
  InformationBuffer = (struct _NDIS_PM_WOL_PATTERN *)a3->DATA.QUERY_INFORMATION.InformationBuffer;
  *a4 = 1;
  if ( a1 )
  {
    MiniportHandle = a1->MiniportHandle;
  }
  else
  {
    MiniportHandle = a2->Miniport;
  }
  if ( ndisIsWoLPacketTypeSupported(InformationBuffer->WoLPacketType, MiniportHandle) )
  {
    if ( a1 )
    {
      Next = a1->WOLPatternList.Next;
    }
    else
    {
      Next = a2->WOLPatternList.Next;
    }
    if ( Next )
    {
      while ( !ndisCompareWoLPatterns((struct _NDIS_PM_WOL_PATTERN *)&Next[6], InformationBuffer) )
      {
        Next = Next->Next;
        if ( !Next )
        {
          goto LABEL_17;
        }
      }
      v8 = -1073676267;
    }
    else
    {
LABEL_17:
      WoLPatternEntry = ndisCreateWoLPatternEntry(InformationBuffer, a3->PortNumber);
      if ( WoLPatternEntry )
      {
        WoLPatternEntry->Source = *(void **)&a3->NdisReserved[32];
        *(_QWORD *)&a3->NdisReserved[88] = WoLPatternEntry;
        *a4 = 0;
      }
      else
      {
        v8 = -1073741670;
      }
    }
  }
  else
  {
    v8 = -1073741637;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)v14 = *a4;
    WPP_RECORDER_SF_Ld(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xBu,
      0x37u,
      (LPGUID)&WPP_33b5c7f837793d19eb735ddb4a4631dd_Traceguids,
      *(_QWORD *)v14,
      v8);
  }
  return v8;
}
