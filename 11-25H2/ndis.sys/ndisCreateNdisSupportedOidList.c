/*
 * XREFs of ?ndisCreateNdisSupportedOidList@@YAHPEAU_NDIS_MINIPORT_BLOCK@@@Z
 * Callers:
 *     ?ndisMInitializeAdapter@@YAHPEAU_NDIS_M_DRIVER_BLOCK@@PEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_WRAPPER_CONFIGURATION_HANDLE@@PEAU_UNICODE_STRING@@PEAX@Z
 * Callees:
 *     WPP_RECORDER_SF_q
 *     WPP_RECORDER_SF_qL
 */

__int64 __fastcall ndisCreateNdisSupportedOidList(struct _NDIS_MINIPORT_BLOCK *a1)
{
  unsigned int v2; // edi
  unsigned __int8 MajorNdisVersion; // cl
  int v4; // eax
  int v5; // esi
  unsigned int v6; // eax
  unsigned int *Pool2; // rax
  unsigned int *ndisSupportedOidList; // rax

  v2 = 0;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xBu,
      0x13u,
      (LPGUID)&WPP_31c08a5092a735d571519c874923a09b_Traceguids,
      a1);
  }
  MajorNdisVersion = a1->MajorNdisVersion;
  v4 = 83;
  v5 = 45;
  if ( MajorNdisVersion < 6u )
  {
    v4 = 45;
  }
  if ( a1->MediaType == NdisMedium802_3 )
  {
    ++v4;
    if ( MajorNdisVersion >= 6u )
    {
      v4 += 4;
    }
  }
  v6 = 4 * v4;
  a1->ndisSupportedOidListLength = v6;
  Pool2 = (unsigned int *)ExAllocatePool2(POOL_FLAG_NON_PAGED, v6, 'maDN');
  a1->ndisSupportedOidList = Pool2;
  if ( Pool2 )
  {
    *(_OWORD *)Pool2 = ndisHandledNdis5Ndis6GenOids;
    *((_OWORD *)Pool2 + 1) = *((_OWORD *)&ndisHandledNdis5Ndis6GenOids + 1);
    *((_OWORD *)Pool2 + 2) = *((_OWORD *)&ndisHandledNdis5Ndis6GenOids + 2);
    *((_OWORD *)Pool2 + 3) = *((_OWORD *)&ndisHandledNdis5Ndis6GenOids + 3);
    *((_OWORD *)Pool2 + 4) = *((_OWORD *)&ndisHandledNdis5Ndis6GenOids + 4);
    *((_OWORD *)Pool2 + 5) = *((_OWORD *)&ndisHandledNdis5Ndis6GenOids + 5);
    *((_OWORD *)Pool2 + 6) = *((_OWORD *)&ndisHandledNdis5Ndis6GenOids + 6);
    *((_OWORD *)Pool2 + 7) = *((_OWORD *)&ndisHandledNdis5Ndis6GenOids + 7);
    *((_OWORD *)Pool2 + 8) = *((_OWORD *)&ndisHandledNdis5Ndis6GenOids + 8);
    *((_OWORD *)Pool2 + 9) = *((_OWORD *)&ndisHandledNdis5Ndis6GenOids + 9);
    *((_OWORD *)Pool2 + 10) = *((_OWORD *)&ndisHandledNdis5Ndis6GenOids + 10);
    Pool2[44] = *((_DWORD *)&ndisHandledNdis5Ndis6GenOids + 44);
    if ( a1->MajorNdisVersion >= 6u )
    {
      v5 = 83;
      ndisSupportedOidList = a1->ndisSupportedOidList;
      *(_OWORD *)(ndisSupportedOidList + 45) = *(_OWORD *)&ndisHandledNdis6OnlyGenOids;
      *(_OWORD *)(ndisSupportedOidList + 49) = xmmword_1401A1AF0;
      *(_OWORD *)(ndisSupportedOidList + 53) = xmmword_1401A1B00;
      *(_OWORD *)(ndisSupportedOidList + 57) = xmmword_1401A1B10;
      *(_OWORD *)(ndisSupportedOidList + 61) = xmmword_1401A1B20;
      *(_OWORD *)(ndisSupportedOidList + 65) = xmmword_1401A1B30;
      *(_OWORD *)(ndisSupportedOidList + 69) = xmmword_1401A1B40;
      *(_OWORD *)(ndisSupportedOidList + 73) = xmmword_1401A1B50;
      *(_OWORD *)(ndisSupportedOidList + 77) = xmmword_1401A1B60;
      *(_QWORD *)(ndisSupportedOidList + 81) = qword_1401A1B70;
    }
    if ( a1->MediaType == NdisMedium802_3 )
    {
      a1->ndisSupportedOidList[v5] = (unsigned int)ndisHandledNdis5Ndis6_802_3_Oids;
      if ( a1->MajorNdisVersion >= 6u )
      {
        *(_OWORD *)&a1->ndisSupportedOidList[v5 + 1] = *(_OWORD *)&ndisHandledNdis6Only_802_3_Oids;
      }
    }
  }
  else
  {
    v2 = -1073741670;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qL(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xBu,
      0x14u,
      (LPGUID)&WPP_31c08a5092a735d571519c874923a09b_Traceguids,
      a1,
      v2);
  }
  return v2;
}
