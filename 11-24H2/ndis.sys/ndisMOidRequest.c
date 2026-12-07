/*
 * XREFs of ?ndisMOidRequest@@YAHPEAXPEAU_NDIS_OID_REQUEST@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ndisMDereferenceOpenUnlocked@@YAXPEAU_NDIS_OPEN_BLOCK@@W4_NDIS_OPEN_REFTAG@@@Z
 *     ?ndisMTryReferenceOpen@@YAEPEAU_NDIS_OPEN_BLOCK@@W4_NDIS_OPEN_REFTAG@@@Z
 *     ?ndisOidPMAddRemove@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_FILTER_BLOCK@@PEAU_NDIS_OID_REQUEST@@@Z
 *     ?ndisQueueOidRequest@@YAHPEAU_NDIS_OID_REQUEST@@PEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_FILTER_BLOCK@@2@Z
 *     __security_check_cookie
 *     NdisMIndicateStatusEx
 *     NdisMResetMiniport
 *     WPP_RECORDER_SF_qD
 *     WPP_RECORDER_SF_qDL
 */

__int64 __fastcall ndisMOidRequest(struct _NDIS_OPEN_BLOCK *a1, struct _NDIS_OID_REQUEST *a2)
{
  unsigned __int8 v4; // di
  KIRQL v5; // si
  void **i; // rax
  struct _NDIS_OPEN_BLOCK *v7; // rax
  __int64 v8; // rdx
  struct _NDIS_MINIPORT_BLOCK *MiniportHandle; // rsi
  NDIS_REQUEST_TYPE RequestType; // eax
  unsigned int v11; // eax
  int v12; // ecx
  unsigned int v13; // eax
  unsigned int v14; // edi
  int v16; // ecx
  __int64 v17; // [rsp+30h] [rbp-C8h]
  int v18; // [rsp+40h] [rbp-B8h] BYREF
  _NDIS_STATUS_INDICATION StatusIndication; // [rsp+50h] [rbp-A8h] BYREF

  v4 = 0;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qD(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x14u,
      0x71u,
      (LPGUID)&WPP_4e3a1d252147367e336140ea5d9d8397_Traceguids,
      a1,
      6);
  }
  v5 = KeAcquireSpinLockRaiseToDpc(&ndisGlobalOpenListLock);
  for ( i = (void **)&ndisGlobalOpenList; ; i = (void **)&v7->NextGlobalOpen )
  {
    v7 = (struct _NDIS_OPEN_BLOCK *)*i;
    if ( !v7 )
    {
      break;
    }
    if ( v7 == a1 )
    {
      KeAcquireSpinLockAtDpcLevel(&a1->SpinLock);
      if ( (a1->OpenFlags & 0x8000) == 0 )
      {
        v4 = ndisMTryReferenceOpen((__int64)a1, 6u);
      }
      KeReleaseSpinLockFromDpcLevel(&a1->SpinLock);
      break;
    }
  }
  KeReleaseSpinLock(&ndisGlobalOpenListLock, v5);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v17) = 6;
    WPP_RECORDER_SF_qDL(
      WPP_GLOBAL_Control->AutoLogContext,
      v8,
      0x14u,
      0x72u,
      (LPGUID)&WPP_4e3a1d252147367e336140ea5d9d8397_Traceguids,
      a1,
      v17,
      v4);
  }
  if ( v4 )
  {
    MiniportHandle = a1->MiniportHandle;
    if ( (MiniportHandle->DriverVerifyFlags & 0x400) == 0 )
    {
      a2->SupportedRevision = 1;
    }
    RequestType = a2->RequestType;
    if ( RequestType == NdisRequestSetInformation )
    {
      if ( a2->DATA.QUERY_INFORMATION.Oid == 66058 )
      {
        if ( a2->DATA.QUERY_INFORMATION.InformationBufferLength >= 4 )
        {
          v16 = *(_DWORD *)a2->DATA.QUERY_INFORMATION.InformationBuffer;
          *((_DWORD *)&StatusIndication.Header + 1) = 0;
          v18 = v16;
          memset(&StatusIndication.Guid, 0, 52);
          StatusIndication.StatusBuffer = &v18;
          memset(&StatusIndication.PortNumber, 0, 32);
          StatusIndication.Header = (_NDIS_OBJECT_HEADER)7340440;
          StatusIndication.SourceHandle = MiniportHandle;
          StatusIndication.StatusCode = 1073807384;
          StatusIndication.StatusBufferSize = 4;
          NdisMIndicateStatusEx(MiniportHandle, &StatusIndication);
          v14 = 0;
        }
        else
        {
          v14 = -1073676266;
        }
        goto LABEL_21;
      }
      if ( a2->DATA.QUERY_INFORMATION.Oid == 66066 )
      {
        if ( (a1->ProtocolHandle->Flags & 0x20000000) != 0 )
        {
          v14 = 0;
          NdisMResetMiniport(MiniportHandle);
        }
        else
        {
          v14 = -1073741637;
        }
        goto LABEL_21;
      }
    }
    else if ( RequestType == NdisRequestQueryInformation && a2->DATA.QUERY_INFORMATION.Oid == 66059 )
    {
      if ( a2->DATA.QUERY_INFORMATION.InformationBufferLength >= 8 )
      {
        *(_QWORD *)a2->DATA.QUERY_INFORMATION.InformationBuffer = MiniportHandle->MediaSpecificAttributes;
        a2->DATA.QUERY_INFORMATION.BytesWritten = MiniportHandle->MediaSpecificAttributes != 0LL ? 8 : 0;
        v14 = 0;
      }
      else
      {
        v14 = -1073676268;
      }
LABEL_21:
      ndisMDereferenceOpenUnlocked(a1, 6u);
      return v14;
    }
    *(_OWORD *)a2->NdisReserved = 0LL;
    *(_OWORD *)&a2->NdisReserved[16] = 0LL;
    *(_OWORD *)&a2->NdisReserved[32] = 0LL;
    *(_OWORD *)&a2->NdisReserved[48] = 0LL;
    *(_OWORD *)&a2->NdisReserved[64] = 0LL;
    *(_OWORD *)&a2->NdisReserved[80] = 0LL;
    *(_OWORD *)&a2->NdisReserved[96] = 0LL;
    *(_DWORD *)&a2->NdisReserved[16] |= 0x20u;
    *(_QWORD *)&a2->NdisReserved[32] = a1;
    *(_QWORD *)&a2->NdisReserved[24] = 0LL;
    EtwActivityIdControl(3u, (LPGUID)&a2->NdisReserved[96]);
    if ( a2->RequestType == NdisRequestSetInformation
      && (v11 = a2->DATA.QUERY_INFORMATION.Oid + 50265846, v11 <= 5)
      && (v12 = 43, _bittest(&v12, v11)) )
    {
      v13 = ndisOidPMAddRemove(MiniportHandle, 0LL, a2);
    }
    else
    {
      v13 = ndisQueueOidRequest(a2, MiniportHandle, 0LL, 0LL);
    }
    v14 = v13;
    if ( v13 == 259 )
    {
      return v14;
    }
    goto LABEL_21;
  }
  return 3221291010LL;
}
