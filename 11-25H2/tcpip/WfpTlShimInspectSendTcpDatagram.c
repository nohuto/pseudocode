/*
 * XREFs of WfpTlShimInspectSendTcpDatagram @ 0x1400DD954
 * Callers:
 *     IppInspectLocalDatagramsOut @ 0x140057260 (IppInspectLocalDatagramsOut.c)
 * Callees:
 *     PplFreeToLookasideList @ 0x14002BDE0 (PplFreeToLookasideList.c)
 *     WfpAllocateFromPerProcessorLookasideList @ 0x14002BE40 (WfpAllocateFromPerProcessorLookasideList.c)
 *     TlShimPurgeLayerCache @ 0x14003EA04 (TlShimPurgeLayerCache.c)
 *     TlShimReleaseLayerCache @ 0x14003F800 (TlShimReleaseLayerCache.c)
 *     TlShimSetOutTransportMetadata @ 0x140054F00 (TlShimSetOutTransportMetadata.c)
 *     WfpShimReturnStorageForClassifyValues @ 0x140059990 (WfpShimReturnStorageForClassifyValues.c)
 *     WfpAleCopySecurityRealmIdFromEndpoint @ 0x140059F50 (WfpAleCopySecurityRealmIdFromEndpoint.c)
 *     TlShimMarshalOutTransportFields @ 0x14005A6B0 (TlShimMarshalOutTransportFields.c)
 *     WfpShimIndicateDiscardGeneral @ 0x14005BB30 (WfpShimIndicateDiscardGeneral.c)
 *     TlShimDiscoverPhysicalNexthopInterface @ 0x14006ABC8 (TlShimDiscoverPhysicalNexthopInterface.c)
 *     WfpGetProfileIdFromInterface @ 0x14006AF30 (WfpGetProfileIdFromInterface.c)
 *     TlShimDirectClassify @ 0x1400DDF50 (TlShimDirectClassify.c)
 *     WfpRaiseIrqlToDispatchLevel @ 0x1400DEBDC (WfpRaiseIrqlToDispatchLevel.c)
 *     WfpLowerIrqlFromDispatchLevel @ 0x1400DEC40 (WfpLowerIrqlFromDispatchLevel.c)
 *     TlShimCacheMatchedFilterList @ 0x1400DED14 (TlShimCacheMatchedFilterList.c)
 *     WfpTlShimInspectFastLoopbackSendDatagram @ 0x1400DEEAC (WfpTlShimInspectFastLoopbackSendDatagram.c)
 *     TlShimLookupLayerCache @ 0x1400EE580 (TlShimLookupLayerCache.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401B7120 (_guard_dispatch_icall.c)
 *     memset @ 0x1401B7600 (memset.c)
 */

