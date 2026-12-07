/*
 * XREFs of ?ndisSourcePreAddProtocolOffload@@YAHPEAU_NDIS_OPEN_BLOCK@@PEAU_NDIS_FILTER_BLOCK@@PEAU_NDIS_OID_REQUEST@@PEAE@Z
 * Callers:
 *     ?ndisOidPreAddPMProtocolOffload@@YAEPEAU_NDIS_REQ_TRACKER@@@Z
 * Callees:
 *     ?ndisComparePMProtocolOffloads@@YAEPEAU_NDIS_PM_PROTOCOL_OFFLOAD@@0@Z
 *     ?ndisCreatePMProtocolOffloadEntry@@YAPEAU_NDIS_PACKET_PATTERN_ENTRY@@PEAU_NDIS_PM_PROTOCOL_OFFLOAD@@K@Z
 *     ?ndisIsPMProtocolOffloadSupported@@YAEW4_NDIS_PM_PROTOCOL_OFFLOAD_TYPE@@PEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     WPP_RECORDER_SF_qLL
 *     WPP_RECORDER_SF_qq
 */

__int64 __fastcall ndisSourcePreAddProtocolOffload(
        struct _NDIS_OPEN_BLOCK *a1,
        struct _NDIS_FILTER_BLOCK *a2,
        struct _NDIS_OID_REQUEST *a3,
        unsigned __int8 *a4)
{
  unsigned int v8; // esi
  struct _NDIS_PM_PROTOCOL_OFFLOAD *InformationBuffer; // r14
  struct _NDIS_MINIPORT_BLOCK *MiniportHandle; // rdx
  __int64 v11; // rdx
  _SINGLE_LIST_ENTRY *Next; // rbx
  struct _NDIS_PACKET_PATTERN_ENTRY *PMProtocolOffloadEntry; // rcx
  char v15[8]; // [rsp+30h] [rbp-38h]

  v8 = 0;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qq(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xBu,
      0x5Au,
      (LPGUID)&WPP_33b5c7f837793d19eb735ddb4a4631dd_Traceguids,
      a1,
      a3);
  }
  InformationBuffer = (struct _NDIS_PM_PROTOCOL_OFFLOAD *)a3->DATA.QUERY_INFORMATION.InformationBuffer;
  *a4 = 1;
  if ( a1 )
  {
    MiniportHandle = a1->MiniportHandle;
  }
  else
  {
    MiniportHandle = a2->Miniport;
  }
  if ( ndisIsPMProtocolOffloadSupported(InformationBuffer->ProtocolOffloadType, MiniportHandle) )
  {
    if ( a1 )
    {
      Next = a1->PMProtocolOffloadList.Next;
    }
    else
    {
      Next = a2->PMProtocolOffloadList.Next;
    }
    if ( Next )
    {
      while ( !ndisComparePMProtocolOffloads((struct _NDIS_PM_PROTOCOL_OFFLOAD *)&Next[6], InformationBuffer) )
      {
        Next = Next->Next;
        if ( !Next )
        {
          goto LABEL_9;
        }
      }
      v8 = -1073676267;
    }
    else
    {
LABEL_9:
      PMProtocolOffloadEntry = ndisCreatePMProtocolOffloadEntry(InformationBuffer, a3->PortNumber);
      if ( PMProtocolOffloadEntry )
      {
        PMProtocolOffloadEntry->Source = *(void **)&a3->NdisReserved[32];
        *(_QWORD *)&a3->NdisReserved[88] = PMProtocolOffloadEntry;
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
    *(_DWORD *)v15 = *a4;
    WPP_RECORDER_SF_qLL(
      WPP_GLOBAL_Control->AutoLogContext,
      v11,
      0xBu,
      0x5Bu,
      (LPGUID)&WPP_33b5c7f837793d19eb735ddb4a4631dd_Traceguids,
      a1,
      *(_QWORD *)v15,
      v8);
  }
  return v8;
}
