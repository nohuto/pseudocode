/*
 * XREFs of ?ndisFQueueOidRequest@@YAHPEAU_NDIS_FILTER_BLOCK@@PEAU_NDIS_OID_REQUEST@@@Z
 * Callers:
 *     ?ndisQueueOidRequest@@YAHPEAU_NDIS_OID_REQUEST@@PEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_FILTER_BLOCK@@2@Z
 *     ?ndisQueueRestoreRequestsOnTop@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_LIST_ENTRY@@IE@Z
 * Callees:
 *     ??$TraceLoggingWriteOidRequestQueuedActivity@$00U_NDIS_FILTER_BLOCK@@@@YAXPEBU_NDIS_FILTER_BLOCK@@PEBU_NDIS_OID_REQUEST@@@Z
 *     ??$TraceLoggingWriteOidRequestQueuedActivity@$0A@U_NDIS_FILTER_BLOCK@@@@YAXPEBU_NDIS_FILTER_BLOCK@@PEBU_NDIS_OID_REQUEST@@@Z
 */

__int64 __fastcall ndisFQueueOidRequest(struct _NDIS_FILTER_BLOCK *a1, struct _NDIS_OID_REQUEST *a2, __int64 Oid)
{
  UCHAR *NdisReserved; // rdi
  unsigned int v5; // ecx
  _LIST_ENTRY *p_OidRequestList; // rbx
  _LIST_ENTRY *i; // rax
  _LIST_ENTRY **p_Flink; // rax
  char v10; // cl
  unsigned int v11; // eax
  int v12; // eax
  unsigned __int64 j; // rax
  int v14; // ecx

  NdisReserved = a2->NdisReserved;
  *(_QWORD *)a2->NdisReserved = 0LL;
  *(_QWORD *)&a2->NdisReserved[8] = 0LL;
  v5 = -1073741823;
  if ( (a1->Miniport->PnPFlags & 0x100) != 0 )
  {
    return v5;
  }
  p_OidRequestList = &a1->OidRequestList;
  for ( i = a1->OidRequestList.Flink; i != p_OidRequestList; i = i->Flink )
  {
    if ( i == (_LIST_ENTRY *)NdisReserved )
    {
      return v5;
    }
  }
  if ( (unsigned int)dword_14011F7B0 > 4
    && (qword_14011F7C0 & 0x400) != 0
    && (qword_14011F7C8 & 0x400) == qword_14011F7C8 )
  {
    v12 = *(_DWORD *)&a2->NdisReserved[16] & 0x30000000;
    if ( v12 != 0x10000000 )
    {
      if ( !v12 )
      {
        Oid = a2->DATA.QUERY_INFORMATION.Oid;
        if ( (ndisAzOidTelemetryFilter & 1) != 0 && Ndis::BindEngine::s_NumBindOperationsInProgress )
        {
LABEL_14:
          v10 = 1;
          v11 = *(_DWORD *)&a2->NdisReserved[16] & 0xCFFFFFFF | 0x20000000;
        }
        else
        {
          if ( (ndisAzOidTelemetryFilter & 2) != 0 )
          {
            for ( j = 0LL; j < 0x40; j += 4LL )
            {
              v14 = *(_DWORD *)((char *)&ndisAzOidTelemetryList + j);
              if ( !v14 )
              {
                break;
              }
              if ( v14 == (_DWORD)Oid )
              {
                goto LABEL_14;
              }
            }
          }
          v10 = 0;
          v11 = *(_DWORD *)&a2->NdisReserved[16] & 0xCFFFFFFF | 0x10000000;
        }
        *(_DWORD *)&a2->NdisReserved[16] = v11;
        if ( !v10 )
        {
          goto LABEL_5;
        }
        goto LABEL_16;
      }
      if ( v12 == 0x20000000 )
      {
LABEL_16:
        if ( *(_QWORD *)&a2->NdisReserved[24] )
        {
          TraceLoggingWriteOidRequestQueuedActivity<0,_NDIS_FILTER_BLOCK>((__int64)a1, (__int64)a2, Oid);
        }
        else
        {
          TraceLoggingWriteOidRequestQueuedActivity<1,_NDIS_FILTER_BLOCK>((__int64)a1, (__int64)a2, Oid);
        }
      }
    }
  }
LABEL_5:
  p_Flink = &p_OidRequestList->Blink->Flink;
  v5 = 0;
  if ( *p_Flink != p_OidRequestList )
  {
    __fastfail(3u);
  }
  *(_QWORD *)NdisReserved = p_OidRequestList;
  *((_QWORD *)NdisReserved + 1) = p_Flink;
  *p_Flink = (_LIST_ENTRY *)NdisReserved;
  p_OidRequestList->Blink = (_LIST_ENTRY *)NdisReserved;
  return v5;
}
