/*
 * XREFs of ?ndisLegacyRequest@@YAHPEAXPEAU_NDIS_REQUEST@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ndisCompleteOidRequestToRequest@@YAXPEAXPEAU_NDIS_OID_REQUEST@@H@Z
 *     ?ndisMDereferenceOpenUnlocked@@YAXPEAU_NDIS_OPEN_BLOCK@@W4_NDIS_OPEN_REFTAG@@@Z
 *     ?ndisQueueOidRequest@@YAHPEAU_NDIS_OID_REQUEST@@PEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_FILTER_BLOCK@@2@Z
 *     ?ndisReferenceOpenByHandle@@YAEPEAU_NDIS_OPEN_BLOCK@@W4_NDIS_OPEN_REFTAG@@@Z
 */

__int64 __fastcall ndisLegacyRequest(struct _NDIS_OPEN_BLOCK *a1, struct _NDIS_REQUEST *a2)
{
  char v4; // bp
  struct _NDIS_OID_REQUEST *Pool2; // rax
  struct _NDIS_OID_REQUEST *v6; // rbx
  struct _NDIS_MINIPORT_BLOCK *MiniportHandle; // rdx
  _NDIS_REQUEST_TYPE RequestType; // ecx
  unsigned int BytesNeeded; // r10d
  void *InformationBuffer; // rcx
  unsigned int BytesWritten; // r9d
  unsigned int InformationBufferLength; // r8d
  unsigned int v13; // esi

  if ( a1->ProtocolHandle->MajorNdisVersion < 6u )
  {
    v4 = ndisReferenceOpenByHandle((__int64)a1, 6u);
    if ( v4 )
    {
      Pool2 = (struct _NDIS_OID_REQUEST *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0xF8uLL, 'erDN');
      v6 = Pool2;
      if ( Pool2 )
      {
        MiniportHandle = a1->MiniportHandle;
        RequestType = a2->RequestType;
        Pool2->RequestType = RequestType;
        Pool2->Header = (NDIS_OBJECT_HEADER)16253334;
        if ( (MiniportHandle->DriverVerifyFlags & 0x400) == 0 )
        {
          Pool2->SupportedRevision = 1;
        }
        if ( RequestType == NdisRequestMethod )
        {
          v13 = -1073741811;
        }
        else
        {
          BytesNeeded = a2->DATA.QUERY_INFORMATION.BytesNeeded;
          InformationBuffer = a2->DATA.QUERY_INFORMATION.InformationBuffer;
          BytesWritten = a2->DATA.QUERY_INFORMATION.BytesWritten;
          InformationBufferLength = a2->DATA.QUERY_INFORMATION.InformationBufferLength;
          Pool2->DATA.QUERY_INFORMATION.Oid = a2->DATA.QUERY_INFORMATION.Oid;
          Pool2->DATA.QUERY_INFORMATION.InformationBuffer = InformationBuffer;
          Pool2->DATA.QUERY_INFORMATION.InformationBufferLength = InformationBufferLength;
          Pool2->DATA.QUERY_INFORMATION.BytesWritten = BytesWritten;
          Pool2->DATA.QUERY_INFORMATION.BytesNeeded = BytesNeeded;
          *(_DWORD *)&Pool2->NdisReserved[16] |= 0x20u;
          *(_QWORD *)&Pool2->NdisReserved[24] = a2;
          *(_QWORD *)&Pool2->NdisReserved[32] = a1;
          v13 = ndisQueueOidRequest(Pool2, MiniportHandle, 0LL, 0LL);
          if ( v13 == 259 )
          {
            return v13;
          }
        }
        ndisCompleteOidRequestToRequest(a1, v6, v13);
        v13 = 259;
      }
      else
      {
        v13 = -1073741670;
      }
      if ( v4 == 1 )
      {
        ndisMDereferenceOpenUnlocked(a1, 6u);
      }
      return v13;
    }
    return (unsigned int)-1073676286;
  }
  return 3221291012LL;
}
