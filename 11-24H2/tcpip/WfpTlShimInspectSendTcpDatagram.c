/*
 * XREFs of WfpTlShimInspectSendTcpDatagram @ 0x1400CBDCC
 * Callers:
 *     IppInspectLocalDatagramsOut @ 0x1400571E0 (IppInspectLocalDatagramsOut.c)
 * Callees:
 *     PplFreeToLookasideList @ 0x14002BDE0 (PplFreeToLookasideList.c)
 *     WfpAllocateFromPerProcessorLookasideList @ 0x14002BE40 (WfpAllocateFromPerProcessorLookasideList.c)
 *     TlShimPurgeLayerCache @ 0x14003EA04 (TlShimPurgeLayerCache.c)
 *     TlShimReleaseLayerCache @ 0x14003F800 (TlShimReleaseLayerCache.c)
 *     TlShimSetOutTransportMetadata @ 0x140054E80 (TlShimSetOutTransportMetadata.c)
 *     WfpShimReturnStorageForClassifyValues @ 0x140059910 (WfpShimReturnStorageForClassifyValues.c)
 *     WfpAleCopySecurityRealmIdFromEndpoint @ 0x140059ED0 (WfpAleCopySecurityRealmIdFromEndpoint.c)
 *     TlShimMarshalOutTransportFields @ 0x14005A630 (TlShimMarshalOutTransportFields.c)
 *     WfpShimIndicateDiscardGeneral @ 0x14005BAB0 (WfpShimIndicateDiscardGeneral.c)
 *     TlShimDiscoverPhysicalNexthopInterface @ 0x14006AB88 (TlShimDiscoverPhysicalNexthopInterface.c)
 *     WfpGetProfileIdFromInterface @ 0x14006AEF0 (WfpGetProfileIdFromInterface.c)
 *     TlShimDirectClassify @ 0x1400CA8F0 (TlShimDirectClassify.c)
 *     WfpRaiseIrqlToDispatchLevel @ 0x1400CB57C (WfpRaiseIrqlToDispatchLevel.c)
 *     WfpLowerIrqlFromDispatchLevel @ 0x1400CB5E0 (WfpLowerIrqlFromDispatchLevel.c)
 *     TlShimCacheMatchedFilterList @ 0x1400CC7D8 (TlShimCacheMatchedFilterList.c)
 *     WfpTlShimInspectFastLoopbackSendDatagram @ 0x1400CCDE0 (WfpTlShimInspectFastLoopbackSendDatagram.c)
 *     TlShimLookupLayerCache @ 0x1400EE680 (TlShimLookupLayerCache.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401B7400 (_guard_dispatch_icall.c)
 *     memset @ 0x1401B78C0 (memset.c)
 */

