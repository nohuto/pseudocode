/*
 * XREFs of AleInspectBindRequest @ 0x1400803C0
 * Callers:
 *     UdpBindEndpointWorkQueueRoutine @ 0x14007FF10 (UdpBindEndpointWorkQueueRoutine.c)
 *     TcpBindEndpointWorkQueueRoutine @ 0x140080150 (TcpBindEndpointWorkQueueRoutine.c)
 *     InetInspectBindEndpointRequest @ 0x140080300 (InetInspectBindEndpointRequest.c)
 * Callees:
 *     InitializeEndpointContextFromParentContext @ 0x14004D1C4 (InitializeEndpointContextFromParentContext.c)
 *     WfpMarshalIncomingValues @ 0x14005A9A0 (WfpMarshalIncomingValues.c)
 *     WfpAleMarshalFqbnValue @ 0x14008ABF4 (WfpAleMarshalFqbnValue.c)
 *     WfpAleFreeMarshaledFqbnValue @ 0x1400EB490 (WfpAleFreeMarshaledFqbnValue.c)
 *     AlepCleanupModifiedBindRedirectLayerData @ 0x140111630 (AlepCleanupModifiedBindRedirectLayerData.c)
 *     AlepValidateBindRedirectLayerData @ 0x1401116F0 (AlepValidateBindRedirectLayerData.c)
 *     AlepSetBindRedirectLayerMetadata @ 0x14011B87C (AlepSetBindRedirectLayerMetadata.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 *     memset @ 0x1401B7600 (memset.c)
 */

