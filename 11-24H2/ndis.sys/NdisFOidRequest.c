/*
 * XREFs of NdisFOidRequest
 * Callers:
 *     <none>
 * Callees:
 *     ?ndisOidPMAddRemove@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_FILTER_BLOCK@@PEAU_NDIS_OID_REQUEST@@@Z
 *     ?ndisQueueOidRequest@@YAHPEAU_NDIS_OID_REQUEST@@PEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_FILTER_BLOCK@@2@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     WPP_RECORDER_SF_qDd
 *     WPP_RECORDER_SF_qq
 *     WPP_RECORDER_SF_qql
 */

NDIS_STATUS __stdcall NdisFOidRequest(NDIS_HANDLE NdisFilterHandle, PNDIS_OID_REQUEST OidRequest)
{
  __int64 v2; // r8
  NDIS_STATUS v5; // esi
  NDIS_OID Oid; // r14d
  __int64 v7; // rcx
  NDIS_STATUS v8; // eax
  unsigned int v10; // eax
  int v11; // ecx
  __int64 v12; // r8
  __int64 v13; // rcx
  char v14[8]; // [rsp+30h] [rbp-D8h]
  __int64 v15; // [rsp+38h] [rbp-D0h]
  char v16[4]; // [rsp+38h] [rbp-D0h]
  int v17; // [rsp+40h] [rbp-C8h] BYREF
  _QWORD v18[2]; // [rsp+50h] [rbp-B8h] BYREF
  __int128 v19; // [rsp+60h] [rbp-A8h]
  __int128 v20; // [rsp+70h] [rbp-98h]
  int *v21; // [rsp+80h] [rbp-88h]
  __int64 v22; // [rsp+88h] [rbp-80h]
  __int128 v23; // [rsp+90h] [rbp-78h]
  __int128 v24; // [rsp+A0h] [rbp-68h]
  __int128 v25; // [rsp+B0h] [rbp-58h]
  __int128 v26; // [rsp+C0h] [rbp-48h]

  v5 = -1073741823;
  if ( OidRequest->Header.Type == 0x96 && OidRequest->Header.Size >= 0xECu )
  {
    if ( OidRequest->Header.Revision )
    {
      Oid = OidRequest->DATA.QUERY_INFORMATION.Oid;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        *(_DWORD *)v16 = OidRequest->DATA.QUERY_INFORMATION.Oid;
        WPP_RECORDER_SF_qql(
          WPP_GLOBAL_Control->AutoLogContext,
          4u,
          0xBu,
          0x3Du,
          (LPGUID)&WPP_c902703a54b33244c0ac753a6fe8844a_Traceguids,
          NdisFilterHandle,
          OidRequest,
          *(_DWORD *)v16);
      }
      if ( (*(_DWORD *)(*((_QWORD *)NdisFilterHandle + 4) + 3688LL) & 0x400) == 0 )
      {
        OidRequest->SupportedRevision = 1;
      }
      if ( *(_QWORD *)(*((_QWORD *)NdisFilterHandle + 2) + 256LL) && Oid - 65798 > 1 && Oid != 65812 )
      {
        if ( OidRequest->RequestType == NdisRequestSetInformation && OidRequest->DATA.QUERY_INFORMATION.Oid == 66058 )
        {
          if ( OidRequest->DATA.QUERY_INFORMATION.InformationBufferLength >= 4 )
          {
            v12 = *((_QWORD *)NdisFilterHandle + 4);
            v17 = *(_DWORD *)OidRequest->DATA.QUERY_INFORMATION.InformationBuffer;
            v21 = &v17;
            v19 = 0LL;
            v18[0] = 7340440LL;
            v20 = 0LL;
            v18[1] = v12;
            v23 = 0LL;
            DWORD1(v19) = 1073807384;
            v24 = 0LL;
            v22 = 4LL;
            v25 = 0LL;
            v13 = (__int64)*(int *)(*(_QWORD *)(v12 + 3760) + 896LL) << 7;
            (*(void (__fastcall **)(_QWORD, _QWORD, __int64, _QWORD *))((char *)g_MiniportHookDrivers + v13 + 64))(
              *(_QWORD *)((char *)g_MiniportHookDrivers + v13 + 24),
              *(_QWORD *)(v12 + 5288),
              v12,
              v18);
            v5 = 0;
          }
          else
          {
            v5 = -1073676267;
          }
        }
        else
        {
          *(_DWORD *)&OidRequest->NdisReserved[16] |= 0x40u;
          *(_QWORD *)&OidRequest->NdisReserved[32] = NdisFilterHandle;
          v7 = *(_QWORD *)&OidRequest->NdisReserved[96];
          v26 = 0LL;
          if ( !v7 )
          {
            v7 = *(_QWORD *)&OidRequest->NdisReserved[104] - *((_QWORD *)&v26 + 1);
          }
          if ( !v7 )
          {
            EtwActivityIdControl(3u, (LPGUID)&OidRequest->NdisReserved[96]);
          }
          if ( OidRequest->RequestType == NdisRequestSetInformation
            && (*(_DWORD *)&OidRequest->NdisReserved[16] & 0x4000) == 0
            && (v10 = OidRequest->DATA.QUERY_INFORMATION.Oid + 50265846, v10 <= 5)
            && (v11 = 43, _bittest(&v11, v10)) )
          {
            v8 = ndisOidPMAddRemove(
                   *((struct _NDIS_MINIPORT_BLOCK **)NdisFilterHandle + 4),
                   (struct _NDIS_FILTER_BLOCK *)NdisFilterHandle,
                   OidRequest);
          }
          else
          {
            v8 = ndisQueueOidRequest(
                   OidRequest,
                   *((struct _NDIS_MINIPORT_BLOCK **)NdisFilterHandle + 4),
                   (struct _NDIS_FILTER_BLOCK *)NdisFilterHandle,
                   0LL);
          }
          v5 = v8;
        }
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LODWORD(v15) = v5;
        *(_DWORD *)v14 = Oid;
        WPP_RECORDER_SF_qDd(
          WPP_GLOBAL_Control->AutoLogContext,
          4u,
          v2,
          0x3Eu,
          (LPGUID)&WPP_c902703a54b33244c0ac753a6fe8844a_Traceguids,
          OidRequest,
          *(_QWORD *)v14,
          v15);
      }
      return v5;
    }
    else
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_qq(
          WPP_GLOBAL_Control->AutoLogContext,
          2u,
          0xBu,
          0x3Cu,
          (LPGUID)&WPP_c902703a54b33244c0ac753a6fe8844a_Traceguids,
          NdisFilterHandle,
          OidRequest);
      }
      return -1071448020;
    }
  }
  else
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_qq(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        0xBu,
        0x3Bu,
        (LPGUID)&WPP_c902703a54b33244c0ac753a6fe8844a_Traceguids,
        NdisFilterHandle,
        OidRequest);
    }
    return -1073741811;
  }
}
