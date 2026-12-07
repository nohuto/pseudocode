/*
 * XREFs of ?ndisIovCreateVPort@@YAEPEAU_NDIS_REQ_TRACKER@@PEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_NIC_SWITCH_CAPABILITIES@@@Z
 * Callers:
 *     ?ndisOidPreIovCreateVPort@@YAEPEAU_NDIS_REQ_TRACKER@@@Z
 * Callees:
 *     ?ndisGetOidSourceHandle@@YAPEAXPEAU_NDIS_OID_REQUEST@@@Z
 *     ?ndisIovDeleteVPort@@YAHPEAU_NDIS_VPORT_BLOCK@@@Z
 *     ?ndisIovFindSwitchBySwitchId@@YAPEAU_NDIS_NIC_SWITCH_BLOCK@@PEAU_NDIS_MINIPORT_BLOCK@@K@Z
 *     ?ndisIovFindVFByVFId@@YAPEAU_NDIS_VF_BLOCK@@PEAU_NDIS_MINIPORT_BLOCK@@G@Z
 *     memmove
 *     memset
 *     WPP_RECORDER_SF_D
 *     WPP_RECORDER_SF_q
 *     WPP_RECORDER_SF_qDc
 *     WPP_RECORDER_SF_qL
 */

char __fastcall ndisIovCreateVPort(
        struct _NDIS_REQ_TRACKER *a1,
        struct _NDIS_MINIPORT_BLOCK *a2,
        struct _NDIS_NIC_SWITCH_CAPABILITIES *a3)
{
  struct _NDIS_OID_REQUEST *v3; // rdi
  char *v4; // rsi
  void *v5; // r15
  int v6; // r13d
  char v9; // r12
  _BYTE *OidSourceHandle; // rax
  char *InformationBuffer; // rdi
  _LIST_ENTRY *SwitchBySwitchId; // r14
  struct _NDIS_NIC_SWITCH_CAPABILITIES *v13; // r10
  unsigned __int16 v14; // dx
  bool v15; // zf
  _LIST_ENTRY *VFByVFId; // rax
  __int64 v17; // rdx
  __int64 v18; // r8
  __int64 v19; // r9
  char *Pool2; // rax
  __int64 v21; // rcx
  _OWORD *v22; // rax
  __int128 v23; // xmm1
  __int128 v24; // xmm0
  __int128 v25; // xmm1
  __int128 v26; // xmm0
  __int128 v27; // xmm1
  __int128 v28; // xmm0
  __int128 v29; // xmm1
  unsigned __int8 *AllocatedVPortIndices; // r14
  unsigned int AllocatedVPortIndicesLength; // r9d
  __int128 v32; // xmm1
  __int128 v33; // xmm0
  __int128 v34; // xmm1
  __int128 v35; // xmm0
  __int128 v36; // xmm1
  __int128 v37; // xmm0
  unsigned __int8 v38; // al
  __int64 v39; // r8
  char v40; // dl
  unsigned int i; // ecx
  unsigned int v42; // r15d
  _BYTE *v43; // rdi
  int MessageGuid; // [rsp+20h] [rbp-68h]
  char v46[8]; // [rsp+28h] [rbp-60h]
  int *v47; // [rsp+40h] [rbp-48h]
  struct _NDIS_OID_REQUEST *v48; // [rsp+48h] [rbp-40h]
  struct _NDIS_PF_BLOCK *Size; // [rsp+90h] [rbp+8h]
  unsigned int Sizea; // [rsp+90h] [rbp+8h]
  _BYTE *v52; // [rsp+A8h] [rbp+20h]

