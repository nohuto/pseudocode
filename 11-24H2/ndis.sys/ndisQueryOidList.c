/*
 * XREFs of ?ndisQueryOidList@@YAHPEAU_NDIS_USER_OPEN_CONTEXT@@@Z
 * Callers:
 *     ?ndisGetMiniportInfo@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_MINIPORT_ADAPTER_GENERAL_ATTRIBUTES@@PEAJPEAE2@Z
 *     ?ndisMInitializeAdapter@@YAHPEAU_NDIS_M_DRIVER_BLOCK@@PEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_WRAPPER_CONFIGURATION_HANDLE@@PEAU_UNICODE_STRING@@PEAX@Z
 * Callees:
 *     ?ndisQuerySetMiniportEx2@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_CO_VC_PTR_BLOCK@@PEAU_NDIS_OID_REQUEST@@EPEAU_NDIS_FILTER_BLOCK@@3KPEAPEAXPEAI5@Z
 *     ?ndisSplitStatisticsOids@@YAHPEAU_NDIS_USER_OPEN_CONTEXT@@PEAKK@Z
 *     __security_check_cookie
 *     WPP_RECORDER_SF_q
 *     WPP_RECORDER_SF_qL
 */

__int64 __fastcall ndisQueryOidList(struct _NDIS_USER_OPEN_CONTEXT *a1)
{
  struct _NDIS_MINIPORT_BLOCK *v2; // rcx
  struct _NDIS_CO_VC_PTR_BLOCK *v3; // rdx
  __int64 v4; // r9
  unsigned int v5; // eax
  PVOID v6; // rdi
  unsigned int v7; // esi
  struct _NDIS_FILTER_BLOCK *MessageGuid; // [rsp+20h] [rbp-E0h]
  struct _NDIS_FILTER_BLOCK *v10; // [rsp+28h] [rbp-D8h]
  __int64 Tag; // [rsp+30h] [rbp-D0h]
  unsigned int v12; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v13; // [rsp+54h] [rbp-ACh] BYREF
  PVOID P; // [rsp+58h] [rbp-A8h] BYREF
  struct _NDIS_OID_REQUEST v15; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v16; // [rsp+150h] [rbp+50h]

  P = 0LL;
  v13 = 0;
  v12 = 0;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v10 = (struct _NDIS_FILTER_BLOCK *)a1;
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xBu,
      0x11u,
      (LPGUID)&WPP_31c08a5092a735d571519c874923a09b_Traceguids);
  }
  memset(&v15.NdisReserved[40], 0, 128);
  v16 = 0LL;
  *(_QWORD *)&v15.NdisReserved[32] = &ndisIntReqIoctl;
  memset(&v15, 0, 104);
  *(_DWORD *)&v15.NdisReserved[16] = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)0LL, 8)) | 8;
  EtwActivityIdControl(3u, (LPGUID)&v15.NdisReserved[96]);
  v2 = (struct _NDIS_MINIPORT_BLOCK *)*((_QWORD *)a1 + 1);
  v15.Header = (NDIS_OBJECT_HEADER)15466902;
  v15.DATA.QUERY_INFORMATION.Oid = 65793;
  *(_QWORD *)&v15.RequestType = 2LL;
  v15.DATA.QUERY_INFORMATION.InformationBuffer = 0LL;
  v15.DATA.QUERY_INFORMATION.InformationBufferLength = 0;
  v5 = ndisQuerySetMiniportEx2(v2, v3, &v15, v4, MessageGuid, v10, '  DN', &P, &v13, &v12);
  v6 = P;
  v7 = v5;
  if ( !v5 )
  {
    v7 = ndisSplitStatisticsOids(a1, (unsigned int *)P, v12 >> 2);
  }
  if ( v6 )
  {
    ExFreePoolWithTag(v6, 0);
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(Tag) = v7;
    WPP_RECORDER_SF_qL(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xBu,
      0x12u,
      (LPGUID)&WPP_31c08a5092a735d571519c874923a09b_Traceguids,
      a1,
      Tag);
  }
  return v7;
}