__int64 __fastcall WfpTlShimInspectSendTcpDatagram(
        KSPIN_LOCK *SpinLock,
        __int16 a2,
        __int16 a3,
        __int16 a4,
        __int64 *a5,
        int a6,
        unsigned int *a7)
{
  unsigned __int16 v7; // r15
  unsigned __int16 v9; // r13
  unsigned int v10; // edi
  int v11; // ebx
  unsigned int v12; // eax
  __int64 v13; // rcx
  unsigned int ProfileIdFromInterface; // r12d
  __int64 v15; // rax
  __int64 v16; // rax
  void *v17; // rbx
  char *v18; // r15
  unsigned __int16 v19; // r9
  unsigned __int16 v20; // r8
  __int64 v21; // rdx
  int v23; // r12d
  int v24; // eax
  int v25; // eax
  int v26; // eax
  int v27; // eax
  __int64 v28; // r12
  __int16 v29; // dx
  __int64 v30; // r15
  int v31; // [rsp+20h] [rbp-E0h]
  __int64 v32; // [rsp+28h] [rbp-D8h]
  char v33; // [rsp+60h] [rbp-A0h] BYREF
  KIRQL v34; // [rsp+61h] [rbp-9Fh] BYREF
  __int16 v35; // [rsp+62h] [rbp-9Eh]
  __int16 v36; // [rsp+64h] [rbp-9Ch]
  __int16 v37; // [rsp+66h] [rbp-9Ah]
  int v38; // [rsp+68h] [rbp-98h] BYREF
  unsigned int v39; // [rsp+6Ch] [rbp-94h] BYREF
  __int64 v40; // [rsp+70h] [rbp-90h] BYREF
  void *v41; // [rsp+78h] [rbp-88h] BYREF
  char *v42; // [rsp+80h] [rbp-80h] BYREF
  __int64 v43; // [rsp+88h] [rbp-78h] BYREF
  void *v44; // [rsp+90h] [rbp-70h]
  __int64 v45[2]; // [rsp+98h] [rbp-68h] BYREF
  PVOID P[2]; // [rsp+A8h] [rbp-58h] BYREF
  _OWORD v47[3]; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v48[2]; // [rsp+E8h] [rbp-18h] BYREF
  __int128 v49; // [rsp+F8h] [rbp-8h]
  __int64 v50; // [rsp+108h] [rbp+8h]

  v7 = a2;
  v37 = a3;
  v35 = a2;
  v36 = a4;
  v9 = 16;
  *(_OWORD *)P = 0LL;
  v10 = 3;
  if ( a2 != 2 )
    v9 = 18;
  v11 = 0;
  v43 = 0LL;
  LODWORD(v44) = 0;
  WORD2(v44) = 0;
  v12 = *((_DWORD *)SpinLock + 13);
  v13 = 16LL;
  v12 >>= 17;
  LOBYTE(v12) = v12 & 1;
  v41 = 0LL;
  v39 = v12;
  v42 = 0LL;
  v34 = 0;
  v33 = 0;
  LODWORD(v50) = 0;
  v38 = 0;
  memset(v47, 0, sizeof(v47));
  *(_OWORD *)v48 = 0LL;
  v49 = 0LL;
  *(_OWORD *)v45 = 0LL;
  if ( a2 != 2 )
    v13 = 18LL;
  if ( !(unsigned int)KfdIsLayerEmpty(v13) )
  {
    if ( (SpinLock[6] & 0x40000000) != 0 || (SpinLock[6] & 0x800) != 0 )
      return 1LL;
    if ( a7 )
    {
      ProfileIdFromInterface = *a7;
      WfpAleCopySecurityRealmIdFromEndpoint((__int64)SpinLock, (__int64)P);
    }
    else
    {
      v28 = a5[4];
      if ( *(_DWORD *)(*(_QWORD *)(v28 + 48) + 12LL) == 131 )
      {
        if ( (unsigned int)TlShimDiscoverPhysicalNexthopInterface((__int64)SpinLock, v7, 6, a5) == 259 )
          goto LABEL_32;
        ProfileIdFromInterface = WfpGetProfileIdFromInterface((int **)a5[4], v29, *a5, (void *)a5[3], 0LL);
      }
      else
      {
        ProfileIdFromInterface = *(_DWORD *)(v28 + 56);
      }
    }
    if ( SpinLock[43] )
    {
      v40 = TlShimLookupLayerCache(SpinLock);
      v30 = v40;
      if ( v40 )
      {
        KfdGetLayerCacheEpoch(v9, SpinLock + 45);
        if ( *((_DWORD *)SpinLock + 90) == *(_DWORD *)(v40 + 44) )
        {
          v11 = 0;
          if ( (unsigned __int8)TlShimDirectClassify(
                                  (__int64)SpinLock,
                                  v35,
                                  v40,
                                  6,
                                  v37,
                                  v36,
                                  0LL,
                                  (__int64)a5,
                                  a6,
                                  0,
                                  v39,
                                  &v38) )
          {
            v23 = v38;
            if ( v38 )
            {
              switch ( v38 )
              {
                case 1:
LABEL_75:
                  TlShimReleaseLayerCache((__int64)&v40);
LABEL_26:
                  v7 = v35;
                  goto LABEL_27;
                case 2:
                  v11 = 3;
                  goto LABEL_75;
                case 3:
                  v11 = 2;
                  goto LABEL_75;
              }
            }
            v11 = 1;
            goto LABEL_75;
          }
          TlShimPurgeLayerCache((__int64)SpinLock, v30);
          TlShimReleaseLayerCache((__int64)&v40);
        }
        else
        {
          TlShimPurgeLayerCache((__int64)SpinLock, v40);
          TlShimReleaseLayerCache((__int64)&v40);
        }
      }
    }
    if ( KeGetCurrentIrql() < 2u )
    {
      v34 = WfpRaiseIrqlToDispatchLevel();
      v33 = 1;
    }
    LODWORD(v15) = HIDWORD(KeGetPcr()[1].LockArray);
    v16 = 9 * v15;
    if ( !*((_BYTE *)gPerProcessorContext + 8 * v16 + 32) )
    {
      v17 = (void *)*((_QWORD *)gPerProcessorContext + v16 + 3);
      v18 = (char *)*((_QWORD *)gPerProcessorContext + v16 + 2);
      v41 = v17;
      v42 = v18;
      *((_BYTE *)gPerProcessorContext + 8 * v16 + 32) = 1;
LABEL_15:
      memset(v17, 0, 0x2A0uLL);
      memset(v18, 0, 0x2A8uLL);
      v19 = v36;
      v20 = v37;
      *((_QWORD *)v18 + 79) = v18 + 624;
      *((_QWORD *)v18 + 78) = v18 + 624;
      HIDWORD(v43) = TlShimMarshalOutTransportFields(
                       v35,
                       6u,
                       v20,
                       v19,
                       a5,
                       ProfileIdFromInterface,
                       *((_BYTE *)a5 + 44) != 0,
                       (__int64)P,
                       (__int64)v17);
      LOWORD(v43) = v9;
      v44 = v17;
      TlShimSetOutTransportMetadata(v35, (__int64)SpinLock, (__int64)a5, a6, v39, v47, (__int64)v18);
      v45[1] = (__int64)v45;
      v45[0] = (__int64)v45;
      *((_QWORD *)v18 + 64) = v45;
      LODWORD(v40) = KfdClassify(v9, &v43, v18, a5[6], 0LL, v48);
      if ( qword_140231070
        && (v21 = a5[6], LOWORD(v38) = 0, v39 = 0, (unsigned int)qword_140231070(SpinLock, v21, &v38, &v39)) )
      {
        *((_DWORD *)v17 + 42) = v39;
        *((_WORD *)v17 + 44) = __ROR2__(v38, 8);
        *((_QWORD *)v18 + 64) = 0LL;
        LODWORD(v40) = KfdClassify(v9, &v43, v18, a5[6], 0LL, v48);
        if ( *((_DWORD *)v18 + 134) )
          goto LABEL_39;
      }
      else if ( *((_DWORD *)v18 + 134) && (int)TlShimCacheMatchedFilterList(SpinLock, (__int64)v45, v32) < 0 )
      {
LABEL_39:
        KfdReleaseCachedFilters(v45);
      }
      if ( (_DWORD)v40 )
      {
        *(_OWORD *)v48 = 0LL;
        v50 = 0LL;
        v26 = 4097;
        LODWORD(v48[0]) = 4097;
        v49 = 0LL;
      }
      else
      {
        v26 = v48[0];
      }
      if ( v26 == 4097 )
      {
        if ( (BYTE12(v49) & 1) != 0 )
        {
          v11 = 3;
          v23 = 2;
        }
        else
        {
          v11 = 1;
          v23 = 0;
        }
        if ( v11 == 1 )
        {
          *((_QWORD *)v18 + 64) = 0LL;
          WfpShimIndicateDiscardGeneral(v9, (unsigned __int16 *)&v43, (__int64)v18, a5[6], 0, (__int64)v48);
        }
      }
      else
      {
        v11 = 0;
        v23 = 1;
      }
      WfpShimReturnStorageForClassifyValues(&v41, (void **)&v42, &v33, &v34);
      goto LABEL_26;
    }
    if ( !WfpAllocateFromPerProcessorLookasideList((__int64)gIncomingValuesLookasideList, &v41) )
    {
      if ( !WfpAllocateFromPerProcessorLookasideList((__int64)gMetadataLookasideList, &v42) )
      {
        v17 = v41;
        v18 = v42;
        goto LABEL_15;
      }
      PplFreeToLookasideList((__int64)gIncomingValuesLookasideList, v41);
    }
    if ( v33 )
      WfpLowerIrqlFromDispatchLevel(v34);
    v10 = 1;
    goto LABEL_32;
  }
  v23 = 1;
LABEL_27:
  if ( qword_140231078 )
  {
    LOWORD(v32) = v36;
    LOWORD(v31) = v37;
    v24 = ((__int64 (__fastcall *)(_QWORD, __int64, __int64, __int64, int, _DWORD, __int64, int, KSPIN_LOCK *))qword_140231078)(
            v7 != 2 ? 0x29 : 0,
            *a5,
            a5[1],
            6LL,
            v31,
            v32,
            a5[6],
            v23,
            SpinLock);
    if ( !v24 )
      goto LABEL_64;
    v25 = v24 - 1;
    if ( !v25 )
    {
      v10 = 0;
LABEL_31:
      if ( *((_BYTE *)a5 + 44) && (unsigned int)WfpTlShimInspectFastLoopbackSendDatagram(SpinLock, v7, a5[6]) )
        v10 = 1;
      goto LABEL_32;
    }
    v27 = v25 - 1;
    if ( v27 )
    {
      if ( v27 == 1 )
      {
        v10 = 2;
        goto LABEL_32;
      }
LABEL_64:
      v10 = 1;
    }
  }
  else
  {
    v10 = v11;
    if ( !v11 )
      goto LABEL_31;
  }
LABEL_32:
  if ( P[1] )
    ExFreePoolWithTag(P[1], 0x52537049u);
  return v10;
}