  v3 = (struct _NDIS_OID_REQUEST *)*((_QWORD *)a1 + 4);
  v4 = 0LL;
  Size = 0LL;
  v5 = 0LL;
  v6 = 0;
  v48 = v3;
  v9 = 1;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x1Au,
      0x34u,
      (LPGUID)&WPP_86fb1f296b743fa3f80eb9b2342d7b40_Traceguids,
      a2);
  }
  *(_DWORD *)(*((_QWORD *)a1 + 4) + 64LL) = 572;
  *(_DWORD *)(*((_QWORD *)a1 + 4) + 60LL) = 0;
  OidSourceHandle = ndisGetOidSourceHandle(v3);
  v52 = OidSourceHandle;
  if ( !OidSourceHandle || *OidSourceHandle != 18 )
  {
    *((_DWORD *)a1 + 10) = -1073741637;
    goto LABEL_50;
  }
  InformationBuffer = (char *)v3->DATA.QUERY_INFORMATION.InformationBuffer;
  v47 = (int *)(InformationBuffer + 12);
  if ( *((_DWORD *)InformationBuffer + 3) )
  {
    *((_DWORD *)a1 + 10) = -1073741811;
    goto LABEL_50;
  }
  SwitchBySwitchId = ndisIovFindSwitchBySwitchId(a2, *((_DWORD *)InformationBuffer + 2));
  if ( !SwitchBySwitchId )
  {
    goto LABEL_8;
  }
  v13 = a3;
  if ( LODWORD(SwitchBySwitchId[3].Flink) == a3->MaxNumVPorts || *((_WORD *)InformationBuffer + 8) > 0x200u )
  {
    goto LABEL_8;
  }
  v14 = *((_WORD *)InformationBuffer + 266);
  if ( v14 == 0xFFFF )
  {
    Size = a2->PFBlock;
    if ( !Size )
    {
      goto LABEL_8;
    }
    v15 = *((_DWORD *)InformationBuffer + 136) == 2;
  }
  else
  {
    VFByVFId = ndisIovFindVFByVFId(a2, v14);
    v5 = VFByVFId;
    if ( !VFByVFId )
    {
      *((_DWORD *)a1 + 10) = -1073741811;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        *(_DWORD *)v46 = *((unsigned __int16 *)InformationBuffer + 266);
        WPP_RECORDER_SF_D(
          WPP_GLOBAL_Control->AutoLogContext,
          2u,
          0x1Au,
          0x35u,
          (LPGUID)&WPP_86fb1f296b743fa3f80eb9b2342d7b40_Traceguids,
          *(_QWORD *)v46);
      }
      goto LABEL_50;
    }
    if ( !a2->AllowMultipleVPortsPerVF && HIDWORD(VFByVFId[4].Blink) )
    {
      *((_DWORD *)a1 + 10) = -1073741811;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_qDc(WPP_GLOBAL_Control->AutoLogContext, v17, v18, v19, MessageGuid);
      }
      goto LABEL_50;
    }
    v15 = *((_DWORD *)InformationBuffer + 136) == 1;
  }
  if ( !v15 )
  {
    goto LABEL_8;
  }
  if ( (v13->NicSwitchCapabilities & 4) == 0 )
  {
    if ( *((_DWORD *)InformationBuffer + 134) != v13->MaxNumQueuePairsPerNonDefaultVPort )
    {
      goto LABEL_8;
    }
    goto LABEL_27;
  }
  if ( *((_DWORD *)InformationBuffer + 134) > v13->MaxNumQueuePairs
                                            - LODWORD(SwitchBySwitchId[40].Blink)
                                            - LODWORD(SwitchBySwitchId[6].Flink) )
  {
LABEL_8:
    *((_DWORD *)a1 + 10) = -1073741811;
    goto LABEL_50;
  }
