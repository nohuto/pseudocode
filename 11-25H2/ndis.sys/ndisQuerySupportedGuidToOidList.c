/*
 * XREFs of ndisQuerySupportedGuidToOidList
 * Callers:
 *     ndisWmiRegister
 * Callees:
 *     ?ndisQuerySetMiniportEx2@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_CO_VC_PTR_BLOCK@@PEAU_NDIS_OID_REQUEST@@EPEAU_NDIS_FILTER_BLOCK@@3KPEAPEAXPEAI5@Z
 *     __security_check_cookie
 *     memmove
 *     memset
 *     ndisQueryCustomGuids
 *     ndisWmiMapOids
 *     WPP_RECORDER_SF_q
 *     WPP_RECORDER_SF_qL
 */

__int64 __fastcall ndisQuerySupportedGuidToOidList(struct _NDIS_MINIPORT_BLOCK *a1)
{
  _NDIS_GUID *Pool2; // rsi
  struct _NDIS_CO_VC_PTR_BLOCK *v3; // rdx
  __int64 v4; // r9
  unsigned int v5; // ebx
  _DWORD *v6; // r9
  __int64 v7; // r10
  unsigned int v8; // ebx
  __int16 v9; // r15
  unsigned __int16 i; // ax
  _DWORD *v11; // r9
  __int64 v12; // r10
  unsigned __int16 j; // cx
  _DWORD *v14; // r9
  __int64 v15; // r10
  unsigned __int16 k; // cx
  _DWORD *v17; // rdi
  unsigned __int16 v18; // r15
  _DWORD *v19; // rcx
  __int64 v20; // rdx
  unsigned __int16 v21; // dx
  __int64 v22; // r8
  PVOID v23; // r14
  void *v24; // rdi
  unsigned __int16 v25; // bx
  _NDIS_GUID *v26; // r15
  _NDIS_GUID *v28; // rcx
  _GUID v29; // xmm0
  _GUID v30; // xmm1
  _GUID *v31; // rax
  _GUID v32; // xmm0
  _GUID v33; // xmm1
  _GUID v34; // xmm0
  _GUID v35; // xmm1
  _GUID v36; // xmm0
  _GUID v37; // xmm1
  __int64 v38; // rdx
  _GUID v39; // xmm0
  _GUID v40; // xmm1
  __int64 v41; // rax
  __int64 v42; // xmm1_8
  __int64 v43; // rcx
  unsigned int v44; // eax
  unsigned __int16 v45; // ax
  unsigned __int16 v46; // r9
  unsigned __int16 v47; // ax
  unsigned __int16 v48; // r9
  unsigned __int16 v49; // r9
  struct _NDIS_FILTER_BLOCK *MessageGuid; // [rsp+20h] [rbp-E0h]
  struct _NDIS_MINIPORT_BLOCK *v51; // [rsp+28h] [rbp-D8h]
  __int64 Tag; // [rsp+30h] [rbp-D0h]
  unsigned __int16 v53; // [rsp+50h] [rbp-B0h] BYREF
  PVOID P; // [rsp+58h] [rbp-A8h] BYREF
  unsigned int v55; // [rsp+60h] [rbp-A0h] BYREF
  unsigned int v56; // [rsp+64h] [rbp-9Ch] BYREF
  void *Src; // [rsp+68h] [rbp-98h] BYREF
  _BYTE v58[248]; // [rsp+70h] [rbp-90h] BYREF

  v55 = 0;
  v56 = 0;
  P = 0LL;
  v53 = 0;
  Pool2 = 0LL;
  Src = 0LL;
  memset(&v58[1], 0, 0xF7uLL);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v51 = a1;
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x12u,
      0x12u,
      (LPGUID)&WPP_016ec685c1db3aefc7ddcf22ff746e69_Traceguids);
  }
  memset(&v58[112], 0, 136);
  *(_QWORD *)&v58[104] = &ndisIntReqWmi;
  memset(v58, 0, 104);
  *(_DWORD *)&v58[88] = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)0LL, 8)) | 8;
  EtwActivityIdControl(3u, (LPGUID)&v58[168]);
  *(_QWORD *)v58 = 15466902LL;
  *(_DWORD *)&v58[32] = 65793;
  *(_DWORD *)&v58[8] = 0;
  *(_QWORD *)&v58[40] = 0LL;
  *(_DWORD *)&v58[48] = 0;
  v5 = ndisQuerySetMiniportEx2(
         a1,
         v3,
         (struct _NDIS_OID_REQUEST *)v58,
         v4,
         MessageGuid,
         (struct _NDIS_FILTER_BLOCK *)v51,
         '2wDN',
         &P,
         &v56,
         &v55);
  if ( v5 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_q(
        WPP_GLOBAL_Control->AutoLogContext,
        4u,
        0x12u,
        0x13u,
        (LPGUID)&WPP_016ec685c1db3aefc7ddcf22ff746e69_Traceguids,
        a1);
    }
    v23 = P;
  }
  else
  {
    v6 = &unk_1401A1030;
    v7 = 82LL;
    v8 = v55 >> 2;
    v9 = 0;
    do
    {
      for ( i = 0; i < (unsigned __int16)v8; ++i )
      {
        if ( *v6 && *v6 == *((_DWORD *)P + i) )
        {
          ++v9;
          break;
        }
      }
      v6 += 7;
      --v7;
    }
    while ( v7 );
    v11 = &unk_1401A1930;
    v12 = 16LL;
    do
    {
      for ( j = 0; j < (unsigned __int16)v8; ++j )
      {
        if ( *v11 && *v11 == *((_DWORD *)P + j) )
        {
          ++v9;
          break;
        }
      }
      v11 += 7;
      --v12;
    }
    while ( v12 );
    v14 = &unk_1401A1C50;
    v15 = 49LL;
    do
    {
      for ( k = 0; k < (unsigned __int16)v8; ++k )
      {
        if ( *v14 && *v14 == *((_DWORD *)P + k) )
        {
          ++v9;
          break;
        }
      }
      v14 += 7;
      --v15;
    }
    while ( v15 );
    if ( !(unsigned int)ndisQueryCustomGuids(a1, (struct _NDIS_OID_REQUEST *)v58, &Src, &v53) )
    {
      v9 += v53;
    }
    v17 = &unk_1401A1038;
    v18 = v9 + 38;
    v19 = &unk_1401A1038;
    v20 = 82LL;
    do
    {
      if ( (*v19 & 0x20000000) != 0
        && ((*v19 & 0x1000000) == 0 || a1->NDKBlock)
        && ((a1->Flags & 0x20000) != 0 || (*v19 & 0x10000000) == 0) )
      {
        ++v18;
      }
      v19 += 7;
      --v20;
    }
    while ( v20 );
    Pool2 = (_NDIS_GUID *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 28LL * v18, '1wDN');
    if ( Pool2 )
    {
      v21 = 0;
      v22 = 82LL;
      do
      {
        if ( (*v17 & 0x20000000) != 0
          && ((*v17 & 0x1000000) == 0 || a1->NDKBlock)
          && ((a1->Flags & 0x20000) != 0 || (*v17 & 0x10000000) == 0) )
        {
          v42 = *((_QWORD *)v17 - 1);
          v43 = v21;
          v44 = *v17;
          Pool2[v43].Guid = *(_GUID *)(v17 - 6);
          *(_QWORD *)&Pool2[v43].Oid = v42;
          Pool2[v43].Flags = v44;
          if ( (a1->Flags & 0x20000) != 0 )
          {
            Pool2[v43].Flags |= 0x10000000u;
          }
          ++v21;
        }
        v17 += 7;
        --v22;
      }
      while ( v22 );
      v23 = P;
      v45 = ndisWmiMapOids((__int64)Pool2, v21, (__int64)P, v8, (__int64)&ndisSupportedGuids, 0x52u);
      v47 = ndisWmiMapOids((__int64)Pool2, v45, (__int64)v23, v46, (__int64)&ndisCoSupportedGuids, 0x10u);
      v49 = ndisWmiMapOids((__int64)Pool2, v47, (__int64)v23, v48, (__int64)&ndisMediaSupportedGuids, 0x31u);
      v38 = 8LL;
      v31 = (_GUID *)&ndisStatusSupportedGuids;
      v28 = &Pool2[v49];
      do
      {
        v28 = (_NDIS_GUID *)((char *)v28 + 128);
        v29 = *v31;
        v30 = v31[1];
        v31 += 8;
        *(_GUID *)&v28[-5].Guid.Data4[4] = v29;
        v32 = v31[-6];
        v28[-4].Guid = v30;
        v33 = v31[-5];
        *(_GUID *)&v28[-4].Oid = v32;
        v34 = v31[-4];
        *(_GUID *)&v28[-3].Guid.Data2 = v33;
        v35 = v31[-3];
        *(_GUID *)&v28[-3].Size = v34;
        v36 = v31[-2];
        *(_GUID *)v28[-2].Guid.Data4 = v35;
        v37 = v31[-1];
        *(_GUID *)&v28[-2].Flags = v36;
        *(_GUID *)&v28[-1].Guid.Data4[4] = v37;
        --v38;
      }
      while ( v38 );
      v39 = *v31;
      v24 = Src;
      v40 = v31[1];
      v41 = *(_QWORD *)&v31[2].Data1;
      a1->pNdisGuidMap = Pool2;
      a1->cNdisGuidMap = v18;
      v28->Guid = v39;
      *(_GUID *)&v28->Oid = v40;
      *(_QWORD *)&v28[1].Guid.Data2 = v41;
      if ( v24 )
      {
        v25 = v53;
        v26 = &Pool2[(unsigned __int16)(v49 + 38)];
        memmove(v26, v24, 28LL * v53);
        a1->cCustomGuidMap = v25;
      }
      else
      {
        a1->cCustomGuidMap = 0;
        v26 = 0LL;
      }
      a1->pCustomGuidMap = v26;
      v5 = 0;
    }
    else
    {
      v23 = P;
      v5 = -1073741670;
      v24 = Src;
    }
    if ( v24 )
    {
      ExFreePoolWithTag(v24, 0);
    }
  }
  if ( v23 )
  {
    ExFreePoolWithTag(v23, 0);
  }
  if ( v5 && Pool2 )
  {
    ExFreePoolWithTag(Pool2, 0);
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(Tag) = v5;
    WPP_RECORDER_SF_qL(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x12u,
      0x14u,
      (LPGUID)&WPP_016ec685c1db3aefc7ddcf22ff746e69_Traceguids,
      a1,
      Tag);
  }
  return v5;
}
