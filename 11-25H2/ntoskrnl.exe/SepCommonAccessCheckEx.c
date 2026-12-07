/*
 * XREFs of SepCommonAccessCheckEx
 * Callers:
 *     SeAccessCheckEx
 *     SeSrpAccessCheck
 * Callees:
 *     __security_check_cookie
 *     AuthzBasepEvaluateAceCondition
 *     AuthzBasepInitializeResourceClaimsFromSacl
 *     AuthzBasepMergeAccessReasons
 *     AuthzBasepSetAccessReasons
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     Feature_DecoupleAppContainerAndIntegrityLevel__private_IsEnabledDeviceUsageNoInline
 *     Feature_OutsideInProtection__private_IsEnabledDeviceUsageNoInline
 *     memset_0
 *     RtlpOwnerAcesPresent
 *     SeLockSubjectContext
 *     SeLogAccessFailure
 *     SepAccessCheckEx
 *     SepAdtAuditThisEventWithContext
 *     SepBuildCapeSecurityDescriptor
 *     SepConstrainByConstraintMask
 *     SepConstrainByMandatory
 *     SepFilterCheck
 *     SepFreeResourceInfo
 *     SepGetScopedPolicySid
 *     SepLocateTokenTrustLevel
 *     SepLogLpacAccessFailure
 *     SepLpacCausedAccessFailure
 *     SepMandatoryAccessCheck
 *     SepMandatoryIntegrityCheck
 *     SepMandatoryToDiscretionary
 *     SepRmDereferenceCap
 *     SepRmReferenceFindCap
 *     SepTokenIsOwner
 *     SepTrustLevelCheck
 *     SeUnlockSubjectContext
 */