LABEL_27:
  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x388uLL, 'oiDN');
  v4 = Pool2;
  if ( !Pool2 )
  {
    goto LABEL_28;
  }
  *((_DWORD *)Pool2 + 26) = 1;
  *((_QWORD *)Pool2 + 9) = a2;
  *((_QWORD *)Pool2 + 10) = v52;
  *((_QWORD *)Pool2 + 11) = SwitchBySwitchId;
  if ( v5 )
  {
    *((_DWORD *)Pool2 + 16) |= 2u;
  }
  else
  {
    v5 = Size;
  }
  v21 = 5LL;
  *((_QWORD *)Pool2 + 12) = v5;
  v22 = Pool2 + 112;
  do
  {
    v23 = *((_OWORD *)InformationBuffer + 1);
    *v22 = *(_OWORD *)InformationBuffer;
    v24 = *((_OWORD *)InformationBuffer + 2);
    v22[1] = v23;
    v25 = *((_OWORD *)InformationBuffer + 3);
    v22[2] = v24;
    v26 = *((_OWORD *)InformationBuffer + 4);
    v22[3] = v25;
    v27 = *((_OWORD *)InformationBuffer + 5);
    v22[4] = v26;
    v28 = *((_OWORD *)InformationBuffer + 6);
    v22[5] = v27;
    v29 = *((_OWORD *)InformationBuffer + 7);
    InformationBuffer += 128;
    v22[6] = v28;
    v22 += 8;
    *(v22 - 1) = v29;
    --v21;
  }
  while ( v21 );
  *((_QWORD *)v4 + 112) = 0LL;
  *((_QWORD *)v4 + 111) = 0LL;
  AllocatedVPortIndices = a2->AllocatedVPortIndices;
  AllocatedVPortIndicesLength = a2->AllocatedVPortIndicesLength;
  Sizea = AllocatedVPortIndicesLength;
  v32 = *((_OWORD *)InformationBuffer + 1);
  *v22 = *(_OWORD *)InformationBuffer;
  v33 = *((_OWORD *)InformationBuffer + 2);
  v22[1] = v32;
  v34 = *((_OWORD *)InformationBuffer + 3);
  v22[2] = v33;
  v35 = *((_OWORD *)InformationBuffer + 4);
  v22[3] = v34;
  v36 = *((_OWORD *)InformationBuffer + 5);
  v22[4] = v35;
  v37 = *((_OWORD *)InformationBuffer + 6);
  v22[5] = v36;
  v22[6] = v37;
  *((_QWORD *)v4 + 110) = v4 + 872;
  *((_QWORD *)v4 + 109) = v4 + 872;
  if ( AllocatedVPortIndices )
  {
    while ( (unsigned int)v21 < AllocatedVPortIndicesLength )
    {
      v38 = AllocatedVPortIndices[v21];
      v39 = (unsigned int)v21;
      if ( v38 != 0xFF )
      {
        v40 = 1;
        for ( i = 0; i < 8; ++i )
        {
          if ( (v38 & (unsigned __int8)v40) == 0 )
          {
            AllocatedVPortIndices[v39] = v40 | v38;
            v6 += i;
            goto LABEL_48;
          }
          v40 *= 2;
        }
        break;
      }
      v6 += 8;
      v21 = (unsigned int)(v21 + 1);
    }
  }
  v42 = AllocatedVPortIndicesLength + 64;
  v43 = ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_NON_PAGED, AllocatedVPortIndicesLength + 64, 'oiDN');
  if ( v43 )
  {
    memset(&v43[Sizea], 0, 0x40uLL);
    if ( AllocatedVPortIndices )
    {
      memmove(v43, AllocatedVPortIndices, Sizea);
      v43[Sizea] = 1;
      ExFreePoolWithTag(AllocatedVPortIndices, 0);
    }
    else
    {
      *v43 = 3;
      v6 = 1;
    }
    a2->AllocatedVPortIndices = v43;
    a2->AllocatedVPortIndicesLength = v42;
LABEL_48:
    *((_DWORD *)v4 + 31) = v6;
    *v47 = v6;
    *(_QWORD *)&v48->NdisReserved[80] = v4;
    *((_DWORD *)a1 + 10) = 0;
    v9 = 0;
  }
  else
  {
LABEL_28:
    *((_DWORD *)a1 + 10) = -1073741670;
  }
LABEL_50:
  if ( *((_DWORD *)a1 + 10) && v4 )
  {
    ndisIovDeleteVPort(v4);
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qL(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x1Au,
      0x37u,
      (LPGUID)&WPP_86fb1f296b743fa3f80eb9b2342d7b40_Traceguids,
      a2,
      *((_DWORD *)a1 + 10));
  }
  return v9;
}
