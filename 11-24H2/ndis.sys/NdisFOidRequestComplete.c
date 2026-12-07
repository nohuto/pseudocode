/*
 * XREFs of NdisFOidRequestComplete
 * Callers:
 *     <none>
 * Callees:
 *     ?NDIS_ACQUIRE_FILTER_SPIN_LOCK@@YAXPEAU_NDIS_FILTER_BLOCK@@PEAE@Z
 *     ?ndisQueueStackExpansionFallbackWorkItem@@YAXPEAU_NDIS_FILTER_BLOCK@@@Z
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_qDqd
 *     WPP_RECORDER_SF_qDqqd
 *     WPP_RECORDER_SF_qq
 *     WPP_RECORDER_SF_qql
 */

// local variable allocation has failed, the output may be wrong!
void __stdcall NdisFOidRequestComplete(NDIS_HANDLE NdisFilterHandle, PNDIS_OID_REQUEST OidRequest, NDIS_STATUS Status)
{
  __int64 v3; // rdi
  UCHAR *NdisReserved; // rsi
  KSPIN_LOCK *v8; // r13
  KSPIN_LOCK v9; // rbp
  KSPIN_LOCK *v10; // rsi
  KIRQL v11; // al
  KSPIN_LOCK *v12; // rcx
  __int64 v13; // rsi
  __int64 v14; // rdx
  __int64 v15; // r8
  KIRQL v16; // dl
  int Context; // [rsp+20h] [rbp-58h]
  unsigned __int8 v18; // [rsp+80h] [rbp+8h] BYREF

  v3 = *((_QWORD *)NdisFilterHandle + 23);
  NdisReserved = OidRequest->NdisReserved;
  if ( v3 != -1 )
  {
    if ( KeCancelTimer((PKTIMER)(v3 + 64)) )
    {
      KeSetEvent((PRKEVENT)(v3 + 168), 0, 0);
      *(_DWORD *)(v3 + 160) = 0;
    }
    else
    {
      _InterlockedAnd((volatile signed __int32 *)(v3 + 160), 0);
    }
  }
  if ( (*((_DWORD *)NdisReserved + 4) & 0x8000000) == 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_qDqd(
        WPP_GLOBAL_Control->AutoLogContext,
        (__int64)OidRequest,
        *(__int64 *)&Status,
        0x16u,
        (LPGUID)&WPP_405c908af2143fed945d9a560d683c7b_Traceguids,
        NdisFilterHandle,
        OidRequest->DATA.QUERY_INFORMATION.Oid,
        OidRequest,
        Status);
    }
LABEL_7:
    *((_DWORD *)NdisReserved + 2) = Status;
    if ( KeExpandKernelStackAndCalloutEx(ndisFOidRequestCompleteInternal, NdisFilterHandle, (unsigned int)Size, 0, 0LL) < 0 )
    {
      v18 = 0;
      NDIS_ACQUIRE_FILTER_SPIN_LOCK((struct _NDIS_FILTER_BLOCK *)NdisFilterHandle, &v18);
      *((_BYTE *)NdisFilterHandle + 233) = 1;
      ndisQueueStackExpansionFallbackWorkItem((struct _NDIS_FILTER_BLOCK *)NdisFilterHandle);
      v16 = v18;
      *((_QWORD *)NdisFilterHandle + 19) = 0LL;
      KeReleaseSpinLock((PKSPIN_LOCK)NdisFilterHandle + 18, v16);
    }
    return;
  }
  v8 = 0LL;
  v9 = *(_QWORD *)&OidRequest->NdisReserved[24];
  v10 = (KSPIN_LOCK *)NdisFilterHandle;
  if ( *(_BYTE *)NdisFilterHandle != 5 )
  {
    v8 = (KSPIN_LOCK *)NdisFilterHandle;
    v10 = 0LL;
  }
  if ( v9 )
  {
    *(_QWORD *)&OidRequest->NdisReserved[24] = 0LL;
    if ( OidRequest->RequestType == NdisRequestMethod )
    {
      *(_DWORD *)(v9 + 60) = OidRequest->DATA.METHOD_INFORMATION.BytesWritten;
      *(_DWORD *)(v9 + 64) = OidRequest->DATA.METHOD_INFORMATION.BytesRead;
      *(_DWORD *)(v9 + 68) = OidRequest->DATA.METHOD_INFORMATION.BytesNeeded;
      *(_QWORD *)(v9 + 40) = OidRequest->DATA.QUERY_INFORMATION.InformationBuffer;
      *(_DWORD *)(v9 + 48) = OidRequest->DATA.QUERY_INFORMATION.InformationBufferLength;
      *(_DWORD *)(v9 + 52) = OidRequest->DATA.QUERY_INFORMATION.BytesWritten;
    }
    else
    {
      *(_DWORD *)(v9 + 52) = OidRequest->DATA.QUERY_INFORMATION.BytesWritten;
      *(_DWORD *)(v9 + 56) = OidRequest->DATA.QUERY_INFORMATION.BytesNeeded;
      *(_QWORD *)(v9 + 40) = OidRequest->DATA.QUERY_INFORMATION.InformationBuffer;
      *(_DWORD *)(v9 + 48) = OidRequest->DATA.QUERY_INFORMATION.InformationBufferLength;
    }
    if ( (*(_DWORD *)(v9 + 88) & 0x400) == 0 )
    {
      if ( v10 )
      {
        v11 = KeAcquireSpinLockRaiseToDpc(v10 + 18);
        v12 = v10 + 18;
        v10[22] = v9;
        v10[19] = 0LL;
      }
      else
      {
        v11 = KeAcquireSpinLockRaiseToDpc(v8 + 12);
        v12 = v8 + 12;
        v8[276] = v9;
        v8[65] = 0LL;
      }
      KeReleaseSpinLock(v12, v11);
    }
    v13 = *(_QWORD *)&OidRequest->NdisReserved[24];
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_qq(
        WPP_GLOBAL_Control->AutoLogContext,
        4u,
        0xBu,
        0xDu,
        (LPGUID)&WPP_30382edc5f5534ea1982f80fa9fe2d2c_Traceguids,
        OidRequest,
        OidRequest->RequestHandle);
    }
    if ( v13 )
    {
      *(_BYTE *)(v13 + 232) = OidRequest->SupportedRevision;
      *(_DWORD *)(v13 + 152) = *(_DWORD *)&OidRequest->NdisReserved[80];
    }
    ExFreePoolWithTag(OidRequest, 0);
    NdisReserved = (UCHAR *)(v9 + 72);
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_qDqqd(WPP_GLOBAL_Control->AutoLogContext, v14, v15, 0x15u, Context, (char)NdisFilterHandle);
    }
    goto LABEL_7;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->AutoLogContext,
      2u,
      0xBu,
      0x10u,
      (LPGUID)&WPP_30382edc5f5534ea1982f80fa9fe2d2c_Traceguids);
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_qql(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        0xBu,
        0x14u,
        (LPGUID)&WPP_405c908af2143fed945d9a560d683c7b_Traceguids,
        NdisFilterHandle,
        OidRequest,
        Status);
    }
  }
}
