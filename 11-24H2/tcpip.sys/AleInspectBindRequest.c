/*
 * XREFs of AleInspectBindRequest
 * Callers:
 *     InetInspectBindEndpointRequest
 *     TcpBindEndpointWorkQueueRoutine
 *     UdpBindEndpointWorkQueueRoutine
 * Callees:
 *     __security_check_cookie
 *     AlepCleanupModifiedBindRedirectLayerData
 *     AlepSetBindRedirectLayerMetadata
 *     AlepValidateBindRedirectLayerData
 *     InitializeEndpointContextFromParentContext
 *     memset
 *     WfpAleFreeMarshaledFqbnValue
 *     WfpAleMarshalFqbnValue
 *     WfpMarshalIncomingValues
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
  void *v16; // r9
  __int64 v17; // rdx
  int v18; // r8d
  __int64 v19; // rcx
  int v20; // eax
  void *v21; // rax
  __int64 v22; // rax
  char *v23; // rax
  __int16 v24; // cx
  unsigned __int16 v25; // si
  __int64 v26; // rax
  __int64 v27; // xmm1_8
  int v28; // eax
  unsigned __int16 v29; // [rsp+30h] [rbp-D0h]
  int v31; // [rsp+38h] [rbp-C8h]
  void *v33; // [rsp+40h] [rbp-C0h]
  __int128 v34; // [rsp+48h] [rbp-B8h] BYREF
  _BYTE *v35; // [rsp+58h] [rbp-A8h]
  __int128 v36; // [rsp+60h] [rbp-A0h] BYREF
  __int128 v37; // [rsp+70h] [rbp-90h] BYREF
  __int128 v38; // [rsp+80h] [rbp-80h] BYREF
  __int128 v39; // [rsp+90h] [rbp-70h] BYREF
  _QWORD v40[16]; // [rsp+A0h] [rbp-60h] BYREF
  _OWORD v41[11]; // [rsp+120h] [rbp+20h] BYREF
  _QWORD v42[22]; // [rsp+1D0h] [rbp+D0h] BYREF
  _OWORD v43[2]; // [rsp+280h] [rbp+180h] BYREF
  __int64 v44; // [rsp+2A0h] [rbp+1A0h]
  _QWORD v45[86]; // [rsp+2B0h] [rbp+1B0h] BYREF
  _QWORD v46[22]; // [rsp+560h] [rbp+460h] BYREF
  _BYTE v47[176]; // [rsp+610h] [rbp+510h] BYREF

  v35 = a6;
  v8 = 0LL;
  v9 = 0;
  v36 = 0LL;
  v37 = 0LL;
  v39 = 0LL;
  v38 = 0LL;
  memset(v46, 0, sizeof(v46));
  memset(v47, 0, sizeof(v47));
  *(_WORD *)((char *)v42 + 1) = 0;
  BYTE3(v42[0]) = 0;
  v10 = 0;
  v11 = *(_WORD *)a4 == 2;
  DWORD1(v43[0]) = 0;
  v29 = !v11 + 68;
  v34 = 0LL;
  if ( (unsigned int)KfdIsLayerEmpty(v29) )
  {
    return 0LL;
  }
  memset(v45, 0, 0x2A8uLL);
  v45[79] = &v45[78];
  v45[78] = &v45[78];
  memset(v42, 0, sizeof(v42));
  memset(v41, 0, 0xA8uLL);
  v13 = v41;
  memset(v40, 0, 0x78uLL);
  v44 = 0LL;
  memset(v43, 0, sizeof(v43));
  v14 = *a4;
  if ( *(_WORD *)a4 == 2 )
  {
    v41[0] = *a4;
  }
  else
  {
    v15 = *((_DWORD *)a4 + 6);
    *(_QWORD *)&v41[1] = *((_QWORD *)a4 + 2);
    v41[0] = v14;
    DWORD2(v41[1]) = v15;
  }
  if ( (*(_DWORD *)(a1 + 48) & 0x200) != 0 || (v8 = InitializeEndpointContextFromParentContext(a1)) == 0 )
  {
    v16 = &gAleNullSid;
    v17 = *(_QWORD *)(a1 + 488);
    v18 = *(_DWORD *)(a1 + 48) & 0x10;
    v19 = *(_QWORD *)(a1 + 480);
    v42[2] = a2;
    v42[3] = a3;
    v42[1] = a1;
    *((_QWORD *)&v36 + 1) = *(_QWORD *)(v19 + 16);
    v20 = *(unsigned __int16 *)(v19 + 10);
    *((_QWORD *)&v37 + 1) = v17 + 224;
    LODWORD(v36) = v20;
    LODWORD(v37) = *(_DWORD *)(v17 + 72);
    v21 = *(void **)(v17 + 280);
    *((_QWORD *)&v38 + 1) = v17 + 224;
    v31 = v18;
    if ( v21 )
    {
      v16 = v21;
    }
    LODWORD(v38) = *(_DWORD *)(v17 + 72);
    v22 = *(_QWORD *)(v17 + 144);
    v33 = v16;
    if ( !v22 )
    {
LABEL_13:
      LODWORD(v46[4]) = 0;
      v46[1] = &v36;
      LODWORD(v46[0]) = 37;
      v46[3] = &v37;
      v23 = (char *)v41 + 8;
      if ( LOWORD(v41[0]) != 23 )
      {
        v23 = (char *)v41 + 4;
      }
      LODWORD(v46[2]) = 38;
      v24 = *(_WORD *)a4;
      v46[5] = v23;
      LODWORD(v46[6]) = 7;
      v46[7] = 1LL;
      LODWORD(v46[8]) = 3;
      v46[9] = *((unsigned __int16 *)a4 + 1);
      LODWORD(v46[10]) = 2;
      v46[11] = *(unsigned __int8 *)(a1 + 40);
      v46[15] = v16;
      v46[13] = v18 != 0 ? 0x10 : 0;
      LODWORD(v46[12]) = 35;
      v46[17] = &v39;
      v46[19] = *(unsigned int *)(a1 + 612);
      v46[21] = &v38;
      LODWORD(v46[14]) = 44;
      LODWORD(v46[16]) = 45;
      LODWORD(v46[18]) = 47;
      LODWORD(v46[20]) = 48;
      WfpMarshalIncomingValues(v24, (__int64)v46, 0xBu, (__int64)v47);
      v25 = v29;
      *((_QWORD *)&v34 + 1) = v47;
      LOWORD(v34) = v29;
      DWORD1(v34) = 11;
      AlepSetBindRedirectLayerMetadata(a1, (__int64)v45);
      LOBYTE(v40[9]) = 1;
      v40[0] = AlepDuplicateBindRequestInspectContext;
      v40[1] = AlepReleaseBindRequestInspectContext;
      v40[2] = AlepDuplicateBindRedirectLayerData;
      v40[3] = AlepReleseBindRedirectLayerData;
      v40[6] = AlepAllocateCloneBindRedirectLayerData;
      v40[7] = AlepFreeCloneBindRedirectLayerData;
      v40[4] = AleInspectBindRequestComplete;
      v40[11] = v42;
      v40[5] = AlePostProcessClassify;
      while ( 1 )
      {
        v9 = KfdClassify(v25, (__int64)&v34, (__int64)v45, (__int64)v13, (__int64)v40, (__int64)v43);
        if ( v9 < 0 )
        {
          goto LABEL_38;
        }
        if ( LOBYTE(v40[12]) )
        {
          v9 = 259;
          goto LABEL_33;
        }
        if ( v40[13] )
        {
          v13 = (_OWORD *)v40[13];
          AlepValidateBindRedirectLayerData(v40[13]);
          v10 = 1;
          v41[0] = *(_OWORD *)v40[13];
          v41[1] = *(_OWORD *)(v40[13] + 16LL);
          v41[2] = *(_OWORD *)(v40[13] + 32LL);
          v41[3] = *(_OWORD *)(v40[13] + 48LL);
          v41[4] = *(_OWORD *)(v40[13] + 64LL);
          v41[5] = *(_OWORD *)(v40[13] + 80LL);
          v41[6] = *(_OWORD *)(v40[13] + 96LL);
          v41[7] = *(_OWORD *)(v40[13] + 112LL);
          v41[8] = *(_OWORD *)(v40[13] + 128LL);
          v26 = *(_QWORD *)(v40[13] + 144LL);
          v40[13] = 0LL;
          *(_QWORD *)&v41[9] = v26;
          BYTE1(v40[9]) = 1;
          *(_DWORD *)(*((_QWORD *)&v34 + 1) + 104LL) |= 4u;
        }
        else
        {
LABEL_38:
          if ( v10 )
          {
            AlepCleanupModifiedBindRedirectLayerData((ULONG_PTR)v13);
          }
          v13 = 0LL;
          if ( v9 < 0 )
          {
            goto LABEL_33;
          }
        }
        if ( !v13 )
        {
          break;
        }
        v25 = v29;
      }
      if ( v10 )
      {
        if ( *(_WORD *)a4 == 2 )
        {
          *a4 = v41[0];
        }
        else
        {
          v27 = *(_QWORD *)&v41[1];
          v28 = DWORD2(v41[1]);
          *a4 = v41[0];
          *((_QWORD *)a4 + 2) = v27;
          *((_DWORD *)a4 + 6) = v28;
        }
        if ( a5 )
        {
          *a5 = *(_QWORD *)&v41[8];
        }
        *v35 = 1;
      }
      goto LABEL_33;
    }
    v8 = WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v22 + 8) + 32LL), (unsigned int *)&v39);
    if ( !v8 )
    {
      v18 = v31;
      v16 = v33;
      goto LABEL_13;
    }
  }
LABEL_33:
  WfpAleFreeMarshaledFqbnValue((__int64)&v39);
  if ( !v8 )
  {
    LODWORD(v8) = v9;
  }
  AlepCleanupModifiedBindRedirectLayerData(v40[13]);
  FeReleaseCalloutContextList(v40[10]);
  return (unsigned int)v8;
}