char __fastcall SepCommonAccessCheckEx(
        PSECURITY_SUBJECT_CONTEXT SubjectContext,
        char a2,
        __int64 a3,
        __int64 a4,
        _DWORD *a5,
        char a6,
        char a7)
{
  PSECURITY_SUBJECT_CONTEXT v7; // r12
  __int64 v8; // r15
  _DWORD *v11; // rcx
  _DWORD *v12; // rdx
  _DWORD *v13; // rax
  _QWORD *v14; // rax
  __int64 v15; // r9
  char v16; // r13
  int v17; // esi
  __int64 v18; // rcx
  int v19; // r11d
  int v20; // eax
  int *v21; // rcx
  __int64 v23; // rax
  int v24; // ecx
  _QWORD *v25; // rax
  int v26; // eax
  int *v27; // rdx
  bool v28; // zf
  int v29; // ebx
  int *v30; // rax
  __int64 ClientToken; // rdi
  const void ***PrimaryToken; // r13
  int v33; // esi
  __int64 v34; // rdi
  _DWORD *TokenTrustLevel; // rax
  int v36; // ebx
  int v37; // edx
  __int64 v38; // rcx
  int *v39; // rdx
  int v40; // ebx
  __int64 v41; // rdx
  int v42; // eax
  char v43; // bl
  char v44; // r8
  char v45; // cl
  __int64 v46; // rax
  int v47; // eax
  int v48; // r10d
  _DWORD *v49; // r9
  int v50; // eax
  __int64 v51; // rcx
  __int16 v52; // dx
  __int64 v53; // rax
  char v54; // cl
  ACL *v55; // rax
  void *ScopedPolicySid; // rax
  int Cap; // eax
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *v58; // rdx
  char IsOwner; // r11
  int v60; // ebx
  __int64 v61; // rcx
  __int16 v62; // ax
  __int64 v63; // rdx
  __int64 v64; // rax
  int v65; // eax
  int v66; // ecx
  int v67; // eax
  int v68; // esi
  char v69; // r11
  char v70; // si
  int IsEnabledDeviceUsageNoInline; // eax
  int v72; // ecx
  unsigned int v73; // edx
  __int64 v74; // rcx
  __int64 v75; // r9
  __int64 v76; // rax
  __int64 v77; // r8
  int *v78; // rcx
  char *Pool2; // rbx
  int v80; // r9d
  int v81; // eax
  unsigned int **v82; // rcx
  unsigned int *v83; // rcx
  unsigned int v84; // eax
  _DWORD *v85; // rcx
  __int64 v86; // r8
  char v87; // al
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v88; // rsi
  char v89; // dl
  unsigned int Blink_high; // ecx
  void *v91; // r10
  __int64 v92; // rax
  __int64 v93; // r8
  PVOID v94; // rcx
  int v95; // eax
  int v96; // ecx
  _QWORD *v97; // rax
  void *v98; // r9
  void *v99; // rdx
  void *v100; // r11
  int v101; // eax
  int v102; // ecx
  _QWORD *v103; // rax
  void *v104; // r9
  void *v105; // rdx
  void *v106; // r8
  int v107; // eax
  int v108; // esi
  int v109; // ecx
  int v110; // esi
  __int64 v111; // r9
  __int64 v112; // r8
  char v113; // al
  int v114; // r9d
  int v115; // r11d
  int v116; // esi
  unsigned int v117; // r8d
  int v118; // r11d
  int v119; // eax
  int v120; // esi
  int v121; // r11d
  unsigned __int8 *v122; // rdx
  unsigned int v123; // ecx
  int v124; // eax
  __int64 v125; // r8
  __int64 v126; // r9
  __int64 v127; // rcx
  int v128; // edx
  int v129; // eax
  int v130; // esi
  int v131; // eax
  char *v132; // r12
  unsigned int i; // edi
  int v134; // r11d
  int v135; // ecx
  int v136; // r11d
  int v137; // edx
  char *v138; // r8
  int v139; // ebx
  int v140; // ecx
  unsigned int v141; // ecx
  bool v142; // zf
  _DWORD *v143; // rax
  _DWORD *v144; // rax
  int v145; // edx
  char *v146; // r8
  int v147; // ebx
  char *v148; // r8
  int v149; // ebx
  int v150; // ecx
  int v151; // edi
  __int64 v152; // rbx
  char v153; // si
  _DWORD *v154; // rax
  char v155; // [rsp+28h] [rbp-108h]
  _DWORD *v156; // [rsp+38h] [rbp-F8h]
  _DWORD *v157; // [rsp+38h] [rbp-F8h]
  _DWORD *v158; // [rsp+38h] [rbp-F8h]
  int v159; // [rsp+40h] [rbp-F0h]
  int *v160; // [rsp+50h] [rbp-E0h]
  LUID **v161; // [rsp+58h] [rbp-D8h]
  int *v162; // [rsp+60h] [rbp-D0h]
  int v163; // [rsp+70h] [rbp-C0h]
  int v164; // [rsp+70h] [rbp-C0h]
  char v166; // [rsp+B1h] [rbp-7Fh]
  char v167; // [rsp+B2h] [rbp-7Eh]
  char v168; // [rsp+B3h] [rbp-7Dh] BYREF
  char v169; // [rsp+B4h] [rbp-7Ch]
  char v170; // [rsp+B5h] [rbp-7Bh]
  char v171; // [rsp+B6h] [rbp-7Ah] BYREF
  char v172; // [rsp+B7h] [rbp-79h] BYREF
  char v173; // [rsp+B8h] [rbp-78h]
  bool v174; // [rsp+B9h] [rbp-77h] BYREF
  int v175; // [rsp+BCh] [rbp-74h]
  PVOID P; // [rsp+C0h] [rbp-70h] BYREF
  unsigned int v177; // [rsp+C8h] [rbp-68h]
  int v178; // [rsp+CCh] [rbp-64h]
  int v179; // [rsp+D0h] [rbp-60h] BYREF
  unsigned int v180; // [rsp+D4h] [rbp-5Ch]
  int v181; // [rsp+D8h] [rbp-58h]
  int v182; // [rsp+DCh] [rbp-54h]
  __int64 v183; // [rsp+E0h] [rbp-50h] BYREF
  int v184; // [rsp+E8h] [rbp-48h] BYREF
  int v185; // [rsp+ECh] [rbp-44h]
  int v186; // [rsp+F0h] [rbp-40h]
  int v187; // [rsp+F4h] [rbp-3Ch]
  int v188; // [rsp+F8h] [rbp-38h] BYREF
  int v189; // [rsp+FCh] [rbp-34h] BYREF
  int v190; // [rsp+100h] [rbp-30h] BYREF
  ACL *v191; // [rsp+108h] [rbp-28h]
  __int64 v192; // [rsp+110h] [rbp-20h]
  int v193; // [rsp+118h] [rbp-18h] BYREF
  PVOID Object; // [rsp+120h] [rbp-10h]
  int v195; // [rsp+128h] [rbp-8h] BYREF
  int v196; // [rsp+130h] [rbp+0h] BYREF
  __int128 v197; // [rsp+138h] [rbp+8h] BYREF
  __int64 v198; // [rsp+148h] [rbp+18h]
  PSECURITY_SUBJECT_CONTEXT v199; // [rsp+150h] [rbp+20h]
  _OWORD SecurityDescriptor[2]; // [rsp+158h] [rbp+28h] BYREF
  __int64 v201; // [rsp+178h] [rbp+48h]
  _OWORD v202[2]; // [rsp+180h] [rbp+50h] BYREF
  __int64 v203; // [rsp+1A0h] [rbp+70h]
  int v204; // [rsp+1A8h] [rbp+78h] BYREF
  __int128 v205; // [rsp+1ACh] [rbp+7Ch]
  __int64 v206; // [rsp+1BCh] [rbp+8Ch]
  __int128 v207; // [rsp+1C8h] [rbp+98h] BYREF
  __int128 v208; // [rsp+1D8h] [rbp+A8h]
  __int128 v209; // [rsp+1E8h] [rbp+B8h]
  _DWORD v210[32]; // [rsp+200h] [rbp+D0h] BYREF
  _BYTE v211[128]; // [rsp+280h] [rbp+150h] BYREF
  _BYTE v212[128]; // [rsp+300h] [rbp+1D0h] BYREF

  v199 = SubjectContext;
  v198 = a3;
  v7 = SubjectContext;
  v168 = 0;
  v8 = a3;
  v174 = 0;
  v206 = 0LL;
  v191 = 0LL;
  v188 = 0;
  v195 = 0;
  v183 = 0LL;
  v166 = 0;
  P = 0LL;
  v184 = 0;
  v197 = 0LL;
  v201 = 0LL;
  v205 = 0LL;
  v203 = 0LL;
  memset(SecurityDescriptor, 0, sizeof(SecurityDescriptor));
  memset(v202, 0, sizeof(v202));
  memset_0(v210, 0, sizeof(v210));
  memset_0(v211, 0, sizeof(v211));
  memset_0(v212, 0, sizeof(v212));
  v171 = 0;
  v172 = 0;
  v189 = 0;
  v190 = -1;
  v196 = -1;
  if ( !a4 )
  {
    return 0;
  }
  if ( *(_DWORD *)a4 != 40 )
  {
    return 0;
  }
  v11 = *(_DWORD **)(a4 + 16);
  if ( !v11 )
  {
    return 0;
  }
  if ( !v7
    || !v8
    || *(_DWORD *)v8 != 56
    || (v12 = *(_DWORD **)(a4 + 8)) == 0LL
    || (v13 = *(_DWORD **)(v8 + 8)) != 0LL && (*v13 != 16 || (v13[1] & 0xFFFFFFF8) != 0)
    || a5 && *a5 != 96 )
  {
    *v11 = -1073741811;
    return 0;
  }
  *v12 = 0;
  **(_DWORD **)(a4 + 16) = -1073741790;
  v14 = *(_QWORD **)(a4 + 32);
  v179 = 0;
  v193 = -1073741790;
  if ( v14 )
  {
    *v14 = 0LL;
  }
  v15 = *(_QWORD *)(a4 + 24);
  v16 = 1;
  v185 = *(_DWORD *)(v8 + 16) & ~*(_DWORD *)(v8 + 20) & 0xFDFFFFFF;
  v17 = v185;
  AuthzBasepSetAccessReasons(v185, 0, 0, v15, 1);
  if ( !a6 )
  {
    v20 = *(_DWORD *)(v8 + 16);
    v21 = *(int **)(a4 + 8);
    if ( (v20 & 0x2000000) != 0 )
    {
      *v21 = *(_DWORD *)(*(_QWORD *)(v8 + 32) + 12LL);
      **(_DWORD **)(a4 + 8) |= v19 & *(_DWORD *)(v8 + 16);
      **(_DWORD **)(a4 + 8) |= *(_DWORD *)(v8 + 20);
    }
    else
    {
      *v21 = *(_DWORD *)(v8 + 20) | v20;
    }
    **(_DWORD **)(a4 + 16) = 0;
    return v16;
  }
  v23 = *(_QWORD *)(v8 + 8);
  if ( !v23 || !*(_QWORD *)(v23 + 8) )
  {
LABEL_28:
    **(_DWORD **)(a4 + 16) = -1073741790;
    return 0;
  }
  if ( v7->ClientToken && v7->ImpersonationLevel < SecurityImpersonation )
  {
    **(_DWORD **)(a4 + 16) = -1073741659;
    return 0;
  }
  if ( !*(_DWORD *)(v8 + 16) )
  {
    v24 = *(_DWORD *)(v8 + 20);
    if ( v24 )
    {
      **(_DWORD **)(a4 + 8) = v24;
      **(_DWORD **)(a4 + 16) = 0;
      v25 = *(_QWORD **)(a4 + 32);
      if ( v25 )
      {
        *v25 = 0LL;
      }
      return v16;
    }
    goto LABEL_28;
  }
  v26 = *(_DWORD *)(a4 + 4);
  if ( v26 != 1 && v26 != *(_DWORD *)(v8 + 40) )
  {
    **(_DWORD **)(a4 + 16) = -1073741811;
    return 0;
  }
  if ( !a2 )
  {
    SeLockSubjectContext(v7);
  }
  **(_DWORD **)(a4 + 16) = SepTrustLevelCheck(v18, *(_QWORD *)(*(_QWORD *)(v8 + 8) + 8LL), v7, 0LL, 0LL, 0, &v190);
  v27 = *(int **)(a4 + 16);
  if ( *v27 < 0 )
  {
    v28 = a2 == 0;
    goto LABEL_67;
  }
  v29 = v190;
  *v27 = (*(_DWORD *)(v8 + 16) & 0xFDFFFFFF) != (v190 & *(_DWORD *)(v8 + 16) & 0xFDFFFFFF) ? 0xC0000022 : 0;
  v30 = *(int **)(a4 + 16);
  ClientToken = (__int64)v7->ClientToken;
  Object = v7->ClientToken;
  if ( *v30 < 0 )
  {
    PrimaryToken = (const void ***)ClientToken;
    if ( !ClientToken )
    {
      PrimaryToken = (const void ***)v7->PrimaryToken;
    }
    v33 = *(_DWORD *)(v8 + 16) | *(_DWORD *)(v8 + 20);
    v34 = *(_QWORD *)(v8 + 8);
    TokenTrustLevel = SepLocateTokenTrustLevel(v7);
    SeLogAccessFailure(PrimaryToken, 0LL, 0LL, (ULONGLONG)TokenTrustLevel, *(_QWORD *)(v34 + 8), v33, 0);
    if ( !a2 )
    {
      SeUnlockSubjectContext(v7);
    }
    v36 = v185 & ~v29;
    v37 = 9437184;
LABEL_44:
    AuthzBasepSetAccessReasons(v36, v37, 0, *(_QWORD *)(a4 + 24), 0);
    return 0;
  }
  if ( !ClientToken )
  {
    ClientToken = (__int64)v7->PrimaryToken;
    Object = (PVOID)ClientToken;
  }
  v38 = *(_QWORD *)(v8 + 8);
  if ( (*(_DWORD *)(v38 + 4) & 4) == 0 )
  {
    **(_DWORD **)(a4 + 16) = SepFilterCheck(*(_QWORD *)(v38 + 8), &P, ClientToken, 0, (__int64)&v196);
    v39 = *(int **)(a4 + 16);
    if ( *v39 < 0 )
    {
LABEL_63:
      v28 = a2 == 0;
      goto LABEL_67;
    }
    v40 = v196;
    *v39 = (*(_DWORD *)(v8 + 16) & 0xFDFFFFFF) != (v196 & *(_DWORD *)(v8 + 16) & 0xFDFFFFFF) ? 0xC0000022 : 0;
    if ( **(int **)(a4 + 16) < 0 )
    {
      SeLogAccessFailure(
        (const void ***)ClientToken,
        0LL,
        0LL,
        0LL,
        *(_QWORD *)(*(_QWORD *)(v8 + 8) + 8LL),
        *(_BYTE *)(v8 + 16) | *(_BYTE *)(v8 + 20),
        0);
      if ( !a2 )
      {
        SeUnlockSubjectContext(v7);
      }
      v36 = v17 & v40;
      v37 = 10485760;
      goto LABEL_44;
    }
  }
  v41 = *(_QWORD *)(v8 + 8);
  v42 = *(_DWORD *)(v41 + 4);
  v43 = v42 & 1;
  v169 = v42 & 1;
  if ( (v42 & 2) == 0 )
  {
    v44 = 0;
    goto LABEL_57;
  }
  v44 = 1;
  if ( (*(_DWORD *)(ClientToken + 200) & 0x2000) == 0 )
  {
LABEL_57:
    v45 = 0;
    goto LABEL_58;
  }
  v45 = 1;
LABEL_58:
  v170 = v45;
  if ( !SepAllowAccessUponLogoff && (*(_DWORD *)(ClientToken + 200) & 0x20) == 0 )
  {
    v46 = *(_QWORD *)(ClientToken + 216);
    if ( v46 )
    {
      if ( (*(_DWORD *)(v46 + 40) & 0x20) != 0 )
      {
        **(_DWORD **)(a4 + 8) = 0;
        **(_DWORD **)(a4 + 16) = -1073741790;
        goto LABEL_63;
      }
    }
  }
  LOBYTE(v182) = 0;
  if ( !v45 )
  {
    **(_DWORD **)(a4 + 16) = SepMandatoryIntegrityCheck(
                               *(_DWORD **)(v8 + 32),
                               *(_QWORD *)(v41 + 8),
                               v44,
                               ClientToken,
                               0,
                               (__int64)&v197);
    if ( **(int **)(a4 + 16) < 0 )
    {
      v28 = a2 == 0;
LABEL_67:
      if ( v28 )
      {
        SeUnlockSubjectContext(v7);
      }
      return 0;
    }
    v47 = SepMandatoryToDiscretionary(&v197, *(_DWORD *)(v8 + 16));
    *v49 = v47;
    if ( **(_DWORD **)(a4 + 16) >= v48 )
    {
      if ( (*(_DWORD *)(v8 + 16) & 0x2000000) != 0 && (*(_DWORD *)(ClientToken + 200) & 0x4000) != 0 )
      {
        v50 = (unsigned __int8)v182;
        if ( HIDWORD(v197) <= 0x2000 )
        {
          v50 = 1;
        }
        v182 = v50;
      }
    }
    else
    {
      if ( (*(_DWORD *)(ClientToken + 200) & 0x4000) == 0 || HIDWORD(v197) > 0x2000 )
      {
        if ( a2 == (_BYTE)v48 )
        {
          SeUnlockSubjectContext(v7);
          LOBYTE(v48) = 0;
        }
        AuthzBasepSetAccessReasons(v17 & ~(_DWORD)v197, 3145728, 0, *(_QWORD *)(a4 + 24), v48);
        return 0;
      }
      LOBYTE(v182) = 1;
    }
  }
  if ( (unsigned int)Feature_OutsideInProtection__private_IsEnabledDeviceUsageNoInline() )
  {
    if ( (int)SepMandatoryAccessCheck(
                *(_QWORD *)(*(_QWORD *)(v8 + 8) + 8LL),
                v7,
                0LL,
                a2 == 0,
                *(_DWORD *)(v8 + 16),
                &v189) < 0
      || (v189 & *(_DWORD *)(v8 + 16) & 0xFDFFFFFF) != 0 )
    {
      if ( !a2 )
      {
        SeUnlockSubjectContext(v7);
      }
      **(_DWORD **)(a4 + 8) = 0;
      **(_DWORD **)(a4 + 16) = -1073741376;
      return 0;
    }
    v43 = v169;
  }
  if ( !SepRmEnforceCap )
  {
    goto LABEL_94;
  }
  v51 = *(_QWORD *)(*(_QWORD *)(v8 + 8) + 8LL);
  v52 = *(_WORD *)(v51 + 2);
  if ( (v52 & 0x10) == 0 || KeGetCurrentIrql() >= 2u )
  {
    goto LABEL_94;
  }
  if ( v52 >= 0 )
  {
    v55 = *(ACL **)(v51 + 24);
  }
  else
  {
    v53 = *(unsigned int *)(v51 + 12);
    if ( !(_DWORD)v53 )
    {
      v191 = 0LL;
LABEL_94:
      v54 = 0;
      goto LABEL_103;
    }
    v55 = (ACL *)(v51 + v53);
  }
  v191 = v55;
  if ( !v55 )
  {
    goto LABEL_94;
  }
  ScopedPolicySid = (void *)SepGetScopedPolicySid((__int64)v55);
  if ( ScopedPolicySid )
  {
    Cap = SepRmReferenceFindCap(ScopedPolicySid, (PRTL_DYNAMIC_HASH_TABLE_ENTRY *)&v183);
    v58 = (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)v183;
    v54 = 1;
    v166 = 1;
    if ( Cap < 0 )
    {
      v58 = (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)SepRmDefaultCap;
    }
    v183 = (__int64)v58;
  }
  else
  {
    v54 = 0;
  }
LABEL_103:
  if ( !v43 || (*(_DWORD *)(v8 + 16) & 0x2060000) != 0 || v54 )
  {
    IsOwner = SepTokenIsOwner(ClientToken, *(_QWORD *)(*(_QWORD *)(v8 + 8) + 8LL));
    v167 = IsOwner;
  }
  else
  {
    IsOwner = 0;
    v167 = 0;
  }
  v60 = *(_DWORD *)(v8 + 16);
  if ( !IsOwner || (v60 & 0x2060000) == 0 )
  {
    goto LABEL_125;
  }
  if ( !v169 )
  {
    v61 = *(_QWORD *)(*(_QWORD *)(v8 + 8) + 8LL);
    v62 = *(_WORD *)(v61 + 2);
    if ( (v62 & 4) == 0 )
    {
LABEL_112:
      v63 = 0LL;
      goto LABEL_117;
    }
    if ( v62 >= 0 )
    {
      v63 = *(_QWORD *)(v61 + 32);
    }
    else
    {
      v64 = *(unsigned int *)(v61 + 16);
      if ( !(_DWORD)v64 )
      {
        goto LABEL_112;
      }
      v63 = v61 + v64;
    }
LABEL_117:
    if ( !RtlpOwnerAcesPresent(0, v63) )
    {
      goto LABEL_118;
    }
LABEL_125:
    v70 = v167;
    goto LABEL_126;
  }
LABEL_118:
  v65 = *(_DWORD *)(v8 + 20);
  v66 = v60 & 0x2000000;
  if ( (v60 & 0x2000000) != 0 )
  {
    v60 = 393216;
    v67 = v65 | 0x60000;
  }
  else
  {
    v60 &= 0x60000u;
    v67 = v60 | v65;
  }
  *(_DWORD *)(v8 + 20) = v67;
  if ( v66 )
  {
    v68 = 393216;
  }
  else
  {
    v68 = v17 & 0x60000;
  }
  AuthzBasepSetAccessReasons(v68, 0x400000, 0, *(_QWORD *)(a4 + 24), 0);
  *(_DWORD *)(v8 + 16) &= 0xFFF9FFFF;
  v70 = v166 != 0 ? v69 : 0;
  v167 = v70;
LABEL_126:
  IsEnabledDeviceUsageNoInline = Feature_DecoupleAppContainerAndIntegrityLevel__private_IsEnabledDeviceUsageNoInline();
  v72 = *(_DWORD *)(v8 + 16);
  if ( IsEnabledDeviceUsageNoInline )
  {
    if ( !v72 && !v166 && ((*(_DWORD *)(ClientToken + 200) & 0x6000) == 0x2000 || !v60) )
    {
LABEL_131:
      if ( !a2 )
      {
        SeUnlockSubjectContext(v7);
      }
      **(_DWORD **)(a4 + 8) = *(_DWORD *)(v8 + 20);
      **(_DWORD **)(a4 + 16) = 0;
      return v16;
    }
    v73 = *(_DWORD *)(v8 + 16);
  }
  else
  {
    v73 = *(_DWORD *)(v8 + 16);
    if ( !v72 && !v166 && ((*(_DWORD *)(ClientToken + 200) & 0x2000) != 0 || !v60) )
    {
      goto LABEL_131;
    }
  }
  v74 = *(_QWORD *)(v8 + 8);
  v75 = (__int64)v7->ClientToken;
  v76 = *(_QWORD *)(a4 + 24);
  v206 = 0LL;
  v77 = (__int64)v7->PrimaryToken;
  LOBYTE(v163) = 0;
  v162 = *(int **)(a4 + 16);
  v161 = *(LUID ***)(a4 + 32);
  v160 = *(int **)(a4 + 8);
  v159 = *(_DWORD *)(v8 + 20);
  v156 = *(_DWORD **)(v8 + 32);
  v205 = 0LL;
  v204 = v60;
  v173 = SepAccessCheckEx(
           *(_QWORD *)(v74 + 8),
           0LL,
           v77,
           v75,
           v73,
           0LL,
           0,
           v156,
           v159,
           a6,
           v160,
           v161,
           v162,
           v76,
           v163,
           v70,
           a7,
           (__int64)&v204,
           &P,
           (bool *)&v168);
  if ( !SepRmEnforceCap || (v185 = **(_DWORD **)(a4 + 16), v185 < 0) || !v166 )
  {
LABEL_221:
    if ( v170 || (v137 = *(_DWORD *)(v8 + 16), (v137 & 0x2000000) == 0) )
    {
      if ( !(_BYTE)v182 || *(_WORD *)((char *)&v206 + 1) )
      {
        goto LABEL_246;
      }
      if ( (*(_DWORD *)(ClientToken + 200) & 0x3000000) == 0x3000000 && !DWORD2(v205) )
      {
        v143 = *(_DWORD **)(a4 + 16);
        BYTE3(v206) = 1;
        *v143 = 0;
        **(_DWORD **)(a4 + 8) = *(_DWORD *)(v8 + 16);
        v168 = 1;
        goto LABEL_246;
      }
      **(_DWORD **)(a4 + 16) = -1073741790;
      **(_DWORD **)(a4 + 8) = 0;
      v144 = *(_DWORD **)(a4 + 8);
      v168 = 0;
      v140 = ~*v144;
    }
    else
    {
      v138 = *(char **)(a4 + 8);
      v139 = *(_DWORD *)v138;
      if ( (_BYTE)v182 && (*(_WORD *)((char *)&v206 + 1) || (*(_DWORD *)(ClientToken + 200) & 0x3000000) == 0x3000000) )
      {
        goto LABEL_246;
      }
      SepConstrainByMandatory((__int64)&v197, v137, v138, *(char **)(a4 + 16), (bool *)&v168, 0);
      v140 = v139 & ~**(_DWORD **)(a4 + 8);
    }
    AuthzBasepSetAccessReasons(v140, 3145728, 0, *(_QWORD *)(a4 + 24), 0);
LABEL_246:
    v145 = *(_DWORD *)(v8 + 16);
    if ( (v145 & 0x2000000) != 0 )
    {
      v146 = *(char **)(a4 + 8);
      v147 = *(_DWORD *)v146;
      SepConstrainByConstraintMask(v190, v145, v146, *(char **)(a4 + 16), (bool *)&v168, 0, &v171);
      AuthzBasepSetAccessReasons(v147 & ~**(_DWORD **)(a4 + 8), 9437184, 0, *(_QWORD *)(a4 + 24), 0);
      v148 = *(char **)(a4 + 8);
      v149 = *(_DWORD *)v148;
      SepConstrainByConstraintMask(v196, *(_DWORD *)(v8 + 16), v148, *(char **)(a4 + 16), (bool *)&v168, 0, &v172);
      AuthzBasepSetAccessReasons(v149 & ~**(_DWORD **)(a4 + 8), 10485760, 0, *(_QWORD *)(a4 + 24), 0);
      if ( (unsigned int)Feature_OutsideInProtection__private_IsEnabledDeviceUsageNoInline() )
      {
        **(_DWORD **)(a4 + 8) &= ~v189;
      }
    }
    if ( ClientToken )
    {
      if ( v171
        || v172
        || (v150 = DWORD2(v205)) == 0
        && (*(_DWORD *)(ClientToken + 200) & 0x4000) != 0
        && (**(int **)(a4 + 16) < 0 || BYTE3(v206)) )
      {
        v151 = *(_DWORD *)(v8 + 16) | *(_DWORD *)(v8 + 20);
        v152 = *(_QWORD *)(v8 + 8);
        v153 = **(_DWORD **)(a4 + 16) >= 0;
        v154 = SepLocateTokenTrustLevel(v7);
        v155 = v151;
        ClientToken = (__int64)Object;
        SeLogAccessFailure((const void ***)Object, 0LL, 0LL, (ULONGLONG)v154, *(_QWORD *)(v152 + 8), v155, v153);
        v150 = DWORD2(v205);
      }
      if ( **(int **)(a4 + 16) < 0
        && !v150
        && (*(_DWORD *)(ClientToken + 200) & 0x4000) != 0
        && SepLpacCausedAccessFailure((__int64)&v204, *(_DWORD *)(v8 + 16)) )
      {
        SepLogLpacAccessFailure();
      }
    }
    if ( v166 )
    {
      SepRmDereferenceCap(v183);
    }
    if ( !a2 )
    {
      SeUnlockSubjectContext(v7);
    }
    SepFreeResourceInfo((char *)P);
    if ( !v173 || !v168 )
    {
      return 0;
    }
    return v16;
  }
  v78 = *(int **)(a4 + 8);
  Pool2 = 0LL;
  LOBYTE(v175) = 0;
  v80 = 0;
  v178 = 0;
  v81 = *v78;
  v82 = *(unsigned int ***)(a4 + 32);
  v186 = v81;
  v181 = v81;
  if ( v82 )
  {
    v83 = *v82;
    if ( v83 )
    {
      v84 = *v83;
      if ( *v83 )
      {
        v85 = v83 + 3;
        v86 = v84;
        do
        {
          if ( (int)v85[1] < 0 )
          {
            if ( *(_QWORD *)(v85 - 1) == SeSecurityPrivilege )
            {
              v80 |= 0x1000000u;
            }
            else if ( *(_QWORD *)(v85 - 1) == SeTakeOwnershipPrivilege || *(_QWORD *)(v85 - 1) == SeRelabelPrivilege )
            {
              v80 |= 0x80000u;
            }
          }
          v85 += 3;
          --v86;
        }
        while ( v86 );
        v178 = v80;
      }
    }
  }
  v187 = **(_DWORD **)(a4 + 8);
  v87 = SepAdtAuditThisEventWithContext(0x82u, 1, 1, v7);
  v88 = (PRTL_DYNAMIC_HASH_TABLE_ENTRY)v183;
  v89 = v87;
  v169 = v87;
  if ( v87 )
  {
    Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 8LL * *(unsigned int *)(v183 + 60), 'ASeS');
    if ( !Pool2 )
    {
      if ( !a2 )
      {
        SeUnlockSubjectContext(v7);
      }
      SepRmDereferenceCap((__int64)v88);
      **(_DWORD **)(a4 + 8) = 0;
      **(_DWORD **)(a4 + 16) = -1073741801;
      SepFreeResourceInfo((char *)P);
      return 0;
    }
    memset_0(Pool2, 0, 8LL * HIDWORD(v88[2].Linkage.Blink));
    v89 = v169;
  }
  Blink_high = HIDWORD(v88[2].Linkage.Blink);
  v91 = 0LL;
  v92 = 0LL;
  v180 = 0;
  v177 = Blink_high;
  if ( !Blink_high )
  {
LABEL_202:
    if ( v89 )
    {
      if ( v181 != v186 )
      {
        v130 = v181 & (v186 ^ v181);
        v131 = v186 & (v186 ^ v181);
        v175 = v131;
        if ( Blink_high )
        {
          v132 = Pool2;
          for ( i = 0; i < Blink_high; ++i )
          {
            if ( !v130 && !v131 )
            {
              break;
            }
            if ( v132[4] )
            {
              v134 = *(_DWORD *)v132;
              v135 = v131 & (v131 ^ *(_DWORD *)v132);
              if ( v135 )
              {
                AuthzBasepSetAccessReasons(v135, 0x80000000, i << 24, (__int64)v211, 0);
                v131 = v175;
              }
              v175 = ~v135 & v131;
              v136 = v130 & v134;
              if ( v136 )
              {
                AuthzBasepSetAccessReasons(v136, 0x80000000, i << 24, (__int64)v211, 0);
              }
              v130 &= ~v136;
              AuthzBasepMergeAccessReasons(v210, (__int64)v211, -16777216);
              v131 = v175;
              Blink_high = v177;
            }
            v132 += 8;
          }
          v8 = v198;
          v7 = v199;
          ClientToken = (__int64)Object;
        }
      }
    }
    if ( Pool2 )
    {
      ExFreePoolWithTag(Pool2, 0);
    }
    **(_DWORD **)(a4 + 16) = v185;
    **(_DWORD **)(a4 + 8) &= v186;
    if ( **(int **)(a4 + 16) < 0 )
    {
      v168 = 0;
    }
    AuthzBasepMergeAccessReasons(*(_DWORD **)(a4 + 24), (__int64)v210, 0);
    AuthzBasepMergeAccessReasons(*(_DWORD **)(a4 + 24), (__int64)v210, -16777216);
    goto LABEL_221;
  }
  while ( 1 )
  {
    v207 = 0LL;
    v208 = 0LL;
    v209 = 0LL;
    v93 = *(&v88[2].Signature + v92);
    v192 = v93;
    if ( *(_QWORD *)(v93 + 24) )
    {
      v94 = P;
      if ( !P )
      {
        v95 = AuthzBasepInitializeResourceClaimsFromSacl((__int64)v191, &P);
        v91 = 0LL;
        v93 = v192;
        v96 = (unsigned __int8)v175;
        if ( v95 < 0 )
        {
          v96 = 1;
        }
        v175 = v96;
        v94 = P;
      }
      v97 = *(_QWORD **)(ClientToken + 1096);
      if ( v97 )
      {
        v98 = (void *)v97[72];
        v99 = (void *)v97[74];
        v91 = (void *)v97[73];
        v100 = (void *)v97[75];
      }
      else
      {
        v98 = 0LL;
        v99 = 0LL;
        v100 = 0LL;
      }
      v101 = AuthzBasepEvaluateAceCondition(
               ClientToken,
               *(_QWORD *)(ClientToken + 776),
               v94,
               v98,
               v99,
               v91,
               v100,
               *(_DWORD **)(v93 + 24),
               *(_DWORD *)(v93 + 16),
               1,
               0,
               &v184);
      v102 = v184;
      v177 = v101;
      if ( v184 != 1 )
      {
        break;
      }
    }
LABEL_179:
    v108 = SepBuildCapeSecurityDescriptor(SecurityDescriptor, *(unsigned __int8 **)(v192 + 32), v191);
    if ( v108 < 0 )
    {
      v142 = a2 == 0;
      goto LABEL_233;
    }
    v109 = *(_DWORD *)(v8 + 16);
    if ( (*(_DWORD *)(v192 + 48) & 1) != 0 )
    {
      if ( (v109 & 0x2000000) == 0 )
      {
        v109 |= *(_DWORD *)(v8 + 20);
      }
      v110 = 0;
    }
    else
    {
      v110 = *(_DWORD *)(v8 + 20);
    }
    v111 = (__int64)v7->ClientToken;
    v112 = (__int64)v7->PrimaryToken;
    LOBYTE(v164) = 0;
    v157 = *(_DWORD **)(v8 + 32);
    v207 = 0LL;
    v208 = 0LL;
    v209 = 0LL;
    v113 = SepAccessCheckEx(
             (__int64)SecurityDescriptor,
             0LL,
             v112,
             v111,
             v109 | 0x2000000,
             &v207,
             1,
             v157,
             v110,
             a6,
             &v179,
             0LL,
             &v193,
             (__int64)v212,
             v164,
             v167,
             a7,
             (__int64)&v204,
             &P,
             (bool *)&v168);
    v91 = 0LL;
    v114 = v178;
    v115 = v178 | HIDWORD(v208);
    v173 = v113;
    v116 = v179 & (**(_DWORD **)(a4 + 8) | v110);
    v179 = v116;
    if ( v167 )
    {
      v115 |= v116 & 0x60000;
    }
    v117 = v180;
    v118 = ~(_DWORD)v209 & v115;
    v119 = v193;
    v28 = (v116 & v186) == 0;
    v186 &= v116;
    v120 = v187;
    if ( v28 )
    {
      v119 = -1073741790;
    }
    v185 = v119;
    if ( (v187 & (v187 ^ v118)) != 0 )
    {
      AuthzBasepSetAccessReasons(v187 & (v187 ^ v118), 327680, v180, (__int64)v210, 0);
      v114 = v178;
      v187 = v121 & v120;
      v91 = 0LL;
    }
    v89 = v169;
    if ( !v169 )
    {
      v88 = (PRTL_DYNAMIC_HASH_TABLE_ENTRY)v183;
      goto LABEL_201;
    }
    v122 = *(unsigned __int8 **)(v192 + 40);
    if ( v122 )
    {
      v108 = SepBuildCapeSecurityDescriptor(v202, v122, v191);
      if ( v108 >= 0 )
      {
        v123 = *(_DWORD *)(v8 + 16);
        if ( (*(_DWORD *)(v192 + 48) & 0x100) != 0 )
        {
          if ( (v123 & 0x2000000) == 0 )
          {
            v123 |= *(_DWORD *)(v8 + 20);
          }
          v124 = 0;
        }
        else
        {
          v124 = *(_DWORD *)(v8 + 20);
        }
        v125 = (__int64)v7->PrimaryToken;
        LOBYTE(v164) = 0;
        v158 = *(_DWORD **)(v8 + 32);
        v126 = (__int64)v7->ClientToken;
        v207 = 0LL;
        v208 = 0LL;
        v209 = 0LL;
        SepAccessCheckEx(
          (__int64)v202,
          0LL,
          v125,
          v126,
          v123,
          0LL,
          0,
          v158,
          v124,
          a6,
          &v188,
          0LL,
          &v195,
          (__int64)v212,
          v164,
          v167,
          a7,
          (__int64)&v204,
          &P,
          &v174);
        v127 = v180;
        v128 = v181;
        v129 = v178;
        v88 = (PRTL_DYNAMIC_HASH_TABLE_ENTRY)v183;
        Pool2[8 * v180 + 4] = 1;
        *(_DWORD *)&Pool2[8 * v127] = v188 | v129;
        v181 = v188 & v128;
        v91 = 0LL;
        goto LABEL_200;
      }
      v142 = a2 == 0;
LABEL_233:
      if ( v142 )
      {
        SeUnlockSubjectContext(v7);
      }
      SepRmDereferenceCap(v183);
      **(_DWORD **)(a4 + 8) = 0;
      **(_DWORD **)(a4 + 16) = v108;
      goto LABEL_236;
    }
    v88 = (PRTL_DYNAMIC_HASH_TABLE_ENTRY)v183;
    Pool2[8 * v117 + 4] = 1;
    *(_DWORD *)&Pool2[8 * v117] = v179 | v114;
    v181 &= v179;
LABEL_200:
    v89 = v169;
LABEL_201:
    Blink_high = HIDWORD(v88[2].Linkage.Blink);
    v92 = v180 + 1;
    v180 = v92;
    v177 = Blink_high;
    if ( (unsigned int)v92 >= Blink_high )
    {
      goto LABEL_202;
    }
  }
  v91 = 0LL;
  if ( v101 < 0 )
  {
    goto LABEL_229;
  }
  if ( (*(_DWORD *)(ClientToken + 200) & 0x10) == 0 )
  {
LABEL_177:
    if ( !(_BYTE)v175 && v102 != 1 )
    {
      goto LABEL_200;
    }
    goto LABEL_179;
  }
  v103 = *(_QWORD **)(ClientToken + 1096);
  if ( v103 )
  {
    v104 = (void *)v103[72];
    v105 = (void *)v103[74];
    v106 = (void *)v103[73];
    v91 = (void *)v103[75];
  }
  else
  {
    v104 = 0LL;
    v105 = 0LL;
    v106 = 0LL;
  }
  v107 = AuthzBasepEvaluateAceCondition(
           ClientToken,
           *(_QWORD *)(ClientToken + 776),
           P,
           v104,
           v105,
           v106,
           v91,
           *(_DWORD **)(v192 + 24),
           *(_DWORD *)(v192 + 16),
           1,
           1,
           &v184);
  v91 = 0LL;
  v177 = v107;
  if ( v107 >= 0 )
  {
    v102 = v184;
    goto LABEL_177;
  }
LABEL_229:
  if ( !a2 )
  {
    SeUnlockSubjectContext(v7);
  }
  SepRmDereferenceCap((__int64)v88);
  v141 = v177;
  **(_DWORD **)(a4 + 8) = 0;
  **(_DWORD **)(a4 + 16) = v141;
LABEL_236:
  SepFreeResourceInfo((char *)P);
  if ( Pool2 )
  {
    ExFreePoolWithTag(Pool2, 0);
  }
  return 0;
}
