/*
 * XREFs of MinCryptVerifyCertificateWithPolicy2
 * Callers:
 *     I_MinCryptVerifyAuthenticodeTimeStamp
 *     MincrypK_ParseCertificateChainWithPolicy2
 *     MinCrypK_VerifySignedDataKModeEx
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     I_MincryptAddChainInfo
 *     I_MinCryptCheckEKU
 *     I_MinCryptCheckEKURequirements
 *     I_MinCryptFindIssuerCertificateByName
 *     I_MinCryptFindRootByKey
 *     I_MinCryptFindRootByName
 *     I_MinCryptGetCertificateEKUs
 *     I_MinCryptGetCertValidityPeriod
 *     I_MinCryptGetCommonName
 *     I_MinCryptIsCertificateHashRevokedV2
 *     memcmp
 *     MinCryptCheckCertsAndKeys
 *     MinCryptDecodeHashAlgorithmIdentifier
 *     MinCryptHashMemory
 *     MinCryptIsCertPresent
 *     MinCryptIsKeyPresent
 *     MincryptValidateBasicConstraints
 *     MinCryptVerifySignedHash2
 */

__int64 __fastcall MinCryptVerifyCertificateWithPolicy2(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        __int64 a4,
        LARGE_INTEGER *a5,
        const void **a6)
{
  unsigned int v8; // edi
  _DWORD *Pool2; // rax
  _DWORD *v10; // rsi
  int CertificateEKUs; // ebx
  unsigned int i; // edx
  unsigned int v13; // ecx
  unsigned int v14; // eax
  unsigned int v15; // eax
  unsigned int v16; // ecx
  unsigned int v17; // ecx
  int v18; // eax
  __int64 v19; // r14
  char v20; // cl
  __int64 v21; // rsi
  char *v22; // rbx
  __int32 v23; // r15d
  char *v24; // rdx
  unsigned int v25; // r10d
  unsigned int v26; // eax
  unsigned int v27; // ecx
  int v28; // r14d
  int v29; // eax
  int v30; // esi
  int v31; // ecx
  unsigned int v32; // r15d
  __int64 v33; // rbx
  char *v34; // r8
  unsigned int v35; // eax
  unsigned int v36; // ecx
  unsigned int v37; // eax
  unsigned int v38; // ecx
  __int64 v39; // rax
  __int64 v40; // rsi
  unsigned int v41; // eax
  BOOL v42; // ecx
  char v43; // al
  char v44; // si
  _OWORD *v45; // rsi
  __int64 *RootByKey; // rax
  int v47; // ebx
  unsigned int v48; // edx
  unsigned int v49; // ecx
  int v50; // eax
  unsigned int v51; // ecx
  __int64 v52; // r15
  unsigned int v53; // eax
  unsigned int v54; // ecx
  int v55; // eax
  unsigned int v56; // ecx
  __int64 *RootByName; // rax
  unsigned int v58; // ecx
  int v59; // eax
  unsigned int v60; // ecx
  __int64 IssuerCertificateByName; // rax
  int v63; // [rsp+30h] [rbp-118h]
  int v64; // [rsp+50h] [rbp-F8h]
  unsigned int v65; // [rsp+54h] [rbp-F4h]
  int v66; // [rsp+58h] [rbp-F0h] BYREF
  int v67; // [rsp+5Ch] [rbp-ECh]
  char v68; // [rsp+60h] [rbp-E8h]
  PVOID P; // [rsp+68h] [rbp-E0h]
  char v70; // [rsp+70h] [rbp-D8h]
  char v71; // [rsp+71h] [rbp-D7h]
  int v72; // [rsp+74h] [rbp-D4h]
  int v73; // [rsp+78h] [rbp-D0h] BYREF
  unsigned int v74; // [rsp+7Ch] [rbp-CCh] BYREF
  int v75; // [rsp+80h] [rbp-C8h]
  int v76; // [rsp+84h] [rbp-C4h]
  int v77; // [rsp+88h] [rbp-C0h]
  int v78; // [rsp+8Ch] [rbp-BCh]
  int v79; // [rsp+90h] [rbp-B8h]
  void *Src; // [rsp+98h] [rbp-B0h]
  LARGE_INTEGER v81; // [rsp+A0h] [rbp-A8h] BYREF
  LARGE_INTEGER v82; // [rsp+A8h] [rbp-A0h] BYREF
  __int64 v83; // [rsp+B0h] [rbp-98h]
  unsigned int v84; // [rsp+B8h] [rbp-90h]
  unsigned int v85; // [rsp+BCh] [rbp-8Ch] BYREF
  __int64 v86; // [rsp+C0h] [rbp-88h]
  __int64 v87; // [rsp+C8h] [rbp-80h]
  unsigned int v88; // [rsp+D0h] [rbp-78h]
  __int64 v89; // [rsp+D8h] [rbp-70h] BYREF
  void *v90; // [rsp+E0h] [rbp-68h]
  __int64 v91; // [rsp+E8h] [rbp-60h]
  _DWORD *v92; // [rsp+F0h] [rbp-58h]
  __int64 v93; // [rsp+F8h] [rbp-50h]
  char *v94; // [rsp+100h] [rbp-48h]
  __int64 v95; // [rsp+150h] [rbp+8h]

  v95 = a1;
  v79 = 0;
  v73 = 50;
  v76 = 0;
  v74 = 0;
  v66 = 0;
  v65 = 0;
  v8 = 0;
  v67 = 0;
  v75 = 0;
  v86 = 0LL;
  v77 = 0;
  v89 = 0LL;
  v72 = 0;
  Src = 0LL;
  v83 = 0LL;
  v81.QuadPart = 0LL;
  v82.QuadPart = 0LL;
  v68 = 0;
  v87 = 0x7FFFFFFFFFFFFFFFLL;
  v93 = a1;
  Pool2 = ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED, 0xBA0uLL, 'rcIC');
  v10 = Pool2;
  P = Pool2;
  if ( !Pool2 )
  {
    CertificateEKUs = -1073741801;
    goto LABEL_154;
  }
  v83 = (__int64)(Pool2 + 200);
  v92 = Pool2 + 244;
  Src = Pool2 + 444;
  v10 = P;
  CertificateEKUs = I_MinCryptGetCertificateEKUs((_DWORD *)(a1 + 224), (unsigned int *)&v73, (__int64)P);
  v64 = CertificateEKUs;
  if ( CertificateEKUs < 0 )
  {
    goto LABEL_154;
  }
  for ( i = 0; ; ++i )
  {
    v88 = i;
    if ( i >= v73 )
    {
      break;
    }
    v13 = *((_DWORD *)P + 4 * i);
    v14 = (v13 + 3) & 0xFFFFFFFC;
    if ( v14 < v13 )
    {
      goto LABEL_8;
    }
    v15 = v8 + v14;
    if ( v15 < v8 )
    {
      v8 = -1;
      v67 = -1;
      CertificateEKUs = -1073741675;
      v15 = -1;
      v16 = -1;
    }
    else
    {
      v8 = v15;
      v67 = v15;
      CertificateEKUs = 0;
      v16 = v15;
    }
    if ( CertificateEKUs < 0 )
    {
      goto LABEL_154;
    }
    v8 = v15 + 16;
    if ( v15 + 16 < v16 )
    {
      v8 = -1;
      v67 = -1;
      CertificateEKUs = -1073741675;
    }
    else
    {
      v67 = v15 + 16;
      CertificateEKUs = 0;
    }
    v64 = CertificateEKUs;
    if ( CertificateEKUs < 0 )
    {
      goto LABEL_154;
    }
  }
  if ( a6 )
  {
    v17 = (*(_DWORD *)a6 + 3) & 0xFFFFFFFC;
    if ( v17 < *(_DWORD *)a6 )
    {
LABEL_8:
      CertificateEKUs = -1073741675;
LABEL_154:
      v48 = v65;
      goto LABEL_155;
    }
    v18 = v17 + v8;
    if ( v17 + v8 < v8 )
    {
      v8 = -1;
      v67 = -1;
      CertificateEKUs = -1073741675;
    }
    else
    {
      v8 += v17;
      v67 = v18;
      CertificateEKUs = 0;
    }
    v64 = CertificateEKUs;
    if ( CertificateEKUs < 0 )
    {
      goto LABEL_154;
    }
  }
  if ( a4 && (*(_DWORD *)(a4 + 4) & 1) == 0 && !I_MinCryptCheckEKURequirements(v73, (__int64)P, a4) )
  {
    v66 |= 0x80000u;
    CertificateEKUs = -1073740760;
    goto LABEL_154;
  }
  v19 = v95;
  I_MinCryptGetCertValidityPeriod(v95, &v81, &v82);
  v71 = I_MinCryptCheckEKU((const void **)&qword_140B51578, v73, (__int64)P);
  if ( v71 && g_FlightSignedNotBefore > 0 && v81.QuadPart < g_FlightSignedNotBefore )
  {
    v66 |= 0x600000u;
    CertificateEKUs = -1073740283;
    goto LABEL_154;
  }
  if ( !g_IgnoreLifetimeSigningEKU && I_MinCryptCheckEKU((const void **)&qword_140B51568, v73, (__int64)P) )
  {
    v20 = 0;
    v70 = 0;
    if ( !v71 && *(__int64 *)&SharedUserData.SystemTime.LowPart < v81.QuadPart
      || *(__int64 *)&SharedUserData.SystemTime.LowPart > v82.QuadPart )
    {
      v20 = 1;
      v70 = 1;
    }
    if ( !v20 )
    {
      CertificateEKUs = v64;
      v19 = v93;
      v95 = v93;
      v8 = v67;
      goto LABEL_41;
    }
    v66 |= 0x400000u;
    CertificateEKUs = -1073740283;
    v8 = v67;
    goto LABEL_153;
  }
  while ( 1 )
  {
LABEL_41:
    if ( v76 )
    {
      goto LABEL_153;
    }
    v21 = 120LL * (unsigned int)v75;
    v91 = v21;
    v22 = (char *)Src + v21 + 8;
    v90 = v22;
    v23 = MinCryptDecodeHashAlgorithmIdentifier(v19 + 48);
    v78 = v23;
    CertificateEKUs = MinCryptHashMemory(v23, 1u, v19 + 32, v22, (int *)&v74);
    if ( CertificateEKUs < 0 )
    {
      goto LABEL_43;
    }
    v24 = (char *)Src;
    *(_DWORD *)((char *)Src + v21) = v23;
    v25 = v74;
    *(_DWORD *)&v24[v21 + 4] = v74;
    *(_OWORD *)&v24[v21 + 104] = *(_OWORD *)(v19 + 16);
    v26 = *(_DWORD *)(v19 + 16);
    v27 = (v26 + 3) & 0xFFFFFFFC;
    if ( v27 < v26 )
    {
LABEL_46:
      CertificateEKUs = -1073741675;
      goto LABEL_153;
    }
    v28 = v27 + v8;
    if ( v27 + v8 < v8 )
    {
      v8 = -1;
      v67 = -1;
      CertificateEKUs = -1073741675;
      v28 = -1;
      v84 = -1;
      v29 = -1;
      v30 = -1;
      v31 = -1;
      v32 = -1;
    }
    else
    {
      v8 += v27;
      v67 = v28;
      CertificateEKUs = 0;
      v84 = v28;
      v29 = v28;
      v30 = v28;
      v31 = v28;
      v32 = v28;
    }
    if ( CertificateEKUs < 0 )
    {
      v48 = v65;
      goto LABEL_97;
    }
    v33 = v91;
    v34 = &v24[v91];
    *(_OWORD *)&v24[v91 + 72] = 0LL;
    v94 = &v24[v33 + 88];
    *(_OWORD *)v94 = 0LL;
    if ( a5 )
    {
      v30 = v29;
      v32 = v31;
      if ( I_MinCryptGetCommonName(v95 + 160, (__int64)(v34 + 72)) )
      {
        v35 = *(unsigned __int16 *)((char *)Src + v33 + 80);
        v36 = (v35 + 3) & 0xFFFFFFFC;
        if ( v36 < v35 )
        {
          goto LABEL_46;
        }
        v8 = v28 + v36;
        if ( v28 + v36 < v84 )
        {
          v8 = -1;
          v67 = -1;
          CertificateEKUs = -1073741675;
          v30 = -1;
          v32 = -1;
        }
        else
        {
          v67 = v28 + v36;
          CertificateEKUs = 0;
          v30 = v28 + v36;
          v32 = v28 + v36;
        }
        if ( CertificateEKUs < 0 )
        {
          goto LABEL_153;
        }
        v33 = v91;
      }
      v19 = v95;
      if ( I_MinCryptGetCommonName(v95 + 112, (__int64)v94) )
      {
        v37 = *(unsigned __int16 *)((char *)Src + v33 + 96);
        v38 = (v37 + 3) & 0xFFFFFFFC;
        if ( v38 < v37 )
        {
          goto LABEL_46;
        }
        v30 = v38 + v8;
        if ( v38 + v8 < v8 )
        {
          v8 = -1;
          v67 = -1;
          CertificateEKUs = -1073741675;
          v30 = -1;
          v32 = -1;
        }
        else
        {
          v8 += v38;
          v67 = v30;
          CertificateEKUs = 0;
          v32 = v30;
        }
        if ( CertificateEKUs < 0 )
        {
          goto LABEL_153;
        }
      }
      v25 = v74;
    }
    else
    {
      v19 = v95;
    }
    ++v75;
    v8 = v30 + 120;
    if ( v30 + 120 < v32 )
    {
      v8 = -1;
      CertificateEKUs = -1073741675;
    }
    else
    {
      CertificateEKUs = 0;
    }
    v67 = v8;
    if ( CertificateEKUs < 0 )
    {
      goto LABEL_153;
    }
    if ( I_MinCryptIsCertificateHashRevokedV2(v78, v90, v25, &v89, 0LL, 0LL) )
    {
      v77 = 1;
      v66 |= 0x200000u;
      v39 = v87;
      if ( v89 < v87 )
      {
        v39 = v89;
      }
      v87 = v39;
    }
    if ( a4 && (*(_DWORD *)(a4 + 4) & 1) != 0 )
    {
      v85 = 50;
      v40 = (__int64)v92;
      CertificateEKUs = I_MinCryptGetCertificateEKUs((_DWORD *)(v19 + 224), &v85, (__int64)v92);
      if ( CertificateEKUs < 0 )
      {
        goto LABEL_153;
      }
      if ( !I_MinCryptCheckEKURequirements(v85, v40, a4) )
      {
        v66 |= 0x80000u;
LABEL_80:
        CertificateEKUs = -1073740760;
        goto LABEL_153;
      }
    }
    v41 = *(_DWORD *)(v19 + 112);
    if ( v41 == *(_DWORD *)(v19 + 160) )
    {
      v42 = memcmp(*(const void **)(v19 + 120), *(const void **)(v19 + 168), v41) == 0;
      v43 = v68;
      if ( v42 )
      {
        v43 = 1;
      }
      v68 = v43;
    }
    v44 = v68;
    CertificateEKUs = MincryptValidateBasicConstraints((_DWORD *)(v19 + 224), v79, v68, &v66);
    if ( CertificateEKUs < 0 )
    {
      break;
    }
    if ( v44 )
    {
      v45 = (_OWORD *)(v19 + 176);
      RootByKey = I_MinCryptFindRootByKey((const void **)(v19 + 176));
      if ( RootByKey )
      {
        v45 = RootByKey + 2;
        v66 |= *((_DWORD *)RootByKey + 8) | 1;
        v72 = *((_DWORD *)RootByKey + 9);
      }
      else
      {
        if ( !a5 )
        {
          goto LABEL_80;
        }
        v47 = v66 | 1;
        v66 |= 1u;
        v72 = 2;
        if ( a4
          && (*(_DWORD *)(a4 + 4) & 0x20) != 0
          && ((unsigned int)MinCryptIsCertPresent(v19 + 16, *(_QWORD *)(a4 + 120), *(_DWORD *)(a4 + 112))
           || (unsigned int)MinCryptIsKeyPresent(v19 + 176, *(_QWORD *)(a4 + 104), *(_DWORD *)(a4 + 96))) )
        {
          v66 = v47 | 0x4000;
        }
      }
      if ( a5 )
      {
        *(_OWORD *)(v83 + 16LL * v65) = *v45;
        v48 = ++v65;
        v49 = (*(_DWORD *)v45 + 3) & 0xFFFFFFFC;
        if ( v49 < *(_DWORD *)v45 )
        {
          goto LABEL_96;
        }
        v50 = v49 + v8;
        if ( v49 + v8 < v8 )
        {
          v8 = -1;
          v67 = -1;
          CertificateEKUs = -1073741675;
          v50 = -1;
          v51 = -1;
        }
        else
        {
          v8 += v49;
          v67 = v50;
          CertificateEKUs = 0;
          v51 = v50;
        }
        if ( CertificateEKUs < 0 )
        {
          goto LABEL_97;
        }
        v8 = v50 + 16;
        if ( v50 + 16 < v51 )
        {
          v8 = -1;
          v67 = -1;
          CertificateEKUs = -1073741675;
        }
        else
        {
          v67 = v50 + 16;
          CertificateEKUs = 0;
        }
        if ( CertificateEKUs < 0 )
        {
          goto LABEL_97;
        }
      }
      v76 = 1;
      goto LABEL_108;
    }
    if ( a5 )
    {
      *(_OWORD *)(v83 + 16LL * v65) = *(_OWORD *)(v19 + 176);
      v48 = ++v65;
      v53 = *(_DWORD *)(v19 + 176);
      v54 = (v53 + 3) & 0xFFFFFFFC;
      if ( v54 < v53 )
      {
        CertificateEKUs = -1073741675;
        goto LABEL_116;
      }
      v55 = v54 + v8;
      if ( v54 + v8 < v8 )
      {
        v8 = -1;
        v67 = -1;
        CertificateEKUs = -1073741675;
        v55 = -1;
        v56 = -1;
      }
      else
      {
        v8 += v54;
        v67 = v55;
        CertificateEKUs = 0;
        v56 = v55;
      }
      if ( CertificateEKUs < 0 )
      {
        goto LABEL_116;
      }
      v8 = v55 + 16;
      if ( v55 + 16 < v56 )
      {
        v8 = -1;
        v67 = -1;
        CertificateEKUs = -1073741675;
      }
      else
      {
        v67 = v55 + 16;
        CertificateEKUs = 0;
      }
      if ( CertificateEKUs < 0 )
      {
        goto LABEL_116;
      }
    }
    RootByName = I_MinCryptFindRootByName((const void **)(v19 + 112), a4);
    if ( RootByName )
    {
      v45 = RootByName + 2;
      v66 |= *((_DWORD *)RootByName + 8);
      v72 = *((_DWORD *)RootByName + 9);
      v76 = 1;
      if ( !a5 )
      {
LABEL_108:
        v52 = v86;
        goto LABEL_109;
      }
      *(_OWORD *)(v83 + 16LL * v65) = *v45;
      v48 = ++v65;
      v58 = (*(_DWORD *)v45 + 3) & 0xFFFFFFFC;
      if ( v58 >= *(_DWORD *)v45 )
      {
        v59 = v58 + v8;
        if ( v58 + v8 < v8 )
        {
          v8 = -1;
          v67 = -1;
          CertificateEKUs = -1073741675;
          v59 = -1;
          v60 = -1;
        }
        else
        {
          v8 += v58;
          v67 = v59;
          CertificateEKUs = 0;
          v60 = v59;
        }
        if ( CertificateEKUs < 0 )
        {
          goto LABEL_97;
        }
        v8 = v59 + 16;
        if ( v59 + 16 < v60 )
        {
          v8 = -1;
          v67 = -1;
          CertificateEKUs = -1073741675;
        }
        else
        {
          v67 = v59 + 16;
          CertificateEKUs = 0;
        }
        if ( CertificateEKUs < 0 )
        {
          goto LABEL_97;
        }
        goto LABEL_108;
      }
LABEL_96:
      CertificateEKUs = -1073741675;
LABEL_97:
      v10 = P;
      goto LABEL_155;
    }
    IssuerCertificateByName = I_MinCryptFindIssuerCertificateByName(
                                (unsigned int *)(v19 + 112),
                                a2,
                                a3,
                                a4,
                                (__int64)v92);
    v52 = IssuerCertificateByName;
    v86 = IssuerCertificateByName;
    if ( IssuerCertificateByName )
    {
      v52 = IssuerCertificateByName & -(__int64)((unsigned int)MinCryptDecodeHashAlgorithmIdentifier(IssuerCertificateByName + 48) != 0);
      v86 = v52;
    }
    if ( !v52 )
    {
      if ( a4 )
      {
        if ( (*(_DWORD *)(a4 + 4) & 0x20) != 0 )
        {
          CertificateEKUs = MinCryptCheckCertsAndKeys(
                              v78,
                              v90,
                              v74,
                              v19,
                              *(_QWORD *)(a4 + 120),
                              *(_DWORD *)(a4 + 112),
                              v63,
                              *(_DWORD *)(a4 + 96));
          if ( CertificateEKUs >= 0 )
          {
            v66 |= 0x4000u;
LABEL_153:
            v10 = P;
            goto LABEL_154;
          }
        }
      }
      v72 = 1;
LABEL_145:
      if ( !a5 )
      {
        v66 |= 0x20000u;
        goto LABEL_80;
      }
      v66 |= 0x10u;
      CertificateEKUs = 0;
      goto LABEL_153;
    }
    v45 = (_OWORD *)(v52 + 176);
LABEL_109:
    CertificateEKUs = MinCryptVerifySignedHash2(v78, v90, v74, (unsigned __int8 **)(v19 + 64), (__int64)v45, a4);
    if ( CertificateEKUs < 0 )
    {
LABEL_43:
      v66 |= 0x40000u;
      goto LABEL_153;
    }
    if ( !v76 )
    {
      if ( (unsigned int)++v79 >= 0xA )
      {
        v72 = 1;
        goto LABEL_145;
      }
      v19 = v52;
      v95 = v52;
      v93 = v52;
    }
  }
  v48 = v65;
LABEL_116:
  v10 = P;
LABEL_155:
  if ( a5 )
  {
    a5->LowPart = 48;
    a5->HighPart = CertificateEKUs;
    a5[1].LowPart = v66;
    a5[2].QuadPart = 0LL;
    a5[4] = v81;
    a5[5] = v82;
    if ( v77 )
    {
      a5[3].QuadPart = v87;
    }
    if ( CertificateEKUs >= 0 )
    {
      CertificateEKUs = I_MincryptAddChainInfo(
                          (__int64)a5,
                          v8,
                          v73,
                          v48,
                          v75,
                          v72,
                          v10,
                          (const void **)v83,
                          (unsigned __int16 *)Src,
                          a6);
    }
  }
  if ( v10 )
  {
    ExFreePoolWithTag(v10, 'rcIC');
  }
  if ( CertificateEKUs >= 0 && v77 )
  {
    return (unsigned int)-1073740285;
  }
  return (unsigned int)CertificateEKUs;
}