__int64 __fastcall WfpTlShimInspectSendTcpDatagram(
        KSPIN_LOCK *SpinLock,
        unsigned __int16 a2,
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
  __int64 v28; // rcx
  __int64 v29; // r12
  __int16 v30; // dx
  __int64 v31; // r15
  int v32; // [rsp+20h] [rbp-E0h]
  __int64 v33; // [rsp+28h] [rbp-D8h]
  char v34; // [rsp+60h] [rbp-A0h] BYREF
  KIRQL v35; // [rsp+61h] [rbp-9Fh] BYREF
  unsigned __int16 v36; // [rsp+62h] [rbp-9Eh]
  __int16 v37; // [rsp+64h] [rbp-9Ch]
  __int16 v38; // [rsp+66h] [rbp-9Ah]
  int v39; // [rsp+68h] [rbp-98h] BYREF
  unsigned int v40; // [rsp+6Ch] [rbp-94h] BYREF
  __int64 v41; // [rsp+70h] [rbp-90h] BYREF
  void *v42; // [rsp+78h] [rbp-88h] BYREF
  char *v43; // [rsp+80h] [rbp-80h] BYREF
  __int64 v44; // [rsp+88h] [rbp-78h] BYREF
  void *v45; // [rsp+90h] [rbp-70h]
  __int64 v46[2]; // [rsp+98h] [rbp-68h] BYREF
  PVOID P[2]; // [rsp+A8h] [rbp-58h] BYREF
  _OWORD v48[3]; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v49[2]; // [rsp+E8h] [rbp-18h] BYREF
  __int128 v50; // [rsp+F8h] [rbp-8h]
  __int64 v51; // [rsp+108h] [rbp+8h]

  v7 = a2;
  v38 = a3;
  v36 = a2;
  v37 = a4;
  v9 = 16;
  *(_OWORD *)P = 0LL;
  v10 = 3;
  if ( a2 != 2 )
    v9 = 18;
  v11 = 0;
  v44 = 0LL;
  LODWORD(v45) = 0;
  WORD2(v45) = 0;
  v12 = *((_DWORD *)SpinLock + 13);
  v13 = 16LL;
  v12 >>= 17;
  LOBYTE(v12) = v12 & 1;
  v42 = 0LL;
  v40 = v12;
  v43 = 0LL;
  v35 = 0;
  v34 = 0;
  LODWORD(v51) = 0;
  v39 = 0;
  memset(v48, 0, sizeof(v48));
  *(_OWORD *)v49 = 0LL;
  v50 = 0LL;
  *(_OWORD *)v46 = 0LL;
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
      v29 = a5[4];
      if ( *(_DWORD *)(*(_QWORD *)(v29 + 48) + 12LL) == 131 )
      {
        if ( (unsigned int)TlShimDiscoverPhysicalNexthopInterface((__int64)SpinLock, v7, 6, a5) == 259 )
          goto LABEL_32;
        ProfileIdFromInterface = WfpGetProfileIdFromInterface((int **)a5[4], v30, *a5, (void *)a5[3], 0LL);
      }
      else
      {
        ProfileIdFromInterface = *(_DWORD *)(v29 + 56);
      }
    }
    if ( SpinLock[43] )
    {
      v41 = TlShimLookupLayerCache(SpinLock);
      v31 = v41;
      if ( v41 )
      {
        KfdGetLayerCacheEpoch(v9, SpinLock + 45);
        if ( *((_DWORD *)SpinLock + 90) == *(_DWORD *)(v41 + 44) )
        {
          v11 = 0;
          if ( (unsigned __int8)TlShimDirectClassify(
                                  (_DWORD)SpinLock,
                                  v36,
                                  v41,
                                  6,
                                  v38,
                                  v37,
                                  0LL,
                                  (__int64)a5,
                                  a6,
                                  0,
                                  v40,
                                  (__int64)&v39) )
          {
            v23 = v39;
            if ( v39 )
            {
              switch ( v39 )
              {
                case 1:
LABEL_75:
                  TlShimReleaseLayerCache((__int64)&v41);
LABEL_26:
                  v7 = v36;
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
          TlShimPurgeLayerCache((__int64)SpinLock, v31);
          TlShimReleaseLayerCache((__int64)&v41);
        }
        else
        {
          TlShimPurgeLayerCache((__int64)SpinLock, v41);
          TlShimReleaseLayerCache((__int64)&v41);
        }
      }
    }
    if ( KeGetCurrentIrql() < 2u )
    {
      v15 = WfpRaiseIrqlToDispatchLevel();
      v35 = v15;
      v34 = 1;
    }
    LODWORD(v15) = HIDWORD(KeGetPcr()[1].LockArray);
    v16 = 9 * v15;
    if ( !*((_BYTE *)gPerProcessorContext + 8 * v16 + 32) )
    {
      v17 = (void *)*((_QWORD *)gPerProcessorContext + v16 + 3);
      v18 = (char *)*((_QWORD *)gPerProcessorContext + v16 + 2);
      v42 = v17;
      v43 = v18;
      *((_BYTE *)gPerProcessorContext + 8 * v16 + 32) = 1;
LABEL_15:
      memset(v17, 0, 0x2A0uLL);
      memset(v18, 0, 0x2A8uLL);
      v19 = v37;
      v20 = v38;
      *((_QWORD *)v18 + 79) = v18 + 624;
      *((_QWORD *)v18 + 78) = v18 + 624;
      HIDWORD(v44) = TlShimMarshalOutTransportFields(
                       v36,
                       6u,
                       v20,
                       v19,
                       a5,
                       ProfileIdFromInterface,
                       *((_BYTE *)a5 + 44) != 0,
                       (__int64)P,
                       (__int64)v17);
      LOWORD(v44) = v9;
      v45 = v17;
      TlShimSetOutTransportMetadata(v36, (__int64)SpinLock, (__int64)a5, a6, v40, v48, (__int64)v18);
      v46[1] = (__int64)v46;
      v46[0] = (__int64)v46;
      *((_QWORD *)v18 + 64) = v46;
      LODWORD(v41) = KfdClassify(v9, &v44, v18, a5[6], 0LL, v49);
      if ( qword_140230F50
        && (v21 = a5[6], LOWORD(v39) = 0, v40 = 0, (unsigned int)qword_140230F50(SpinLock, v21, &v39, &v40)) )
      {
        *((_DWORD *)v17 + 42) = v40;
        *((_WORD *)v17 + 44) = __ROR2__(v39, 8);
        *((_QWORD *)v18 + 64) = 0LL;
        LODWORD(v41) = KfdClassify(v9, &v44, v18, a5[6], 0LL, v49);
        if ( *((_DWORD *)v18 + 134) )
          goto LABEL_39;
      }
      else if ( *((_DWORD *)v18 + 134) && (int)TlShimCacheMatchedFilterList(SpinLock, (__int64)v46, v33) < 0 )
      {
LABEL_39:
        KfdReleaseCachedFilters(v46);
      }
      if ( (_DWORD)v41 )
      {
        *(_OWORD *)v49 = 0LL;
        v51 = 0LL;
        v26 = 4097;
        LODWORD(v49[0]) = 4097;
        v50 = 0LL;
      }
      else
      {
        v26 = v49[0];
      }
      if ( v26 == 4097 )
      {
        if ( (BYTE12(v50) & 1) != 0 )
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
          WfpShimIndicateDiscardGeneral(v9, (unsigned __int16 *)&v44, (__int64)v18, a5[6], 0, (__int64)v49);
        }
      }
      else
      {
        v11 = 0;
        v23 = 1;
      }
      WfpShimReturnStorageForClassifyValues(&v42, (void **)&v43, &v34, &v35);
      goto LABEL_26;
    }
    if ( !WfpAllocateFromPerProcessorLookasideList((__int64)gIncomingValuesLookasideList, &v42) )
    {
      if ( !WfpAllocateFromPerProcessorLookasideList((__int64)gMetadataLookasideList, &v43) )
      {
        v17 = v42;
        v18 = v43;
        goto LABEL_15;
      }
      PplFreeToLookasideList((__int64)gIncomingValuesLookasideList, v42);
    }
    if ( v34 )
    {
      LOBYTE(v28) = v35;
      WfpLowerIrqlFromDispatchLevel(v28);
    }
    v10 = 1;
    goto LABEL_32;
  }
  v23 = 1;
LABEL_27:
  if ( qword_140230F58 )
  {
    LOWORD(v33) = v37;
    LOWORD(v32) = v38;
    v24 = ((__int64 (__fastcall *)(_QWORD, __int64, __int64, __int64, int, _DWORD, __int64, int, KSPIN_LOCK *))qword_140230F58)(
            v7 != 2 ? 0x29 : 0,
            *a5,
            a5[1],
            6LL,
            v32,
            v33,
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