__int64 __fastcall AleInspectBindRequest(__int64 a1, __int64 a2, __int64 a3, __int128 *a4, _QWORD *a5, _BYTE *a6)
{
  __int64 v8; // rdi
  int v9; // esi
  char v10; // r15
  bool v11; // zf
  _OWORD *v13; // r14
  __int128 v14; // xmm0
  int v15; // eax
  __int64 v16; // rdx
  __int64 v17; // r8
  void *v18; // r9
  __int64 v19; // rdx
  __int64 v20; // r8
  __int64 v21; // rcx
  int v22; // eax
  void *v23; // rax
  __int64 v24; // rax
  char *v25; // rax
  __int16 v26; // cx
  unsigned __int16 v27; // si
  __int64 v28; // rax
  __int64 v29; // xmm1_8
  int v30; // eax
  unsigned __int16 v31; // [rsp+30h] [rbp-D0h]
  int v33; // [rsp+38h] [rbp-C8h]
  void *v35; // [rsp+40h] [rbp-C0h]
  __int128 v36; // [rsp+48h] [rbp-B8h] BYREF
  _BYTE *v37; // [rsp+58h] [rbp-A8h]
  __int128 v38; // [rsp+60h] [rbp-A0h] BYREF
  __int128 v39; // [rsp+70h] [rbp-90h] BYREF
  __int128 v40; // [rsp+80h] [rbp-80h] BYREF
  __int128 v41; // [rsp+90h] [rbp-70h] BYREF
  _QWORD v42[16]; // [rsp+A0h] [rbp-60h] BYREF
  _OWORD v43[11]; // [rsp+120h] [rbp+20h] BYREF
  _QWORD v44[22]; // [rsp+1D0h] [rbp+D0h] BYREF
  _OWORD v45[2]; // [rsp+280h] [rbp+180h] BYREF
  __int64 v46; // [rsp+2A0h] [rbp+1A0h]
  _QWORD v47[86]; // [rsp+2B0h] [rbp+1B0h] BYREF
  _QWORD v48[22]; // [rsp+560h] [rbp+460h] BYREF
  _BYTE v49[176]; // [rsp+610h] [rbp+510h] BYREF

  v37 = a6;
  v8 = 0LL;
  v9 = 0;
  v38 = 0LL;
  v39 = 0LL;
  v41 = 0LL;
  v40 = 0LL;
  memset(v48, 0, sizeof(v48));
  memset(v49, 0, sizeof(v49));
  *(_WORD *)((char *)v44 + 1) = 0;
  BYTE3(v44[0]) = 0;
  v10 = 0;
  v11 = *(_WORD *)a4 == 2;
  DWORD1(v45[0]) = 0;
  v31 = !v11 + 68;
  v36 = 0LL;
  if ( (unsigned int)KfdIsLayerEmpty(v31) )
    return 0LL;
  memset(v47, 0, 0x2A8uLL);
  v47[79] = &v47[78];
  v47[78] = &v47[78];
  memset(v44, 0, sizeof(v44));
  memset(v43, 0, 0xA8uLL);
  v13 = v43;
  memset(v42, 0, 0x78uLL);
  v46 = 0LL;
  memset(v45, 0, sizeof(v45));
  v14 = *a4;
  if ( *(_WORD *)a4 == 2 )
  {
    v43[0] = *a4;
  }
  else
  {
    v15 = *((_DWORD *)a4 + 6);
    *(_QWORD *)&v43[1] = *((_QWORD *)a4 + 2);
    v43[0] = v14;
    DWORD2(v43[1]) = v15;
  }
  if ( (*(_DWORD *)(a1 + 48) & 0x200) != 0 || (v8 = InitializeEndpointContextFromParentContext(a1)) == 0 )
  {
    v18 = &gAleNullSid;
    v19 = *(_QWORD *)(a1 + 488);
    v20 = *(_DWORD *)(a1 + 48) & 0x10;
    v21 = *(_QWORD *)(a1 + 480);
    v44[2] = a2;
    v44[3] = a3;
    v44[1] = a1;
    *((_QWORD *)&v38 + 1) = *(_QWORD *)(v21 + 16);
    v22 = *(unsigned __int16 *)(v21 + 10);
    *((_QWORD *)&v39 + 1) = v19 + 224;
    LODWORD(v38) = v22;
    LODWORD(v39) = *(_DWORD *)(v19 + 72);
    v23 = *(void **)(v19 + 280);
    *((_QWORD *)&v40 + 1) = v19 + 224;
    v33 = v20;
    if ( v23 )
      v18 = v23;
    LODWORD(v40) = *(_DWORD *)(v19 + 72);
    v24 = *(_QWORD *)(v19 + 144);
    v35 = v18;
    if ( !v24 )
    {
LABEL_13:
      LODWORD(v48[4]) = 0;
      v48[1] = &v38;
      LODWORD(v48[0]) = 37;
      v48[3] = &v39;
      v25 = (char *)v43 + 8;
      if ( LOWORD(v43[0]) != 23 )
        v25 = (char *)v43 + 4;
      LODWORD(v48[2]) = 38;
      v26 = *(_WORD *)a4;
      v48[5] = v25;
      LODWORD(v48[6]) = 7;
      v48[7] = 1LL;
      LODWORD(v48[8]) = 3;
      v48[9] = *((unsigned __int16 *)a4 + 1);
      LODWORD(v48[10]) = 2;
      v48[11] = *(unsigned __int8 *)(a1 + 40);
      v48[15] = v18;
      v48[13] = (_DWORD)v20 != 0 ? 0x10 : 0;
      LODWORD(v48[12]) = 35;
      v48[17] = &v41;
      v48[19] = *(unsigned int *)(a1 + 612);
      v48[21] = &v40;
      LODWORD(v48[14]) = 44;
      LODWORD(v48[16]) = 45;
      LODWORD(v48[18]) = 47;
      LODWORD(v48[20]) = 48;
      WfpMarshalIncomingValues(v26, (__int64)v48, 0xBu, (__int64)v49);
      v27 = v31;
      *((_QWORD *)&v36 + 1) = v49;
      LOWORD(v36) = v31;
      DWORD1(v36) = 11;
      AlepSetBindRedirectLayerMetadata(a1, v47);
      LOBYTE(v42[9]) = 1;
      v42[0] = AlepDuplicateBindRequestInspectContext;
      v42[1] = AlepReleaseBindRequestInspectContext;
      v42[2] = AlepDuplicateBindRedirectLayerData;
      v42[3] = AlepReleseBindRedirectLayerData;
      v42[6] = AlepAllocateCloneBindRedirectLayerData;
      v42[7] = AlepFreeCloneBindRedirectLayerData;
      v42[4] = AleInspectBindRequestComplete;
      v42[11] = v44;
      v42[5] = AlePostProcessClassify;
      while ( 1 )
      {
        v9 = KfdClassify(v27, &v36, v47, v13, v42, v45);
        if ( v9 < 0 )
          goto LABEL_38;
        if ( LOBYTE(v42[12]) )
        {
          v9 = 259;
          goto LABEL_33;
        }
        if ( v42[13] )
        {
          v13 = (_OWORD *)v42[13];
          AlepValidateBindRedirectLayerData(v42[13]);
          v10 = 1;
          v43[0] = *(_OWORD *)v42[13];
          v43[1] = *(_OWORD *)(v42[13] + 16LL);
          v43[2] = *(_OWORD *)(v42[13] + 32LL);
          v43[3] = *(_OWORD *)(v42[13] + 48LL);
          v43[4] = *(_OWORD *)(v42[13] + 64LL);
          v43[5] = *(_OWORD *)(v42[13] + 80LL);
          v43[6] = *(_OWORD *)(v42[13] + 96LL);
          v43[7] = *(_OWORD *)(v42[13] + 112LL);
          v43[8] = *(_OWORD *)(v42[13] + 128LL);
          v28 = *(_QWORD *)(v42[13] + 144LL);
          v42[13] = 0LL;
          *(_QWORD *)&v43[9] = v28;
          BYTE1(v42[9]) = 1;
          *(_DWORD *)(*((_QWORD *)&v36 + 1) + 104LL) |= 4u;
        }
        else
        {
LABEL_38:
          if ( v10 )
            AlepCleanupModifiedBindRedirectLayerData(v13);
          v13 = 0LL;
          if ( v9 < 0 )
            goto LABEL_33;
        }
        if ( !v13 )
          break;
        v27 = v31;
      }
      if ( v10 )
      {
        if ( *(_WORD *)a4 == 2 )
        {
          *a4 = v43[0];
        }
        else
        {
          v29 = *(_QWORD *)&v43[1];
          v30 = DWORD2(v43[1]);
          *a4 = v43[0];
          *((_QWORD *)a4 + 2) = v29;
          *((_DWORD *)a4 + 6) = v30;
        }
        if ( a5 )
          *a5 = *(_QWORD *)&v43[8];
        *v37 = 1;
      }
      goto LABEL_33;
    }
    v8 = WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v24 + 8) + 32LL), &v41, v20);
    if ( !v8 )
    {
      LODWORD(v20) = v33;
      v18 = v35;
      goto LABEL_13;
    }
  }
LABEL_33:
  WfpAleFreeMarshaledFqbnValue(&v41, v16, v17);
  if ( !v8 )
    LODWORD(v8) = v9;
  AlepCleanupModifiedBindRedirectLayerData(v42[13]);
  FeReleaseCalloutContextList(v42[10]);
  return (unsigned int)v8;
}
