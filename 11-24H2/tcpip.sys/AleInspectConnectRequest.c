/*
 * XREFs of AleInspectConnectRequest
 * Callers:
 *     InetInspectConnectRequest
 *     ProcessRedirectLayerForNonNativeTCP
 *     TcpCreateAndConnectTcbWorkQueueRoutine
 * Callees:
 *     __security_check_cookie
 *     AleGetOriginalAppId
 *     AleInspectAdjustModifiedLayerDataLocalAddress
 *     AleInspectConnectRequestProcessLocalAddressRedirection
 *     AlepCleanupModifiedConnectRedirectLayerData
 *     AlepCreateRedirectRecord
 *     AlepSetConnectRedirectLayerMetadata
 *     AlepValidateConnectRedirectLayerData
 *     InitializeEndpointContextFromParentContext
 *     memmove
 *     memset
 *     WfpAleFreeMarshaledFqbnValue
 *     WfpAleMarshalFqbnValue
 *     WfpMarshalIncomingValues
 *     WfpReportSysErrorAsNtStatus
 */

__int64 __fastcall AleInspectConnectRequest(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        int a6,
        __int64 a7,
        SOCKADDR *Src,
        char *a9,
        _QWORD *a10,
        _BYTE *a11,
        __int64 a12)
{
  __int64 v14; // r14
  int v15; // edi
  bool v16; // zf
  __int16 v18; // bx
  size_t v19; // r8
  size_t v20; // r8
  size_t v21; // r8
  size_t v22; // r8
  __int64 v23; // rax
  signed __int64 v24; // rax
  unsigned int v25; // ebx
  __int64 v26; // rdx
  void *v27; // r8
  __int64 v28; // rcx
  int v29; // eax
  void *v30; // rax
  __int64 v31; // rax
  CHAR *v32; // rax
  __int64 v33; // rax
  __int16 v34; // r10
  char *v35; // rax
  __int64 v36; // rax
  __int64 v37; // rcx
  __int64 OriginalAppId; // rax
  char v39; // r13
  SOCKADDR *v40; // rbx
  SOCKADDR *v41; // rax
  SOCKADDR *v42; // rcx
  __int64 v43; // rdx
  SOCKADDR v44; // xmm1
  __int64 v45; // rax
  SOCKADDR *v46; // rax
  int v47; // eax
  __int64 v48; // rcx
  size_t v49; // r8
  size_t v50; // r8
  char v51; // [rsp+60h] [rbp-A0h] BYREF
  int v52; // [rsp+64h] [rbp-9Ch]
  __int64 v53; // [rsp+68h] [rbp-98h]
  __int128 v54; // [rsp+70h] [rbp-90h] BYREF
  __int64 v55; // [rsp+80h] [rbp-80h]
  __int64 v56; // [rsp+88h] [rbp-78h]
  __int64 v57; // [rsp+90h] [rbp-70h]
  _QWORD *v58; // [rsp+98h] [rbp-68h]
  _BYTE *v59; // [rsp+A0h] [rbp-60h]
  __int128 v60; // [rsp+A8h] [rbp-58h] BYREF
  __int128 v61; // [rsp+B8h] [rbp-48h] BYREF
  __int128 v62; // [rsp+C8h] [rbp-38h] BYREF
  __int128 v63; // [rsp+D8h] [rbp-28h] BYREF
  unsigned int v64[6]; // [rsp+E8h] [rbp-18h] BYREF
  _QWORD v65[16]; // [rsp+100h] [rbp+0h] BYREF
  SOCKADDR b[21]; // [rsp+180h] [rbp+80h] BYREF
  _QWORD v67[40]; // [rsp+2D0h] [rbp+1D0h] BYREF
  _OWORD v68[2]; // [rsp+410h] [rbp+310h] BYREF
  __int64 v69; // [rsp+430h] [rbp+330h]
  _QWORD v70[86]; // [rsp+440h] [rbp+340h] BYREF
  _QWORD v71[30]; // [rsp+6F0h] [rbp+5F0h] BYREF
  _BYTE v72[240]; // [rsp+7E0h] [rbp+6E0h] BYREF

  v53 = a5;
  v58 = a10;
  v59 = a11;
  v14 = 0LL;
  v15 = 0;
  v55 = a3;
  v57 = a12;
  v56 = a4;
  v60 = 0LL;
  v61 = 0LL;
  v62 = 0LL;
  *(_OWORD *)v64 = 0LL;
  v63 = 0LL;
  memset(v71, 0, sizeof(v71));
  memset(v72, 0, sizeof(v72));
  v16 = *(_WORD *)a9 == 2;
  *(_WORD *)((char *)v67 + 1) = 0;
  BYTE3(v67[0]) = 0;
  v51 = 0;
  DWORD1(v68[0]) = 0;
  v52 = (unsigned __int16)(!v16 + 66);
  v54 = 0LL;
  if ( (unsigned int)KfdIsLayerEmpty((unsigned __int16)(!v16 + 66)) )
  {
    return 0LL;
  }
  memset(v70, 0, 0x2A8uLL);
  v70[79] = &v70[78];
  v70[78] = &v70[78];
  memset(v67, 0, sizeof(v67));
  memset(b, 0, 0x148uLL);
  memset(v65, 0, 0x78uLL);
  v18 = *(_WORD *)(a1 + 60);
  v69 = 0LL;
  memset(v68, 0, sizeof(v68));
  v19 = 28LL;
  if ( v18 != 23 )
  {
    v19 = 16LL;
  }
  memmove(b, Src, v19);
  v20 = 28LL;
  if ( v18 != 23 )
  {
    v20 = 16LL;
  }
  memmove(&b[8], a9, v20);
  v21 = 28LL;
  if ( v18 != 23 )
  {
    v21 = 16LL;
  }
  memmove(&v67[6], Src, v21);
  v22 = 28LL;
  if ( v18 != 23 )
  {
    v22 = 16LL;
  }
  memmove(&v67[22], a9, v22);
  if ( (*(_DWORD *)(a1 + 48) & 0x200) != 0 || (v14 = InitializeEndpointContextFromParentContext(a1)) == 0 )
  {
    v67[2] = v55;
    v67[3] = v56;
    v67[4] = v53;
    v67[1] = a1;
    if ( a2 )
    {
      v65[14] = *(_QWORD *)(a2 + 544);
    }
    else
    {
      v23 = *(_QWORD *)(a1 + 448);
      if ( v23 )
      {
        v24 = *(_QWORD *)(v23 + 544);
      }
      else
      {
        v24 = _InterlockedIncrement64(&gAleConnectRedirectConnectionCorrelationId);
      }
      v65[14] = v24;
    }
    v25 = *(_DWORD *)(a1 + 48) & 0x10;
    if ( (*(_DWORD *)(a1 + 52) & 0x10000) != 0 || a2 )
    {
      v25 |= 0x200000u;
    }
    v26 = *(_QWORD *)(a1 + 488);
    v27 = &gAleNullSid;
    v28 = *(_QWORD *)(a1 + 480);
    *((_QWORD *)&v60 + 1) = *(_QWORD *)(v28 + 16);
    v29 = *(unsigned __int16 *)(v28 + 10);
    *((_QWORD *)&v61 + 1) = v26 + 224;
    LODWORD(v60) = v29;
    LODWORD(v61) = *(_DWORD *)(v26 + 72);
    v30 = *(void **)(v26 + 280);
    *((_QWORD *)&v63 + 1) = v26 + 224;
    if ( v30 )
    {
      v27 = v30;
    }
    LODWORD(v63) = *(_DWORD *)(v26 + 72);
    v31 = *(_QWORD *)(v26 + 144);
    v53 = (__int64)v27;
    if ( !v31 )
    {
LABEL_27:
      LODWORD(v71[4]) = 0;
      v16 = Src->sa_family == 23;
      v71[1] = &v60;
      v71[3] = &v61;
      v32 = &Src->sa_data[6];
      LODWORD(v71[0]) = 37;
      LODWORD(v71[2]) = 38;
      if ( !v16 )
      {
        v32 = &Src->sa_data[2];
      }
      v71[5] = v32;
      LODWORD(v71[6]) = 7;
      v71[7] = 1LL;
      if ( a6 == 1 || a6 == 58 )
      {
        v33 = *(unsigned __int8 *)(a7 + 4);
        LODWORD(v71[8]) = 5;
      }
      else
      {
        LODWORD(v71[8]) = 3;
        v33 = *(unsigned __int16 *)Src->sa_data;
      }
      v34 = *(_WORD *)a9;
      v71[9] = v33;
      v71[11] = (unsigned __int8)a6;
      v35 = a9 + 8;
      LODWORD(v71[10]) = 2;
      LODWORD(v71[12]) = 1;
      if ( v34 != 23 )
      {
        v35 = a9 + 4;
      }
      v71[13] = v35;
      LODWORD(v71[14]) = 8;
      v71[15] = 1LL;
      if ( a6 == 1 || a6 == 58 )
      {
        v36 = *(unsigned __int8 *)(a7 + 5);
        LODWORD(v71[16]) = 6;
      }
      else
      {
        LODWORD(v71[16]) = 4;
        v36 = *((unsigned __int16 *)a9 + 1);
      }
      v71[17] = v36;
      v71[19] = v25;
      LODWORD(v71[18]) = 35;
      LODWORD(v71[20]) = 37;
      if ( a2 )
      {
        v37 = a2;
      }
      else
      {
        v37 = *(_QWORD *)(a1 + 448);
        if ( !v37 )
        {
          goto LABEL_44;
        }
      }
      OriginalAppId = AleGetOriginalAppId(v37);
      if ( OriginalAppId )
      {
        *((_QWORD *)&v62 + 1) = *(_QWORD *)(OriginalAppId + 8);
        LODWORD(v62) = *(unsigned __int16 *)(OriginalAppId + 2);
        v71[21] = &v62;
        goto LABEL_45;
      }
LABEL_44:
      v71[21] = 0LL;
LABEL_45:
      v71[23] = v27;
      v71[25] = v64;
      v71[27] = *(unsigned int *)(a1 + 612);
      LODWORD(v71[22]) = 44;
      v71[29] = &v63;
      LODWORD(v71[24]) = 45;
      LODWORD(v71[26]) = 47;
      LODWORD(v71[28]) = 48;
      WfpMarshalIncomingValues(v34, (__int64)v71, 0xFu, (__int64)v72);
      LOWORD(v54) = v52;
      *((_QWORD *)&v54 + 1) = v72;
      DWORD1(v54) = 15;
      AlepSetConnectRedirectLayerMetadata(a1, a2, (unsigned int *)a7, (__int64)v70);
      v39 = v51;
      v65[0] = AlepDuplicateConnectRequestInspectContext;
      v40 = b;
      LOBYTE(v65[9]) = 1;
      v65[1] = AlepReleaseConnectRequestInspectContext;
      v65[2] = AlepDuplicateConnectRedirectLayerData;
      v65[3] = AlepReleseConnectRedirectLayerData;
      v65[6] = AlepAllocateCloneConnectRedirectLayerData;
      v65[7] = AlepFreeCloneConnectRedirectLayerData;
      v65[4] = AleInspectConnectRequestComplete;
      v65[8] = AleInspectSetLayerDataModifierFlags;
      v65[11] = v67;
      v65[5] = AlePostProcessClassify;
      while ( 1 )
      {
        v15 = KfdClassify((unsigned __int16)v52, (__int64)&v54, (__int64)v70, (__int64)v40, (__int64)v65, (__int64)v68);
        if ( v15 < 0 )
        {
          break;
        }
        if ( LOBYTE(v65[12]) )
        {
          goto LABEL_57;
        }
        if ( !v65[13] )
        {
          if ( gAleLocalAddrRedirectEnabled )
          {
            v15 = AleInspectConnectRequestProcessLocalAddressRedirection(
                    (__int64)v65,
                    (unsigned __int16 *)&v54,
                    (__int64)v70,
                    (__int64)v40,
                    (__int64)b);
            if ( v15 >= 0 )
            {
              if ( LOBYTE(v65[12]) )
              {
LABEL_57:
                v15 = 259;
                goto LABEL_73;
              }
              v46 = (SOCKADDR *)v65[13];
              if ( v65[13] )
              {
                v65[13] = 0LL;
                v40 = v46;
                v39 = 1;
                goto LABEL_59;
              }
            }
          }
          break;
        }
        v40 = (SOCKADDR *)v65[13];
        AlepValidateConnectRedirectLayerData(v65[13]);
        v41 = (SOCKADDR *)v65[13];
        v42 = b;
        v43 = 2LL;
        do
        {
          *v42 = *v41;
          v42[1] = v41[1];
          v42[2] = v41[2];
          v42[3] = v41[3];
          v42[4] = v41[4];
          v42[5] = v41[5];
          v42[6] = v41[6];
          v42 += 8;
          v44 = v41[7];
          v41 += 8;
          v42[-1] = v44;
          --v43;
        }
        while ( v43 );
        v39 = 1;
        *v42 = *v41;
        v42[1] = v41[1];
        v42[2] = v41[2];
        v45 = *(_QWORD *)&v41[3].sa_family;
        v65[13] = 0LL;
        *(_QWORD *)&v42[3].sa_family = v45;
        BYTE1(v65[9]) = 1;
        *(_DWORD *)(*((_QWORD *)&v54 + 1) + 152LL) |= 4u;
      }
      if ( !v39 )
      {
        goto LABEL_60;
      }
LABEL_59:
      AlepCleanupModifiedConnectRedirectLayerData((ULONG_PTR)v40);
LABEL_60:
      if ( v15 >= 0 && v39 )
      {
        v51 = 0;
        if ( BYTE2(v65[9]) == 1 )
        {
          AleInspectAdjustModifiedLayerDataLocalAddress((__int64)b, b);
        }
        v47 = AlepCreateRedirectRecord(
                (_DWORD *)a1,
                a9,
                &b[8].sa_family,
                Src,
                b,
                *(int *)&b[16].sa_data[6],
                *(__int64 *)&b[18].sa_family,
                *(__int64 *)&b[18].sa_data[6],
                *(__int64 *)&b[19].sa_family,
                v65[14],
                &v51,
                (PKSPIN_LOCK *)v57);
        v15 = v47;
        if ( v47 )
        {
          v14 = WfpReportSysErrorAsNtStatus(v48, "AlepCreateRedirectRecord", v47);
        }
        else
        {
          _InterlockedOr((volatile signed __int32 *)(a1 + 52), 0x2000u);
          if ( v51 )
          {
            v49 = 28LL;
            if ( *(_WORD *)a9 != 23 )
            {
              v49 = 16LL;
            }
            memmove(Src, b, v49);
          }
          v50 = 28LL;
          if ( *(_WORD *)a9 != 23 )
          {
            v50 = 16LL;
          }
          memmove(a9, &b[8], v50);
          *v58 = *(_QWORD *)&b[16].sa_family;
          *v59 = 1;
        }
      }
      goto LABEL_73;
    }
    v14 = WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v31 + 8) + 32LL), v64, v27, 1LL);
    if ( !v14 )
    {
      v27 = (void *)v53;
      goto LABEL_27;
    }
  }
LABEL_73:
  WfpAleFreeMarshaledFqbnValue((__int64)v64);
  if ( !v14 )
  {
    LODWORD(v14) = v15;
  }
  AlepCleanupModifiedConnectRedirectLayerData(v65[13]);
  FeReleaseCalloutContextList(v65[10]);
  return (unsigned int)v14;
}
