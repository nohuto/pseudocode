/*
 * XREFs of SeAccessCheckWithHint
 * Callers:
 *     ExCheckFullProcessInformationAccess
 *     ExCpuSetResourceManagerAccessCheck
 *     ExpCheckWakeTimerAccess
 *     ObpVerifyAccessToBoundaryEntry
 *     PspCheckCpuPartitionCreateAccess
 *     RtlCheckTokenCapability
 *     RtlCheckTokenMembershipEx
 *     RtlpAllowsLowBoxAccess
 *     SeAccessCheck
 *     SeAccessCheckFromState
 *     SeAccessCheckFromStateEx
 * Callees:
 *     __security_check_cookie
 *     AuthzBasepEvaluateAceCondition
 *     AuthzBasepInitializeResourceClaimsFromSacl
 *     Feature_DecoupleAppContainerAndIntegrityLevel__private_IsEnabledDeviceUsageNoInline
 *     Feature_OutsideInProtection__private_IsEnabledDeviceUsageNoInline
 *     RtlpOwnerAcesPresent
 *     SeLockSubjectContext
 *     SeLogAccessFailure
 *     SepAccessCheck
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

char __fastcall SeAccessCheckWithHint(
        __int64 a1,
        int a2,
        struct _SECURITY_SUBJECT_CONTEXT *a3,
        char a4,
        int a5,
        unsigned int a6,
        LUID **a7,
        PGENERIC_MAPPING a8,
        char a9,
        unsigned int *a10,
        int *a11)
{
  ACCESS_MASK v11; // esi
  LUID **v14; // rcx
  int v17; // eax
  __int64 *PrimaryToken; // rdi
  char v19; // al
  int v20; // eax
  char v21; // r12
  char v22; // r8
  char v23; // cl
  __int64 v24; // rax
  int v25; // eax
  int v26; // eax
  int v27; // eax
  int IsEnabledDeviceUsageNoInline; // eax
  char v29; // r11
  int v30; // eax
  __int64 v31; // rdx
  __int16 v32; // cx
  __int64 v33; // rax
  ACL *v34; // rax
  void *ScopedPolicySid; // rax
  int Cap; // eax
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *v37; // rdx
  char v38; // cl
  __int16 v39; // cx
  __int64 v40; // rdx
  __int64 v41; // rax
  int v42; // edx
  unsigned int v43; // eax
  int v44; // eax
  unsigned int v45; // eax
  PACCESS_TOKEN v46; // r9
  PACCESS_TOKEN v47; // r8
  char v48; // al
  void *v49; // r11
  int v50; // eax
  __int64 v51; // rcx
  unsigned int v52; // r8d
  unsigned int v53; // edx
  LUID **v54; // rcx
  PVOID v55; // r8
  int v56; // eax
  int v57; // r9d
  _QWORD *v58; // rax
  void *v59; // r9
  void *v60; // rdx
  void *v61; // r10
  int v62; // eax
  int v63; // ecx
  _QWORD *v64; // rax
  void *v65; // r9
  void *v66; // rdx
  void *v67; // r8
  void *v68; // r10
  int v69; // eax
  unsigned int v70; // eax
  unsigned int v71; // ecx
  char v72; // al
  unsigned int v73; // eax
  int v74; // eax
  char *v75; // rcx
  int v76; // eax
  _BOOL8 v77; // rdi
  _DWORD *v78; // rax
  const void ***ClientToken; // rbx
  _DWORD *TokenTrustLevel; // r9
  char v81; // [rsp+30h] [rbp-F0h]
  char v82; // [rsp+A0h] [rbp-80h]
  char v83; // [rsp+A1h] [rbp-7Fh] BYREF
  char v84; // [rsp+A2h] [rbp-7Eh]
  char IsOwner; // [rsp+A3h] [rbp-7Dh]
  unsigned int v86; // [rsp+A4h] [rbp-7Ch]
  char v87; // [rsp+A8h] [rbp-78h]
  char v88; // [rsp+A9h] [rbp-77h] BYREF
  char v89; // [rsp+AAh] [rbp-76h] BYREF
  char v90; // [rsp+ABh] [rbp-75h]
  int v91; // [rsp+ACh] [rbp-74h]
  int v92; // [rsp+B0h] [rbp-70h]
  int v93; // [rsp+B4h] [rbp-6Ch]
  __int64 v94; // [rsp+B8h] [rbp-68h]
  PVOID P; // [rsp+C0h] [rbp-60h] BYREF
  int v96; // [rsp+C8h] [rbp-58h] BYREF
  __int64 v97; // [rsp+D0h] [rbp-50h] BYREF
  LUID **v98; // [rsp+D8h] [rbp-48h]
  unsigned int v99; // [rsp+E0h] [rbp-40h] BYREF
  int v100; // [rsp+E4h] [rbp-3Ch] BYREF
  int v101; // [rsp+E8h] [rbp-38h] BYREF
  int v102; // [rsp+ECh] [rbp-34h]
  int v103; // [rsp+F0h] [rbp-30h] BYREF
  int v104; // [rsp+F4h] [rbp-2Ch]
  unsigned int v105; // [rsp+F8h] [rbp-28h]
  ACL *v106; // [rsp+100h] [rbp-20h]
  _DWORD *p_GenericRead; // [rsp+108h] [rbp-18h]
  int v108; // [rsp+110h] [rbp-10h] BYREF
  PVOID Object; // [rsp+118h] [rbp-8h]
  __int128 v110; // [rsp+120h] [rbp+0h] BYREF
  _OWORD SecurityDescriptor[2]; // [rsp+130h] [rbp+10h] BYREF
  __int64 v112; // [rsp+150h] [rbp+30h]
  unsigned int v113; // [rsp+158h] [rbp+38h] BYREF
  __int128 v114; // [rsp+15Ch] [rbp+3Ch]
  __int64 v115; // [rsp+16Ch] [rbp+4Ch]

  v11 = a5;
  v94 = a1;
  v112 = 0LL;
  v91 = a2;
  *a10 = 0;
  v14 = a7;
  v98 = a7;
  p_GenericRead = &a8->GenericRead;
  v83 = 0;
  v115 = 0LL;
  v106 = 0LL;
  v97 = 0LL;
  v82 = 0;
  v86 = 0;
  P = 0LL;
  v96 = 0;
  v88 = 0;
  v89 = 0;
  v101 = 0;
  *a11 = -1073741790;
  v99 = 0;
  v103 = -1073741790;
  v100 = -1;
  v108 = -1;
  v102 = a2 & 8;
  v110 = 0LL;
  v114 = 0LL;
  memset(SecurityDescriptor, 0, sizeof(SecurityDescriptor));
  if ( a7 )
  {
    *a7 = 0LL;
  }
  if ( !a9 )
  {
    if ( (a5 & 0x2000000) != 0 )
    {
      v11 = a8->GenericAll | a5 & 0xFDFFFFFF;
    }
    *a10 = a6 | v11;
    *a11 = 0;
    return 1;
  }
  if ( !a1 )
  {
LABEL_189:
    *a11 = -1073741790;
    return 0;
  }
  if ( a3->ClientToken && a3->ImpersonationLevel < SecurityImpersonation )
  {
    *a11 = -1073741659;
    return 0;
  }
  if ( !a5 )
  {
    if ( a6 )
    {
      *a10 = a6;
      *a11 = 0;
      if ( a7 )
      {
        *a7 = 0LL;
      }
      return 1;
    }
    goto LABEL_189;
  }
  if ( !a4 )
  {
    SeLockSubjectContext(a3);
  }
  v17 = SepTrustLevelCheck((__int64)v14, a1, a3, 0LL, 0LL, 0, &v100);
  *a11 = v17;
  if ( v17 < 0 )
  {
    goto LABEL_187;
  }
  if ( (v100 & a5 & 0xFDFFFFFF) != (a5 & 0xFDFFFFFF) )
  {
    *a11 = -1073741790;
    if ( !v102 )
    {
      ClientToken = (const void ***)a3->ClientToken;
      if ( !a3->ClientToken )
      {
        ClientToken = (const void ***)a3->PrimaryToken;
      }
      TokenTrustLevel = SepLocateTokenTrustLevel(a3);
      SeLogAccessFailure(ClientToken, 0LL, 0LL, (ULONGLONG)TokenTrustLevel, a1, a6 | a5, 0);
    }
    goto LABEL_187;
  }
  *a11 = 0;
  PrimaryToken = (__int64 *)a3->ClientToken;
  Object = PrimaryToken;
  if ( !PrimaryToken )
  {
    PrimaryToken = (__int64 *)a3->PrimaryToken;
    Object = PrimaryToken;
  }
  v19 = v91;
  if ( (v91 & 4) == 0 )
  {
    v20 = SepFilterCheck(v94, &P, (__int64)PrimaryToken, 0, (__int64)&v108);
    *a11 = v20;
    if ( v20 < 0 )
    {
      goto LABEL_187;
    }
    if ( (v108 & a5 & 0xFDFFFFFF) != (a5 & 0xFDFFFFFF) )
    {
      *a11 = -1073741790;
      if ( !v102 )
      {
        SeLogAccessFailure((const void ***)PrimaryToken, 0LL, 0LL, 0LL, v94, a6 | a5, 0);
      }
      goto LABEL_187;
    }
    v19 = v91;
    *a11 = 0;
  }
  v21 = 1;
  if ( (v19 & 2) == 0 )
  {
    v22 = 0;
    goto LABEL_32;
  }
  v22 = 1;
  if ( (PrimaryToken[25] & 0x2000) == 0 )
  {
LABEL_32:
    v23 = 0;
    goto LABEL_33;
  }
  v23 = 1;
LABEL_33:
  v87 = v23;
  LOBYTE(v92) = 0;
  if ( !SepAllowAccessUponLogoff && (PrimaryToken[25] & 0x20) == 0 )
  {
    v24 = PrimaryToken[27];
    if ( v24 )
    {
      if ( (*(_DWORD *)(v24 + 40) & 0x20) != 0 )
      {
        *a10 = 0;
        *a11 = -1073741790;
        goto LABEL_187;
      }
    }
  }
  if ( !v23 )
  {
    v25 = SepMandatoryIntegrityCheck(p_GenericRead, v94, v22, (__int64)PrimaryToken, 0, (__int64)&v110);
    *a11 = v25;
    if ( v25 < 0 )
    {
      goto LABEL_187;
    }
    v26 = SepMandatoryToDiscretionary(&v110, a5);
    *a11 = v26;
    if ( v26 < 0 )
    {
      if ( (PrimaryToken[25] & 0x4000) != 0 && HIDWORD(v110) <= 0x2000 )
      {
        LOBYTE(v92) = 1;
        goto LABEL_49;
      }
LABEL_187:
      if ( !a4 )
      {
        SeUnlockSubjectContext(a3);
      }
      return 0;
    }
    if ( (a5 & 0x2000000) != 0 && (PrimaryToken[25] & 0x4000) != 0 )
    {
      v27 = (unsigned __int8)v92;
      if ( HIDWORD(v110) <= 0x2000 )
      {
        v27 = 1;
      }
      v92 = v27;
    }
  }
LABEL_49:
  IsEnabledDeviceUsageNoInline = Feature_OutsideInProtection__private_IsEnabledDeviceUsageNoInline();
  v29 = 0;
  if ( IsEnabledDeviceUsageNoInline )
  {
    v30 = SepMandatoryAccessCheck(v94, a3, 0LL, a4 == 0, a5, &v101);
    v29 = 0;
    if ( v30 < 0 || (a5 & v101 & 0xFDFFFFFF) != 0 )
    {
      if ( !a4 )
      {
        SeUnlockSubjectContext(a3);
      }
      *a10 = 0;
      *a11 = -1073741376;
      return 0;
    }
  }
  v31 = v94;
  if ( !SepRmEnforceCap )
  {
    goto LABEL_69;
  }
  v32 = *(_WORD *)(v94 + 2);
  if ( (v32 & 0x10) == 0 || KeGetCurrentIrql() >= 2u )
  {
    goto LABEL_69;
  }
  if ( v32 >= 0 )
  {
    v34 = *(ACL **)(v94 + 24);
  }
  else
  {
    v33 = *(unsigned int *)(v94 + 12);
    if ( !(_DWORD)v33 )
    {
      v106 = 0LL;
LABEL_69:
      v38 = 0;
      goto LABEL_70;
    }
    v34 = (ACL *)(v94 + v33);
  }
  v106 = v34;
  if ( !v34 )
  {
    goto LABEL_69;
  }
  ScopedPolicySid = (void *)SepGetScopedPolicySid(v34);
  if ( !ScopedPolicySid )
  {
    v31 = v94;
    goto LABEL_69;
  }
  Cap = SepRmReferenceFindCap(ScopedPolicySid, (PRTL_DYNAMIC_HASH_TABLE_ENTRY *)&v97);
  v37 = (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)v97;
  v29 = 0;
  v38 = 1;
  v82 = 1;
  if ( Cap < 0 )
  {
    v37 = (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)SepRmDefaultCap;
  }
  v97 = (__int64)v37;
  v31 = v94;
LABEL_70:
  if ( (v91 & 1) != 0 )
  {
    v84 = 1;
    v91 = a5 & 0x2060000;
    if ( (a5 & 0x2060000) == 0 )
    {
      v91 = 0;
      if ( !v38 )
      {
        IsOwner = v29;
        goto LABEL_89;
      }
    }
  }
  else
  {
    v84 = v29;
    v91 = a5 & 0x2060000;
  }
  IsOwner = SepTokenIsOwner((__int64)PrimaryToken, v31);
  if ( IsOwner && v91 )
  {
    if ( v84 )
    {
LABEL_85:
      v42 = 393216;
      if ( (a5 & 0x2000000) == 0 )
      {
        v42 = a5 & 0x60000;
      }
      v11 = a5 & 0xFFF9FFFF;
      v86 = v42;
      v43 = a6 | v42;
      a6 |= v42;
      if ( !v82 )
      {
        IsOwner = 0;
        a6 = v43;
        v86 = v42;
      }
      goto LABEL_89;
    }
    v39 = *(_WORD *)(v94 + 2);
    if ( (v39 & 4) == 0 )
    {
      goto LABEL_79;
    }
    if ( v39 >= 0 )
    {
      v40 = *(_QWORD *)(v94 + 32);
    }
    else
    {
      v41 = *(unsigned int *)(v94 + 16);
      if ( !(_DWORD)v41 )
      {
LABEL_79:
        v40 = 0LL;
        goto LABEL_84;
      }
      v40 = v94 + v41;
    }
LABEL_84:
    if ( RtlpOwnerAcesPresent(0, v40) )
    {
      goto LABEL_89;
    }
    goto LABEL_85;
  }
LABEL_89:
  v44 = Feature_DecoupleAppContainerAndIntegrityLevel__private_IsEnabledDeviceUsageNoInline();
  if ( v11 || v82 )
  {
    v45 = v86;
    goto LABEL_102;
  }
  if ( !v44 )
  {
    if ( (PrimaryToken[25] & 0x2000) == 0 )
    {
      goto LABEL_93;
    }
LABEL_95:
    if ( !a4 )
    {
      SeUnlockSubjectContext(a3);
    }
    *a10 = a6;
    *a11 = 0;
    return v21;
  }
  if ( (PrimaryToken[25] & 0x6000) == 0x2000 )
  {
    goto LABEL_95;
  }
LABEL_93:
  v45 = v86;
  if ( !v86 || (PrimaryToken[25] & 0x6000) == 0x2000 )
  {
    goto LABEL_95;
  }
LABEL_102:
  v46 = a3->ClientToken;
  v47 = a3->PrimaryToken;
  v113 = v45;
  v114 = 0LL;
  v115 = 0LL;
  v48 = SepAccessCheck(
          v94,
          0LL,
          (__int64)v47,
          (__int64)v46,
          v11,
          0LL,
          0,
          p_GenericRead,
          a6,
          a9,
          a10,
          v98,
          a11,
          0,
          IsOwner,
          (__int64)&v113,
          &P,
          &v83,
          0LL);
  v49 = 0LL;
  v90 = v48;
  if ( !SepRmEnforceCap )
  {
    goto LABEL_147;
  }
  v50 = *a11;
  v104 = v50;
  if ( v50 < 0 || !v82 )
  {
    goto LABEL_147;
  }
  v51 = v97;
  v52 = 0;
  v53 = *a10;
  v84 = 0;
  v86 = v53;
  LOBYTE(v91) = 0;
  v105 = 0;
  if ( !*(_DWORD *)(v97 + 60) )
  {
LABEL_145:
    *a11 = v50;
    *a10 &= v53;
    if ( *a11 < 0 )
    {
      v83 = 0;
    }
LABEL_147:
    if ( v87 || (v11 & 0x2000000) == 0 )
    {
      if ( (_BYTE)v92 && !*(_WORD *)((char *)&v115 + 1) )
      {
        if ( (PrimaryToken[25] & 0x3000000) != 0x3000000 || DWORD2(v114) )
        {
          *a11 = -1073741790;
          *a10 = 0;
          v83 = 0;
        }
        else
        {
          *a11 = 0;
          *a10 = a6 | v11;
          BYTE3(v115) = 1;
          v83 = 1;
        }
      }
      if ( (v11 & 0x2000000) == 0 )
      {
        goto LABEL_162;
      }
    }
    else if ( !(_BYTE)v92 || !*(_WORD *)((char *)&v115 + 1) && (PrimaryToken[25] & 0x3000000) != 0x3000000 )
    {
      SepConstrainByMandatory((__int64)&v110, v11, (char *)a10, (char *)a11, (bool *)&v83, 0);
    }
    SepConstrainByConstraintMask(v100, v11, (char *)a10, (char *)a11, (bool *)&v83, 0, &v88);
    SepConstrainByConstraintMask(v108, v11, (char *)a10, (char *)a11, (bool *)&v83, 0, &v89);
    v76 = Feature_OutsideInProtection__private_IsEnabledDeviceUsageNoInline();
    LOBYTE(v49) = 0;
    if ( v76 )
    {
      *a10 &= ~v101;
    }
LABEL_162:
    if ( PrimaryToken )
    {
      if ( (v88 || v89 || !DWORD2(v114) && (PrimaryToken[25] & 0x4000) != 0 && (*a11 < 0 || BYTE3(v115))) && !v102 )
      {
        v77 = *a11 >= 0;
        v78 = SepLocateTokenTrustLevel(a3);
        v81 = v77;
        PrimaryToken = (__int64 *)Object;
        SeLogAccessFailure((const void ***)Object, 0LL, 0LL, (ULONGLONG)v78, v94, a6 | v11, v81);
        LOBYTE(v49) = 0;
      }
      if ( *a11 < 0
        && !DWORD2(v114)
        && (PrimaryToken[25] & 0x4000) != 0
        && SepLpacCausedAccessFailure((__int64)&v113, v11) )
      {
        SepLogLpacAccessFailure();
        LOBYTE(v49) = 0;
      }
    }
    if ( v82 != (_BYTE)v49 )
    {
      SepRmDereferenceCap(v97);
    }
    if ( !a4 )
    {
      SeUnlockSubjectContext(a3);
    }
    SepFreeResourceInfo((char *)P);
    if ( !v90 || !v83 )
    {
      return 0;
    }
    return v21;
  }
  while ( 1 )
  {
    v54 = *(LUID ***)(v51 + 8LL * v52 + 64);
    v98 = v54;
    if ( v54[3] )
    {
      break;
    }
LABEL_125:
    v93 = SepBuildCapeSecurityDescriptor(SecurityDescriptor, (unsigned __int8 *)v54[4], v106);
    if ( v93 < 0 )
    {
      goto LABEL_140;
    }
    v70 = v11;
    if ( ((_DWORD)v98[6] & 1) != 0 )
    {
      if ( (v11 & 0x2000000) == 0 )
      {
        v70 = a6 | v11;
      }
      v71 = 0;
    }
    else
    {
      v71 = a6;
    }
    v72 = SepAccessCheck(
            (__int64)SecurityDescriptor,
            0LL,
            (__int64)a3->PrimaryToken,
            (__int64)a3->ClientToken,
            v70,
            0LL,
            0,
            p_GenericRead,
            v71,
            a9,
            &v99,
            0LL,
            &v103,
            0,
            IsOwner,
            (__int64)&v113,
            &P,
            &v83,
            0LL);
    v49 = 0LL;
    v90 = v72;
    if ( v84 )
    {
      v73 = v99 & v86;
    }
    else
    {
      v73 = v99;
    }
    v86 = v73;
    if ( !v73 )
    {
      v50 = -1073741790;
LABEL_144:
      v53 = v86;
      goto LABEL_145;
    }
    v50 = v103;
    v104 = v103;
    v84 = 1;
    if ( v103 < 0 )
    {
      goto LABEL_144;
    }
LABEL_138:
    v51 = v97;
    v52 = v105 + 1;
    v105 = v52;
    if ( v52 >= *(_DWORD *)(v97 + 60) )
    {
      goto LABEL_144;
    }
  }
  v55 = P;
  if ( !P )
  {
    v56 = AuthzBasepInitializeResourceClaimsFromSacl((__int64)v106, &P);
    v49 = 0LL;
    v55 = P;
    v54 = v98;
    v57 = (unsigned __int8)v91;
    if ( v56 < 0 )
    {
      v57 = 1;
    }
    v91 = v57;
  }
  v58 = (_QWORD *)PrimaryToken[137];
  if ( v58 )
  {
    v59 = (void *)v58[72];
    v60 = (void *)v58[74];
    v61 = (void *)v58[73];
    v49 = (void *)v58[75];
  }
  else
  {
    v59 = 0LL;
    v60 = 0LL;
    v61 = 0LL;
  }
  v62 = AuthzBasepEvaluateAceCondition(
          (__int64)PrimaryToken,
          PrimaryToken[97],
          v55,
          v59,
          v60,
          v61,
          v49,
          v54[3],
          *((_DWORD *)v54 + 4),
          1,
          0,
          &v96);
  v63 = v96;
  v93 = v62;
  if ( v96 == 1 )
  {
LABEL_124:
    v54 = v98;
    goto LABEL_125;
  }
  v49 = 0LL;
  if ( v62 < 0 )
  {
    goto LABEL_140;
  }
  if ( (PrimaryToken[25] & 0x10) == 0 )
  {
LABEL_122:
    if ( !(_BYTE)v91 && v63 != 1 )
    {
      v50 = v104;
      goto LABEL_138;
    }
    goto LABEL_124;
  }
  v64 = (_QWORD *)PrimaryToken[137];
  if ( v64 )
  {
    v65 = (void *)v64[72];
    v66 = (void *)v64[74];
    v67 = (void *)v64[73];
    v68 = (void *)v64[75];
  }
  else
  {
    v65 = 0LL;
    v66 = 0LL;
    v67 = 0LL;
    v68 = 0LL;
  }
  v69 = AuthzBasepEvaluateAceCondition(
          (__int64)PrimaryToken,
          PrimaryToken[97],
          P,
          v65,
          v66,
          v67,
          v68,
          v98[3],
          *((_DWORD *)v98 + 4),
          1,
          1,
          &v96);
  v49 = 0LL;
  v93 = v69;
  if ( v69 >= 0 )
  {
    v63 = v96;
    goto LABEL_122;
  }
LABEL_140:
  if ( !a4 )
  {
    SeUnlockSubjectContext(a3);
  }
  SepRmDereferenceCap(v97);
  v74 = v93;
  *a10 = 0;
  v75 = (char *)P;
  *a11 = v74;
  SepFreeResourceInfo(v75);
  return 0;
}
