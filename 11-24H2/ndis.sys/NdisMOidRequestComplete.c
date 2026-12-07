/*
 * XREFs of NdisMOidRequestComplete
 * Callers:
 *     NdisMCoOidRequestComplete
 *     NdisMCoRequestComplete
 * Callees:
 *     ?ndisDisarmWatchdogAsync@@YAXPEAUNDISWATCHDOG__@@@Z
 *     ?ndisOidFreeInternalCloneRequest@@YAXPEAU_NDIS_OBJECT_HEADER@@PEAU_NDIS_OID_REQUEST@@EPEAPEAU2@@Z
 *     _guard_dispatch_icall
 *     WPP_RECORDER_SF_qDqd
 *     WPP_RECORDER_SF_qDqqd
 */

// local variable allocation has failed, the output may be wrong!
void __stdcall NdisMOidRequestComplete(
        NDIS_HANDLE MiniportAdapterHandle,
        PNDIS_OID_REQUEST OidRequest,
        NDIS_STATUS Status)
{
  __int64 v3; // rax
  __int64 v7; // rdx
  __int64 v8; // r8
  __int64 v9; // rcx
  int MessageGuid; // [rsp+20h] [rbp-38h]
  char v11[4]; // [rsp+30h] [rbp-28h]
  NDIS_STATUS v12; // [rsp+40h] [rbp-18h]
  struct _NDIS_OID_REQUEST *v13; // [rsp+60h] [rbp+8h] BYREF

  v3 = *((_QWORD *)MiniportAdapterHandle + 470);
  v13 = OidRequest;
  if ( *(_DWORD *)(v3 + 896) != 1 && (*((_DWORD *)MiniportAdapterHandle + 30) & 0x80u) == 0 )
  {
    ndisDisarmWatchdogAsync(*((struct NDISWATCHDOG__ **)MiniportAdapterHandle + 683));
  }
  if ( (*(_DWORD *)&OidRequest->NdisReserved[16] & 0x8000000) != 0 )
  {
    ndisOidFreeInternalCloneRequest((struct _NDIS_OBJECT_HEADER *)MiniportAdapterHandle, OidRequest, 1, &v13);
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_qDqqd(WPP_GLOBAL_Control->AutoLogContext, v7, v8, 0x12u, MessageGuid, (char)MiniportAdapterHandle);
    }
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v12 = Status;
    *(_DWORD *)v11 = OidRequest->DATA.QUERY_INFORMATION.Oid;
    WPP_RECORDER_SF_qDqd(
      WPP_GLOBAL_Control->AutoLogContext,
      (__int64)OidRequest,
      *(__int64 *)&Status,
      0x13u,
      (LPGUID)&WPP_405c908af2143fed945d9a560d683c7b_Traceguids,
      MiniportAdapterHandle,
      *(_DWORD *)v11,
      OidRequest,
      v12);
  }
  if ( *((_QWORD *)MiniportAdapterHandle + 278) )
  {
    *((_QWORD *)MiniportAdapterHandle + 278) = 0LL;
  }
  v9 = (__int64)*(int *)(*((_QWORD *)MiniportAdapterHandle + 470) + 896LL) << 7;
  (*(void (__fastcall **)(_QWORD, _QWORD, NDIS_HANDLE, struct _NDIS_OID_REQUEST *, NDIS_STATUS))((char *)g_MiniportHookDrivers
                                                                                               + v9
                                                                                               + 48))(
    *(_QWORD *)((char *)g_MiniportHookDrivers + v9 + 24),
    *((_QWORD *)MiniportAdapterHandle + 661),
    MiniportAdapterHandle,
    v13,
    Status);
}
