/*
 * XREFs of ?ndisOidTranslateBetweenOids@@YAXPEAU_NDIS_MINIPORT_BLOCK@@EPEAU_NDIS_OID_REQUEST@@@Z
 * Callers:
 *     ?ndisQueueOidRequest@@YAHPEAU_NDIS_OID_REQUEST@@PEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_FILTER_BLOCK@@2@Z
 * Callees:
 *     ?ndisQuerySetMiniport@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_CO_VC_PTR_BLOCK@@PEAU_NDIS_OID_REQUEST@@EPEAU_NDIS_FILTER_BLOCK@@@Z
 *     __security_check_cookie
 *     memset
 *     WPP_RECORDER_SF_Dq
 */

void __fastcall ndisOidTranslateBetweenOids(struct _NDIS_MINIPORT_BLOCK *a1, __int64 a2, struct _NDIS_OID_REQUEST *a3)
{
  NDIS_OID Oid; // ebx
  __int64 v6; // r8
  PVOID Pool2; // rax
  int SetMiniport; // eax
  int v9; // eax
  int v10; // eax
  PVOID v11; // rax
  int v12; // eax
  int v13; // eax
  _QWORD v14[2]; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v15[248]; // [rsp+50h] [rbp-B0h] BYREF

  Oid = a3->DATA.QUERY_INFORMATION.Oid;
  memset(&v15[1], 0, 0xF7uLL);
  v14[0] = 0LL;
  if ( Oid == 131334 )
  {
    if ( a1->MajorNdisVersion < 6u )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_Dq(
          WPP_GLOBAL_Control->AutoLogContext,
          4u,
          v6,
          0xCEu,
          (LPGUID)&WPP_e33ec7ea61c03b999e2acc6ff78fb1e7_Traceguids,
          131334,
          a3);
      }
      memset(&v15[112], 0, 136);
      memset(v15, 0, 104);
      *(_QWORD *)&v15[104] = &ndisIntReqGeneric;
      *(_DWORD *)&v15[88] = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)0LL, 8)) | 8;
      EtwActivityIdControl(3u, (LPGUID)&v15[168]);
      *(_DWORD *)&v15[88] |= 0x100000u;
      *(_DWORD *)v15 = 15466902;
      *(_DWORD *)&v15[32] = 131332;
      *(_QWORD *)&v15[4] = 2LL;
      *(_QWORD *)&v15[40] = v14;
      *(_DWORD *)&v15[48] = 8;
      Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x40uLL, 'qrDN');
      *(_QWORD *)&a3->NdisReserved[72] = Pool2;
      if ( Pool2 )
      {
        SetMiniport = ndisQuerySetMiniport(a1, 0LL, (struct _NDIS_OID_REQUEST *)v15, 0, 0LL);
        *(_DWORD *)(*(_QWORD *)&a3->NdisReserved[72] + 56LL) = SetMiniport;
        if ( !SetMiniport )
        {
          *(_QWORD *)(*(_QWORD *)&a3->NdisReserved[72] + 24LL) = v14[0];
          memset(v15, 0, 104);
          *(_QWORD *)&v15[104] = &ndisIntReqGeneric;
          memset(&v15[112], 0, 136);
          *(_DWORD *)&v15[88] = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)0LL, 8)) | 8;
          EtwActivityIdControl(3u, (LPGUID)&v15[168]);
          *(_DWORD *)&v15[88] |= 0x100000u;
          *(_QWORD *)&v15[40] = v14;
          *(_DWORD *)v15 = 15466902;
          *(_DWORD *)&v15[32] = 131333;
          *(_QWORD *)&v15[4] = 2LL;
          *(_DWORD *)&v15[48] = 8;
          v9 = ndisQuerySetMiniport(a1, 0LL, (struct _NDIS_OID_REQUEST *)v15, 0, 0LL);
          *(_DWORD *)(*(_QWORD *)&a3->NdisReserved[72] + 56LL) = v9;
          if ( !v9 )
          {
            *(_QWORD *)(*(_QWORD *)&a3->NdisReserved[72] + 32LL) = v14[0];
            *(_QWORD *)(*(_QWORD *)&a3->NdisReserved[72] + 40LL) = *(_QWORD *)(*(_QWORD *)&a3->NdisReserved[72] + 24LL)
                                                                 + *(_QWORD *)(*(_QWORD *)&a3->NdisReserved[72] + 32LL);
            memset(v15, 0, 104);
            *(_QWORD *)&v15[104] = &ndisIntReqGeneric;
            memset(&v15[112], 0, 136);
            *(_DWORD *)&v15[88] = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)0LL, 8)) | 8;
            EtwActivityIdControl(3u, (LPGUID)&v15[168]);
            *(_DWORD *)&v15[88] |= 0x100000u;
            *(_QWORD *)&v15[40] = v14;
            *(_DWORD *)v15 = 15466902;
            *(_DWORD *)&v15[32] = 131331;
            *(_QWORD *)&v15[4] = 2LL;
            *(_DWORD *)&v15[48] = 8;
            v10 = ndisQuerySetMiniport(a1, 0LL, (struct _NDIS_OID_REQUEST *)v15, 0, 0LL);
            *(_DWORD *)(*(_QWORD *)&a3->NdisReserved[72] + 56LL) = v10;
            if ( !v10 )
            {
              *(_QWORD *)(*(_QWORD *)&a3->NdisReserved[72] + 48LL) = v14[0];
            }
          }
        }
      }
    }
  }
  else if ( Oid == 131611 && a1->MajorNdisVersion < 6u )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_Dq(
        WPP_GLOBAL_Control->AutoLogContext,
        4u,
        v6,
        0xCDu,
        (LPGUID)&WPP_e33ec7ea61c03b999e2acc6ff78fb1e7_Traceguids,
        131611,
        a3);
    }
    memset(&v15[112], 0, 136);
    memset(v15, 0, 104);
    *(_QWORD *)&v15[104] = &ndisIntReqGeneric;
    *(_DWORD *)&v15[88] = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)0LL, 8)) | 8;
    EtwActivityIdControl(3u, (LPGUID)&v15[168]);
    *(_DWORD *)&v15[88] |= 0x100080u;
    *(_DWORD *)v15 = 15466902;
    *(_DWORD *)&v15[32] = 131332;
    *(_QWORD *)&v15[4] = 2LL;
    *(_QWORD *)&v15[40] = v14;
    *(_DWORD *)&v15[48] = 8;
    v11 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x40uLL, 'qrDN');
    *(_QWORD *)&a3->NdisReserved[72] = v11;
    if ( v11 )
    {
      v12 = ndisQuerySetMiniport(a1, 0LL, (struct _NDIS_OID_REQUEST *)v15, 0, 0LL);
      *(_DWORD *)(*(_QWORD *)&a3->NdisReserved[72] + 56LL) = v12;
      if ( !v12 )
      {
        *(_QWORD *)(*(_QWORD *)&a3->NdisReserved[72] + 24LL) = v14[0];
        memset(v15, 0, 104);
        *(_QWORD *)&v15[104] = &ndisIntReqGeneric;
        memset(&v15[112], 0, 136);
        *(_DWORD *)&v15[88] = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)0LL, 8)) | 8;
        EtwActivityIdControl(3u, (LPGUID)&v15[168]);
        *(_DWORD *)&v15[88] |= 0x100000u;
        *(_QWORD *)&v15[40] = v14;
        *(_DWORD *)v15 = 15466902;
        *(_DWORD *)&v15[32] = 131333;
        *(_QWORD *)&v15[4] = 2LL;
        *(_DWORD *)&v15[48] = 8;
        v13 = ndisQuerySetMiniport(a1, 0LL, (struct _NDIS_OID_REQUEST *)v15, 0, 0LL);
        *(_DWORD *)(*(_QWORD *)&a3->NdisReserved[72] + 56LL) = v13;
        if ( !v13 )
        {
          *(_QWORD *)(*(_QWORD *)&a3->NdisReserved[72] + 32LL) = v14[0];
          *(_QWORD *)(*(_QWORD *)&a3->NdisReserved[72] + 40LL) = *(_QWORD *)(*(_QWORD *)&a3->NdisReserved[72] + 24LL)
                                                               + *(_QWORD *)(*(_QWORD *)&a3->NdisReserved[72] + 32LL);
        }
      }
    }
  }
}
