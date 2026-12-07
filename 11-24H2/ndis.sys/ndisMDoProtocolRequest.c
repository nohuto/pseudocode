/*
 * XREFs of ?ndisMDoProtocolRequest@@YAKPEAU_NDIS_OPEN_BLOCK@@EKPEAXJJE@Z
 * Callers:
 *     ?ndisCleanUpForProtocol@@YAXPEAU_NDIS_OPEN_BLOCK@@@Z
 * Callees:
 *     ?ndisMReferenceOpen@@YAXPEAU_NDIS_OPEN_BLOCK@@W4_NDIS_OPEN_REFTAG@@@Z
 *     ?ndisQuerySetMiniport@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_CO_VC_PTR_BLOCK@@PEAU_NDIS_OID_REQUEST@@EPEAU_NDIS_FILTER_BLOCK@@@Z
 *     __security_check_cookie
 *     WPP_RECORDER_SF_qD
 *     WPP_RECORDER_SF_qDL
 */

__int64 __fastcall ndisMDoProtocolRequest(
        struct _NDIS_OPEN_BLOCK *a1,
        __int64 a2,
        NDIS_OID a3,
        void *a4,
        UINT a5,
        unsigned int a6)
{
  unsigned int v9; // ebx
  struct _NDIS_MINIPORT_BLOCK *MiniportHandle; // rdi
  int v11; // eax
  __int64 v12; // rdx
  __int64 v14; // [rsp+30h] [rbp-D0h]
  struct _NDIS_OID_REQUEST v15; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v16; // [rsp+130h] [rbp+30h]

  v9 = 0;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qD(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      6u,
      0x3Du,
      (LPGUID)&WPP_3a0dafc56b033ca8f87f426f9a312580_Traceguids,
      a1,
      a3);
  }
  MiniportHandle = a1->MiniportHandle;
  memset(&v15.NdisReserved[40], 0, 128);
  v16 = 0LL;
  memset(&v15.RequestType, 0, 36);
  *(_QWORD *)&v15.NdisReserved[32] = a1;
  memset(&v15.DATA.METHOD_INFORMATION.OutputBufferLength, 0, 52);
  *(_DWORD *)&v15.NdisReserved[16] = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)0LL, 4)) | 8;
  EtwActivityIdControl(3u, (LPGUID)&v15.NdisReserved[96]);
  ndisMReferenceOpen((__int64)a1, 6u);
  v15.RequestType = NdisRequestSetInformation;
  *(_DWORD *)&v15.NdisReserved[16] |= 0x220u;
  v15.Header = (NDIS_OBJECT_HEADER)16253334;
  v15.DATA.QUERY_INFORMATION.Oid = a3;
  v15.DATA.QUERY_INFORMATION.InformationBuffer = a4;
  v15.DATA.QUERY_INFORMATION.InformationBufferLength = a5;
  v11 = ndisQuerySetMiniport(MiniportHandle, 0LL, &v15, 1, 0LL);
  if ( v11 )
  {
    v9 = a6;
    if ( v11 != -1 )
    {
      v9 = a6 + 1;
    }
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v14) = a3;
    WPP_RECORDER_SF_qDL(
      WPP_GLOBAL_Control->AutoLogContext,
      v12,
      6u,
      0x3Eu,
      (LPGUID)&WPP_3a0dafc56b033ca8f87f426f9a312580_Traceguids,
      a1,
      v14,
      v9);
  }
  return v9;
}
