/*
 * XREFs of SeAccessCheckByType
 * Callers:
 *     NtAccessCheck
 *     NtAccessCheckByType
 *     NtAccessCheckByTypeResultList
 * Callees:
 *     __security_check_cookie
 *     AuthzBasepEvaluateAceCondition
 *     AuthzBasepInitializeResourceClaimsFromSacl
 *     ExAcquireResourceSharedLite
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExRaiseDatatypeMisalignment
 *     ExReleaseResourceLite
 *     Feature_3319421240__private_IsEnabledDeviceUsageNoInline
 *     Feature_DecoupleAppContainerAndIntegrityLevel__private_IsEnabledDeviceUsageNoInline
 *     Feature_OutsideInProtection__private_IsEnabledDeviceUsageNoInline
 *     KeLeaveCriticalRegion
 *     memmove
 *     ObfDereferenceObjectWithTag
 *     ProbeForWrite
 *     RtlpOwnerAcesPresent
 *     RtlWriteULongToUser
 *     SeCaptureObjectTypeList
 *     SeCaptureSecurityDescriptor
 *     SeCaptureSid
 *     SeCaptureSubjectContext
 *     SeFreeCapturedObjectTypeList
 *     SeLogAccessFailure
 *     SepAccessCheck
 *     SepBuildCapeSecurityDescriptor
 *     SepConstrainByConstraintMask
 *     SepConstrainByMandatory
 *     SepCopyObjectTypeList
 *     SepFilterCheck
 *     SepFreeResourceInfo
 *     SepGetScopedPolicySid
 *     SepLogLpacAccessFailure
 *     SepLpacCausedAccessFailure
 *     SepMandatoryAccessCheck
 *     SepMandatoryIntegrityCheck
 *     SepMandatoryToDiscretionary
 *     SepMergeObjectTypeListAccesses
 *     SepReferenceTokenByHandle
 *     SePrivilegePolicyCheck
 *     SepRmDereferenceCap
 *     SepRmReferenceFindCap
 *     SepTokenIsOwner
 *     SepTrustLevelCheck
 *     SeReleaseSecurityDescriptor
 *     SeReleaseSid
 *     SeReleaseSubjectContext
 */

__int64 __fastcall SeAccessCheckByType(
        __int64 a1,
        void *a2,
        __int64 a3,
        unsigned int a4,
        __int64 a5,
        int a6,
        __int64 a7,
        _DWORD *a8,
        _DWORD *a9,
        unsigned int *a10,
        _DWORD *Address,
        char a12)
{
  _DWORD *v12; // rbx
  int v13; // r9d
  unsigned int *v14; // r13
  unsigned __int8 PreviousMode; // r15
  int v16; // eax
  __int64 v17; // rax
  _DWORD *v18; // r15
  __int64 result; // rax
  __int64 v20; // rcx
  __int64 v21; // rcx
  __int64 v22; // rcx
  void *v23; // rsi
  int v24; // ebx
  __int16 v25; // cx
  __int64 v26; // rax
  __int64 v27; // rax
  __int64 v28; // rax
  __int64 v29; // rax
  _DWORD *v30; // rax
  PVOID v31; // r14
  __int64 v32; // r15
  __int64 v33; // r8
  __int64 v34; // r9
  int v35; // ebx
  unsigned int v36; // r14d
  unsigned int *v37; // r15
  char v38; // r12
  char v39; // r12
  unsigned int *v40; // r15
  unsigned int v41; // ecx
  _DWORD *v42; // rdx
  PVOID v43; // r14
  int v44; // ecx
  int v45; // eax
  unsigned int v46; // edx
  int v47; // eax
  unsigned int v48; // eax
  struct _KTHREAD *CurrentThread; // rax
  _QWORD *v50; // r14
  char IsOwner; // cl
  __int64 v52; // rax
  unsigned int *v53; // r15
  unsigned int v54; // ecx
  _DWORD *v55; // rdx
  __int16 v56; // cx
  __int64 v57; // rax
  ACL *v58; // rax
  void *ScopedPolicySid; // rax
  int Cap; // eax
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *v61; // rdx
  __int16 v62; // cx
  __int64 v63; // rdx
  unsigned int v64; // ecx
  int v65; // eax
  unsigned int v66; // ebx
  unsigned int v67; // r14d
  __int64 v68; // r15
  _DWORD *v69; // r12
  unsigned int *v70; // r15
  int v71; // edx
  int v72; // edx
  unsigned int *v73; // r15
  unsigned int v74; // eax
  unsigned int *v75; // r8
  unsigned int v76; // r9d
  _DWORD *v77; // r10
  unsigned int *v78; // r15
  __int64 v79; // r15
  SIZE_T v80; // r14
  unsigned int *Pool2; // rax
  int *v82; // r15
  char *v83; // rax
  int v84; // r10d
  unsigned int v85; // r11d
  unsigned int v86; // eax
  PVOID v87; // r8
  _QWORD *v88; // r12
  _QWORD *v89; // rax
  void *v90; // r10
  void *v91; // rdx
  void *v92; // rcx
  void *v93; // r9
  PVOID v94; // r14
  int v95; // eax
  _QWORD *v96; // rax
  void *v97; // r8
  void *v98; // rdx
  void *v99; // rcx
  void *v100; // r9
  _DWORD *v101; // r14
  unsigned int v102; // r12d
  unsigned int v103; // ecx
  unsigned int *v104; // r14
  unsigned int v105; // ebx
  _DWORD *v106; // r14
  int v107; // ebx
  int IsEnabledDeviceUsageNoInline; // eax
  unsigned int v109; // r14d
  int v110; // ecx
  int *v111; // rax
  __int64 v112; // r8
  unsigned int *v113; // r15
  unsigned int v114; // ecx
  _DWORD *v115; // rdx
  unsigned int v116; // ebx
  _DWORD *v117; // rcx
  unsigned int *v118; // r8
  int *v119; // r9
  unsigned int i; // eax
  struct _KTHREAD *v121; // rax
  PERESOURCE *v122; // rbx
  ULONGLONG v123; // r9
  int v124; // [rsp+20h] [rbp-2E8h]
  char v125; // [rsp+A0h] [rbp-268h]
  int v126; // [rsp+A4h] [rbp-264h]
  __int16 v127; // [rsp+A8h] [rbp-260h]
  unsigned int v128; // [rsp+B0h] [rbp-258h] BYREF
  char v129; // [rsp+B8h] [rbp-250h]
  int v130; // [rsp+BCh] [rbp-24Ch]
  unsigned int v131; // [rsp+C0h] [rbp-248h]
  PVOID Object; // [rsp+C8h] [rbp-240h] BYREF
  char v133; // [rsp+D0h] [rbp-238h] BYREF
  char v134; // [rsp+D1h] [rbp-237h] BYREF
  _WORD v135[5]; // [rsp+D2h] [rbp-236h] BYREF
  char v136; // [rsp+DCh] [rbp-22Ch]
  unsigned int v137; // [rsp+E0h] [rbp-228h] BYREF
  __int64 v138; // [rsp+E8h] [rbp-220h] BYREF
  _DWORD *v139; // [rsp+F0h] [rbp-218h]
  BOOL v140; // [rsp+F8h] [rbp-210h]
  unsigned int *v141; // [rsp+100h] [rbp-208h]
  unsigned int v142; // [rsp+108h] [rbp-200h]
  unsigned int *v143; // [rsp+110h] [rbp-1F8h]
  SIZE_T Length; // [rsp+118h] [rbp-1F0h]
  volatile void *v145; // [rsp+120h] [rbp-1E8h]
  int *v146; // [rsp+128h] [rbp-1E0h]
  int v147; // [rsp+130h] [rbp-1D8h] BYREF
  int v148; // [rsp+134h] [rbp-1D4h]
  PVOID v149; // [rsp+138h] [rbp-1D0h] BYREF
  int v150; // [rsp+140h] [rbp-1C8h] BYREF
  unsigned int v151; // [rsp+144h] [rbp-1C4h]
  int v152; // [rsp+148h] [rbp-1C0h] BYREF
  __int64 v153; // [rsp+150h] [rbp-1B8h]
  ACL *v154; // [rsp+158h] [rbp-1B0h]
  PVOID v155; // [rsp+160h] [rbp-1A8h]
  __int64 v156; // [rsp+168h] [rbp-1A0h] BYREF
  void *Src; // [rsp+170h] [rbp-198h]
  __int128 *v158; // [rsp+178h] [rbp-190h] BYREF
  __int64 v159; // [rsp+180h] [rbp-188h] BYREF
  _DWORD *v160; // [rsp+188h] [rbp-180h] BYREF
  PVOID P; // [rsp+190h] [rbp-178h] BYREF
  unsigned int *v162; // [rsp+198h] [rbp-170h]
  __int64 v163; // [rsp+1A0h] [rbp-168h] BYREF
  PVOID v164; // [rsp+1A8h] [rbp-160h] BYREF
  int v165; // [rsp+1B0h] [rbp-158h] BYREF
  int v166; // [rsp+1B4h] [rbp-154h] BYREF
  _DWORD *v167; // [rsp+1B8h] [rbp-150h]
  int v168; // [rsp+1C0h] [rbp-148h] BYREF
  __int64 v169; // [rsp+1C8h] [rbp-140h] BYREF
  struct _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+1D0h] [rbp-138h] BYREF
  int v171[2]; // [rsp+1F0h] [rbp-118h]
  void *v172; // [rsp+208h] [rbp-100h]
  __int64 v173; // [rsp+210h] [rbp-F8h]
  __int128 v174; // [rsp+218h] [rbp-F0h] BYREF
  __int64 v175; // [rsp+228h] [rbp-E0h]
  _DWORD *v176; // [rsp+230h] [rbp-D8h]
  _DWORD *v177; // [rsp+238h] [rbp-D0h]
  unsigned int *v178; // [rsp+240h] [rbp-C8h]
  __int64 v179; // [rsp+248h] [rbp-C0h]
  __int64 v180; // [rsp+250h] [rbp-B8h]
  _DWORD *v181; // [rsp+258h] [rbp-B0h]
  _DWORD *v182; // [rsp+260h] [rbp-A8h]
  _OWORD SecurityDescriptor[2]; // [rsp+268h] [rbp-A0h] BYREF
  __int64 v184; // [rsp+288h] [rbp-80h]
  __int128 v185; // [rsp+290h] [rbp-78h] BYREF
  __int64 v186; // [rsp+2A0h] [rbp-68h]
  int v187; // [rsp+2A8h] [rbp-60h]
  __int128 v188; // [rsp+2B0h] [rbp-58h] BYREF

  *(_QWORD *)v171 = a3;
  Src = a2;
  v148 = a6;
  v153 = a7;
  v178 = a10;
  v177 = Address;
  v160 = a9;
  v176 = a9;
  v180 = a1;
  v172 = a2;
  v173 = a3;
  v128 = a4;
  v179 = a5;
  v131 = a6;
  v151 = a6;
  v175 = a7;
  v12 = a8;
  v145 = a8;
  v167 = a9;
  v141 = a10;
  v162 = a10;
  v13 = (int)Address;
  v139 = Address;
  v182 = Address;
  v181 = Address;
  v150 = 0;
  v14 = 0LL;
  v168 = 0;
  v166 = 0;
  v155 = 0LL;
  v165 = 0;
  v146 = 0LL;
  Object = 0LL;
  v138 = 0LL;
  v159 = 0LL;
  v137 = 0;
  *(_DWORD *)&v135[3] = 0;
  v188 = 0LL;
  v158 = 0LL;
  P = 0LL;
  memset(&SubjectContext, 0, sizeof(SubjectContext));
  v174 = 0LL;
  v140 = 0;
  v136 = 0;
  v149 = 0LL;
  v185 = 0LL;
  v186 = 0LL;
  v187 = 0;
  v154 = 0LL;
  memset(SecurityDescriptor, 0, sizeof(SecurityDescriptor));
  v184 = 0LL;
  v156 = 0LL;
  v129 = 0;
  v147 = 0;
  v164 = 0LL;
  LOBYTE(v135[0]) = 0;
  v133 = 0;
  v134 = 0;
  v169 = 0LL;
  v163 = 0LL;
  v130 = -1073741790;
  LODWORD(Length) = 0;
  v152 = 0;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  v127 = PreviousMode;
  if ( PreviousMode )
  {
    v17 = 0x7FFFFFFF0000LL;
    if ( (unsigned __int64)a9 < 0x7FFFFFFF0000LL )
    {
      v17 = (__int64)a9;
    }
    v16 = *(_DWORD *)v17;
  }
  else
  {
    v16 = *a9;
  }
  LODWORD(Length) = v16;
  v18 = v160;
  LODWORD(v160) = -1;
  LODWORD(v163) = -1;
  if ( !(_BYTE)v127 )
  {
    *Address = 0;
    *a10 = v128;
    return 0LL;
  }
  if ( a12 )
  {
    if ( !v131 )
    {
      result = 3221225485LL;
      goto LABEL_24;
    }
    ProbeForWrite(Address, 4LL * v131, 4u);
    ProbeForWrite(a10, 4LL * v131, 4u);
    v12 = v145;
  }
  else
  {
    v20 = 0x7FFFFFFF0000LL;
    if ( (unsigned __int64)Address < 0x7FFFFFFF0000LL )
    {
      v20 = (__int64)Address;
    }
    *(_DWORD *)v20 = *(_DWORD *)v20;
    v21 = 0x7FFFFFFF0000LL;
    if ( (unsigned __int64)a10 < 0x7FFFFFFF0000LL )
    {
      v21 = (__int64)a10;
    }
    *(_DWORD *)v21 = *(_DWORD *)v21;
  }
  v22 = 0x7FFFFFFF0000LL;
  if ( (unsigned __int64)v167 < 0x7FFFFFFF0000LL )
  {
    v22 = (__int64)v18;
  }
  *(_DWORD *)v22 = *(_DWORD *)v22;
  ProbeForWrite(v12, (unsigned int)Length, 4u);
  if ( v12 && (unsigned int)Length >= 0x14 )
  {
    *v12 = 0;
  }
  if ( (a7 & 3) != 0 )
  {
    ExRaiseDatatypeMisalignment();
  }
  v188 = *(_OWORD *)a7;
  result = 0LL;
LABEL_24:
  v23 = *(void **)v171;
  if ( (int)result < 0 )
  {
    return result;
  }
  if ( (v128 & 0xF0000000) != 0 )
  {
    v24 = -1073741594;
    v126 = -1073741594;
    goto LABEL_298;
  }
  v24 = SepReferenceTokenByHandle(*(void **)v171, 8u, v127, v13, &Object, v135, &v169);
  v126 = v24;
  if ( v24 < 0 )
  {
    Object = 0LL;
    goto LABEL_298;
  }
  if ( (unsigned __int64)v23 + 6 > 2 )
  {
    if ( *((_DWORD *)Object + 48) != 2 )
    {
      v24 = -1073741732;
LABEL_297:
      v126 = v24;
LABEL_298:
      v39 = a12;
      goto LABEL_299;
    }
    if ( *((int *)Object + 49) < 1 )
    {
      v24 = -1073741659;
      goto LABEL_297;
    }
  }
  v24 = SeCaptureObjectTypeList(v179, v131, v127, &v158);
  v126 = v24;
  if ( v24 < 0 )
  {
    goto LABEL_298;
  }
  v24 = SeCaptureSecurityDescriptor(v180, v127, 1, 0, &v138);
  v126 = v24;
  if ( v24 < 0 )
  {
    goto LABEL_298;
  }
  if ( !v138 )
  {
    goto LABEL_296;
  }
  v25 = *(_WORD *)(v138 + 2);
  if ( v25 >= 0 )
  {
    v27 = *(_QWORD *)(v138 + 8);
  }
  else
  {
    v26 = *(unsigned int *)(v138 + 4);
    if ( !(_DWORD)v26 )
    {
      goto LABEL_296;
    }
    v27 = v138 + v26;
  }
  if ( !v27 )
  {
    goto LABEL_296;
  }
  if ( v25 < 0 )
  {
    v28 = *(unsigned int *)(v138 + 8);
    if ( (_DWORD)v28 )
    {
      v29 = v138 + v28;
      goto LABEL_46;
    }
LABEL_296:
    v24 = -1073741703;
    goto LABEL_297;
  }
  v29 = *(_QWORD *)(v138 + 16);
LABEL_46:
  if ( !v29 )
  {
    goto LABEL_296;
  }
  if ( LOBYTE(v135[0]) )
  {
    v30 = (_DWORD *)v169;
  }
  else
  {
    v30 = (_DWORD *)*((_QWORD *)Object + 138);
  }
  v31 = Object;
  v32 = v138;
  v24 = SepTrustLevelCheck((__int64)&v160, v138, 0LL, (__int64)Object, v30, 1, (int *)&v160);
  v126 = v24;
  if ( v24 < 0 )
  {
    goto LABEL_298;
  }
  LODWORD(v153) = v128 & 0xFDFFFFFF;
  if ( ((unsigned int)v160 & v128 & 0xFDFFFFFF) != (v128 & 0xFDFFFFFF) )
  {
    v133 = 1;
    goto LABEL_77;
  }
  v24 = SepFilterCheck(v32, &v149, (__int64)v31, 1, (__int64)&v163);
  v126 = v24;
  if ( v24 < 0 )
  {
    goto LABEL_298;
  }
  if ( ((unsigned int)v163 & (unsigned int)v153) != (_DWORD)v153 )
  {
    v134 = 1;
LABEL_77:
    LOBYTE(v31) = v140;
    v35 = -1073741790;
LABEL_78:
    v38 = 0;
    goto LABEL_79;
  }
  v24 = SepMandatoryIntegrityCheck(&v188, v32, 0, (__int64)v31, 1, (__int64)&v174);
  v126 = v24;
  if ( v24 < 0 )
  {
    goto LABEL_298;
  }
  LOBYTE(v31) = 0;
  v140 = (int)v31;
  v35 = SepMandatoryToDiscretionary(&v174, v128);
  if ( (v35 < 0 || (v128 & 0x2000000) != 0) && (*((_DWORD *)Object + 50) & 0x4000) != 0 )
  {
    LOBYTE(v31) = HIDWORD(v174) <= 0x2000;
    v140 = HIDWORD(v174) <= 0x2000;
  }
  if ( (unsigned int)Feature_OutsideInProtection__private_IsEnabledDeviceUsageNoInline()
    && ((int)SepMandatoryAccessCheck(v138, 0LL, (__int64)Object, 1, v128, &v152) < 0 || (v152 & v128 & 0xFDFFFFFF) != 0) )
  {
    if ( (unsigned int)Feature_3319421240__private_IsEnabledDeviceUsageNoInline() )
    {
      if ( a12 )
      {
        v36 = 0;
        *(_DWORD *)&v135[1] = 0;
        v37 = v141;
        while ( v36 < v131 )
        {
          RtlWriteULongToUser(&v139[v36], -1073741376);
          RtlWriteULongToUser(&v37[v36++], 0);
          *(_DWORD *)&v135[1] = v36;
        }
      }
      else
      {
        RtlWriteULongToUser(v139, -1073741376);
        RtlWriteULongToUser(v141, 0);
      }
      v24 = -1073741376;
    }
    else
    {
      *v141 = 0;
      v24 = -1073741376;
      *v139 = -1073741376;
    }
    goto LABEL_297;
  }
  if ( v35 < 0 && !(_BYTE)v31 )
  {
    goto LABEL_78;
  }
  v35 = SePrivilegePolicyCheck(&v128, &v137, 0LL, (__int64)Object, (__int64)&P, v127);
  if ( v128 || !v137 )
  {
    goto LABEL_78;
  }
  v38 = 1;
LABEL_79:
  if ( v35 < 0 && !(_BYTE)v31 )
  {
    v39 = a12;
    v40 = v141;
    if ( a12 )
    {
      v41 = 0;
      v42 = v139;
      while ( 1 )
      {
        *(_DWORD *)&v135[1] = v41;
        if ( v41 >= v131 )
        {
          break;
        }
        v42[v41] = v35;
        v40[v41++] = 0;
      }
    }
    else
    {
      *v139 = v35;
      *v40 = 0;
    }
    v130 = v35;
    v24 = 0;
    v126 = 0;
    goto LABEL_299;
  }
  v43 = P;
  if ( P )
  {
    v44 = *(_DWORD *)P;
    v45 = 12 * *(_DWORD *)P;
    v46 = v45 + 8;
    if ( !*(_DWORD *)P )
    {
      v46 = 8;
    }
    if ( v46 > (unsigned int)Length )
    {
      v47 = v45 + 8;
      if ( !v44 )
      {
        v47 = 8;
      }
      *v167 = v47;
      v24 = -1073741789;
      v126 = -1073741789;
      ExFreePoolWithTag(v43, 0);
      goto LABEL_298;
    }
    v48 = v45 + 8;
    if ( !v44 )
    {
      v48 = 8;
    }
    memmove((void *)v145, P, v48);
    ExFreePoolWithTag(v43, 0);
  }
  else
  {
    if ( (unsigned int)Length < 0x14 )
    {
      *v167 = 20;
      v24 = -1073741789;
      v126 = -1073741789;
      v39 = a12;
      goto LABEL_299;
    }
    *(_QWORD *)v145 = 0LL;
  }
  if ( Src )
  {
    v24 = SeCaptureSid(Src, v127, v33, v34, v124, 1, (PSID *)&v159);
    v126 = v24;
    if ( v24 < 0 )
    {
      v159 = 0LL;
      goto LABEL_298;
    }
  }
  SeCaptureSubjectContext(&SubjectContext);
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v50 = Object;
  ExAcquireResourceSharedLite(*((PERESOURCE *)Object + 6), 1u);
  IsOwner = SepTokenIsOwner((__int64)v50, v138);
  v125 = IsOwner;
  if ( !SepAllowAccessUponLogoff && (v50[25] & 0x20) == 0 )
  {
    v52 = v50[27];
    if ( v52 )
    {
      if ( (*(_DWORD *)(v52 + 40) & 0x20) != 0 )
      {
        v39 = a12;
        v53 = v141;
        if ( a12 )
        {
          v54 = 0;
          v55 = v139;
          while ( 1 )
          {
            *(_DWORD *)&v135[1] = v54;
            if ( v54 >= v131 )
            {
              break;
            }
            v55[v54] = -1073741790;
            v53[v54++] = 0;
          }
        }
        else
        {
          *v139 = -1073741790;
          *v53 = 0;
        }
        v130 = -1073741790;
        v24 = 0;
        v126 = 0;
LABEL_113:
        ExReleaseResourceLite(*((PERESOURCE *)Object + 6));
        KeLeaveCriticalRegion();
        SeReleaseSubjectContext(&SubjectContext);
        goto LABEL_299;
      }
    }
  }
  if ( SepRmEnforceCap )
  {
    v56 = *(_WORD *)(v138 + 2);
    if ( (v56 & 0x10) == 0 || KeGetCurrentIrql() >= 2u )
    {
      goto LABEL_127;
    }
    if ( v56 >= 0 )
    {
      v58 = *(ACL **)(v138 + 24);
    }
    else
    {
      v57 = *(unsigned int *)(v138 + 12);
      if ( !(_DWORD)v57 )
      {
        v154 = 0LL;
LABEL_127:
        IsOwner = v125;
        goto LABEL_128;
      }
      v58 = (ACL *)(v138 + v57);
    }
    v154 = v58;
    if ( v58 )
    {
      ScopedPolicySid = (void *)SepGetScopedPolicySid(v58);
      if ( ScopedPolicySid )
      {
        Cap = SepRmReferenceFindCap(ScopedPolicySid, (PRTL_DYNAMIC_HASH_TABLE_ENTRY *)&v156);
        v61 = (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)v156;
        if ( Cap < 0 )
        {
          v61 = (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)SepRmDefaultCap;
        }
        v156 = (__int64)v61;
        v129 = 1;
      }
    }
    goto LABEL_127;
  }
LABEL_128:
  if ( (v128 & 0x2060000) == 0 || !IsOwner )
  {
    goto LABEL_141;
  }
  v62 = *(_WORD *)(v138 + 2);
  if ( (v62 & 4) == 0 )
  {
    goto LABEL_131;
  }
  if ( v62 >= 0 )
  {
    v63 = *(_QWORD *)(v138 + 32);
  }
  else
  {
    v64 = *(_DWORD *)(v138 + 16);
    if ( !v64 )
    {
LABEL_131:
      v63 = 0LL;
      goto LABEL_136;
    }
    v63 = v138 + v64;
  }
LABEL_136:
  if ( RtlpOwnerAcesPresent(0, v63) )
  {
LABEL_141:
    v66 = v137;
    goto LABEL_142;
  }
  if ( (v128 & 0x2000000) != 0 )
  {
    v65 = 393216;
    v66 = v137 | 0x60000;
  }
  else
  {
    v65 = v128 & 0x60000;
    v66 = v137 | v128 & 0x60000;
  }
  *(_DWORD *)&v135[3] = v65;
  v137 = v66;
  v128 &= 0xFFF9FFFF;
LABEL_142:
  if ( (unsigned int)Feature_DecoupleAppContainerAndIntegrityLevel__private_IsEnabledDeviceUsageNoInline() )
  {
    if ( !v128 && (!v129 || v38) && ((*((_DWORD *)Object + 50) & 0x6000) == 0x2000 || !*(_DWORD *)&v135[3]) )
    {
      v39 = a12;
      if ( a12 )
      {
        v67 = 0;
        *(_DWORD *)&v135[1] = 0;
        while ( v67 < v131 )
        {
          v68 = v67;
          v69 = &v181[v68];
          if ( (unsigned int)Feature_3319421240__private_IsEnabledDeviceUsageNoInline() )
          {
            v70 = &v162[v68];
            if ( v66 )
            {
              RtlWriteULongToUser(v69, 0);
              v130 = 0;
              v71 = v66;
            }
            else
            {
              RtlWriteULongToUser(v69, -1073741790);
              v130 = -1073741790;
              v71 = 0;
            }
            RtlWriteULongToUser(v70, v71);
          }
          else if ( v66 )
          {
            *v69 = 0;
            v130 = 0;
            v162[v68] = v66;
          }
          else
          {
            *v69 = -1073741790;
            v130 = -1073741790;
            v162[v68] = 0;
          }
          *(_DWORD *)&v135[1] = ++v67;
        }
        v39 = a12;
      }
      else if ( (unsigned int)Feature_3319421240__private_IsEnabledDeviceUsageNoInline() )
      {
        if ( v66 )
        {
          RtlWriteULongToUser(v139, 0);
          v130 = 0;
          v72 = v66;
        }
        else
        {
          RtlWriteULongToUser(v139, -1073741790);
          v130 = -1073741790;
          v72 = 0;
        }
        RtlWriteULongToUser(v141, v72);
      }
      else
      {
        v73 = v141;
        if ( v66 )
        {
          *v139 = 0;
          v130 = 0;
          *v73 = v66;
        }
        else
        {
          *v139 = -1073741790;
          v130 = -1073741790;
          *v73 = 0;
        }
      }
      v24 = 0;
      v126 = 0;
      goto LABEL_113;
    }
  }
  else if ( !v128 && (!v129 || v38) && ((*((_DWORD *)Object + 50) & 0x2000) != 0 || !*(_DWORD *)&v135[3]) )
  {
    v39 = a12;
    if ( a12 )
    {
      v74 = 0;
      v75 = v162;
      v76 = v131;
      v77 = v182;
      while ( 1 )
      {
        *(_DWORD *)&v135[1] = v74;
        if ( v74 >= v76 )
        {
          break;
        }
        if ( v66 )
        {
          v77[v74] = 0;
          v130 = 0;
          v75[v74] = v66;
        }
        else
        {
          v77[v74] = -1073741790;
          v130 = -1073741790;
          v75[v74] = 0;
        }
        ++v74;
      }
    }
    else
    {
      v78 = v141;
      if ( v66 )
      {
        *v139 = 0;
        v130 = 0;
        *v78 = v66;
      }
      else
      {
        *v139 = -1073741790;
        v130 = -1073741790;
        *v78 = 0;
      }
    }
    v24 = 0;
    v126 = 0;
    goto LABEL_113;
  }
  v79 = v151;
  v80 = 8LL * v151;
  v39 = a12;
  if ( a12 )
  {
    Pool2 = (unsigned int *)ExAllocatePool2(POOL_FLAG_PAGED, 8LL * v151, 'aGeS');
    v14 = Pool2;
    v143 = Pool2;
    if ( !Pool2 )
    {
LABEL_188:
      ExReleaseResourceLite(*((PERESOURCE *)Object + 6));
      KeLeaveCriticalRegion();
      SeReleaseSubjectContext(&SubjectContext);
      v24 = -1073741670;
      v126 = -1073741670;
      goto LABEL_299;
    }
    v82 = (int *)&Pool2[v79];
  }
  else
  {
    v14 = (unsigned int *)&v150;
    v143 = (unsigned int *)&v150;
    v82 = &v168;
  }
  LODWORD(v185) = *(_DWORD *)&v135[3];
  SepAccessCheck(
    v138,
    (unsigned __int8 *)v159,
    (__int64)SubjectContext.PrimaryToken,
    (__int64)Object,
    v128,
    v158,
    v131,
    &v188,
    v66,
    v127,
    v14,
    0LL,
    v82,
    a12,
    v125,
    (__int64)&v185,
    &v149,
    0LL,
    0LL);
  if ( SepRmEnforceCap && *v82 >= 0 && v129 )
  {
    if ( a12 )
    {
      v83 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, v80, 'aGeS');
      v155 = v83;
      if ( !v83 )
      {
        goto LABEL_188;
      }
      v146 = (int *)&v83[4 * v151];
    }
    else
    {
      v155 = &v166;
      v146 = &v165;
    }
    v84 = *v82;
    LODWORD(v145) = *v82;
    v85 = *v14;
    *(_DWORD *)&v135[3] = *v14;
    LOBYTE(v66) = 0;
    v142 = v66;
    if ( v131 )
    {
      v24 = SepCopyObjectTypeList((__int64)v158, v131, &v164);
      v126 = v24;
      if ( v24 < 0 )
      {
        goto LABEL_299;
      }
      v84 = (int)v145;
      v85 = *(_DWORD *)&v135[3];
      LOBYTE(v66) = v142;
    }
    v86 = 0;
    for ( LODWORD(v153) = 0; v86 < *(_DWORD *)(v156 + 60); LODWORD(v153) = v86 )
    {
      Src = *(void **)(v156 + 8LL * v86 + 64);
      if ( !*((_QWORD *)Src + 3) )
      {
        goto LABEL_237;
      }
      v87 = v149;
      if ( !v149 )
      {
        v66 = (unsigned __int8)v66;
        if ( (int)AuthzBasepInitializeResourceClaimsFromSacl((__int64)v154, &v149) < 0 )
        {
          v66 = 1;
        }
        v142 = v66;
        v87 = v149;
      }
      v88 = Object;
      v89 = (_QWORD *)*((_QWORD *)Object + 137);
      v90 = v89 ? (void *)v89[75] : 0LL;
      v91 = v89 ? (void *)v89[73] : 0LL;
      v92 = v89 ? (void *)v89[74] : 0LL;
      v93 = v89 ? (void *)v89[72] : 0LL;
      v94 = Object;
      v95 = AuthzBasepEvaluateAceCondition(
              (__int64)Object,
              *((_QWORD *)Object + 97),
              v87,
              v93,
              v92,
              v91,
              v90,
              *((_DWORD **)Src + 3),
              *((_DWORD *)Src + 4),
              1,
              0,
              &v147);
      v24 = v95;
      v126 = v95;
      if ( v147 == 1 )
      {
        goto LABEL_237;
      }
      if ( v95 < 0
        || (*((_DWORD *)v94 + 50) & 0x10) != 0
        && ((v96 = (_QWORD *)v88[137]) == 0LL ? (v97 = 0LL) : (v97 = (void *)v96[75]),
            !v96 ? (v98 = 0LL) : (v98 = (void *)v96[73]),
            !v96 ? (v99 = 0LL) : (v99 = (void *)v96[74]),
            !v96 ? (v100 = 0LL) : (v100 = (void *)v96[72]),
            v24 = AuthzBasepEvaluateAceCondition(
                    (__int64)Object,
                    *((_QWORD *)v94 + 97),
                    v149,
                    v100,
                    v99,
                    v98,
                    v97,
                    *((_DWORD **)Src + 3),
                    *((_DWORD *)Src + 4),
                    1,
                    1,
                    &v147),
            v126 = v24,
            v24 < 0) )
      {
LABEL_263:
        ExReleaseResourceLite(*((PERESOURCE *)Object + 6));
        KeLeaveCriticalRegion();
        SeReleaseSubjectContext(&SubjectContext);
        goto LABEL_298;
      }
      LOBYTE(v66) = v142;
      if ( (_BYTE)v142 || v147 == 1 )
      {
LABEL_237:
        v101 = Src;
        v24 = SepBuildCapeSecurityDescriptor(SecurityDescriptor, *((unsigned __int8 **)Src + 4), v154);
        v126 = v24;
        if ( v24 < 0 )
        {
          goto LABEL_263;
        }
        v102 = v128;
        if ( (v101[12] & 1) != 0 )
        {
          if ( (v128 & 0x2000000) == 0 )
          {
            v102 = v137 | v128;
          }
          v103 = 0;
        }
        else
        {
          v103 = v137;
        }
        v104 = (unsigned int *)v155;
        v105 = v131;
        SepAccessCheck(
          (__int64)SecurityDescriptor,
          (unsigned __int8 *)v159,
          (__int64)SubjectContext.PrimaryToken,
          (__int64)Object,
          v102,
          (__int128 *)v164,
          v131,
          &v188,
          v103,
          v127,
          (unsigned int *)v155,
          0LL,
          v146,
          a12,
          v125,
          (__int64)&v185,
          &v149,
          0LL,
          0LL);
        if ( HIBYTE(v127) )
        {
          v85 = *v104 & *(_DWORD *)&v135[3];
        }
        else
        {
          v85 = *v104;
        }
        *(_DWORD *)&v135[3] = v85;
        if ( v85 )
        {
          v84 = *v146;
        }
        else
        {
          v84 = -1073741790;
        }
        LODWORD(v145) = v84;
        HIBYTE(v127) = 1;
        if ( v164 )
        {
          SepMergeObjectTypeListAccesses((__int64)v158, (__int64)v164, v105);
        }
        if ( v84 < 0 )
        {
          break;
        }
        LOBYTE(v66) = v142;
      }
      else
      {
        v84 = (int)v145;
        v85 = *(_DWORD *)&v135[3];
      }
      v86 = v153 + 1;
    }
    *v82 = v84;
    *v14 &= v85;
    v39 = a12;
  }
  v106 = Object;
  ExReleaseResourceLite(*((PERESOURCE *)Object + 6));
  KeLeaveCriticalRegion();
  SeReleaseSubjectContext(&SubjectContext);
  v107 = v128 & 0x2000000;
  if ( (v128 & 0x2000000) != 0 )
  {
    if ( !v140 || !*(_WORD *)((char *)&v186 + 5) && (v106[50] & 0x3000000) != 0x3000000 )
    {
      SepConstrainByMandatory((__int64)&v174, v128, (char *)v14, (char *)v82, 0LL, v39 != 0 ? v148 : 0);
    }
    IsEnabledDeviceUsageNoInline = Feature_OutsideInProtection__private_IsEnabledDeviceUsageNoInline();
    v109 = v131;
    if ( IsEnabledDeviceUsageNoInline )
    {
      v150 &= ~v152;
    }
  }
  else
  {
    if ( v140 && !*(_WORD *)((char *)&v186 + 5) )
    {
      if ( (*((_DWORD *)Object + 50) & 0x3000000) != 0x3000000 || HIDWORD(v185) )
      {
        v113 = v141;
        if ( v39 )
        {
          v114 = 0;
          v115 = v139;
          while ( 1 )
          {
            *(_DWORD *)&v135[1] = v114;
            if ( v114 >= v131 )
            {
              break;
            }
            v115[v114] = -1073741790;
            v113[v114++] = 0;
          }
        }
        else
        {
          *v139 = -1073741790;
          *v113 = 0;
        }
        v130 = -1073741790;
        v24 = 0;
        v126 = 0;
        goto LABEL_299;
      }
      HIBYTE(v186) = 1;
      if ( v39 )
      {
        v109 = v131;
        if ( v131 )
        {
          v110 = v137 | v128;
          v111 = (int *)v14;
          v112 = v131;
          do
          {
            *(int *)((char *)v111 + (char *)v82 - (char *)v14) = 0;
            *v111++ = v110;
            --v112;
          }
          while ( v112 );
        }
        goto LABEL_281;
      }
      *v82 = 0;
      *v14 = v137 | v128;
    }
    v109 = v131;
  }
LABEL_281:
  if ( v107 )
  {
    v116 = v39 != 0 ? v148 : 0;
    SepConstrainByConstraintMask((int)v160, v128, (char *)v14, (char *)v82, 0LL, v116, &v133);
    SepConstrainByConstraintMask(v163, v128, (char *)v14, (char *)v82, 0LL, v116, &v134);
  }
  v117 = v139;
  *v139 = *v82;
  v118 = v141;
  *v141 = *v14;
  v130 = *v82;
  v119 = v146;
  if ( SepRmEnforceCap && HIBYTE(v127) && *v82 >= 0 )
  {
    *v117 = *v146;
    *v118 &= *(_DWORD *)v155;
    v130 = *v119;
    v117 = v139;
  }
  v39 = a12;
  if ( a12 )
  {
    for ( i = 1; ; i = *(_DWORD *)&v135[1] + 1 )
    {
      *(_DWORD *)&v135[1] = i;
      if ( i >= v109 )
      {
        break;
      }
      v117[i] = v82[i];
      v118[i] = v14[i];
      if ( SepRmEnforceCap && HIBYTE(v127) && v82[i] >= 0 )
      {
        v117[i] = v119[i];
        v118[i] &= *((_DWORD *)v155 + i);
        v117 = v139;
      }
    }
  }
  v24 = 0;
  v126 = 0;
LABEL_299:
  if ( v138 && Object )
  {
    if ( v133 || v134 )
    {
LABEL_308:
      v121 = KeGetCurrentThread();
      --v121->KernelApcDisable;
      v122 = (PERESOURCE *)Object;
      ExAcquireResourceSharedLite(*((PERESOURCE *)Object + 6), 1u);
      if ( LOBYTE(v135[0]) )
      {
        v123 = v169;
      }
      else
      {
        v123 = *((_QWORD *)Object + 138);
      }
      SeLogAccessFailure((const void ***)Object, 0LL, 0LL, v123, v138, v137 | v128, v130 >= 0);
      ExReleaseResourceLite(v122[6]);
      KeLeaveCriticalRegion();
      v24 = v126;
LABEL_312:
      if ( v24 >= 0
        && v130 < 0
        && !HIDWORD(v185)
        && (*((_DWORD *)Object + 50) & 0x4000) != 0
        && SepLpacCausedAccessFailure((__int64)&v185, v128) )
      {
        SepLogLpacAccessFailure();
      }
      goto LABEL_318;
    }
    if ( HIDWORD(v185) || (*((_DWORD *)Object + 50) & 0x4000) == 0 )
    {
      goto LABEL_312;
    }
    if ( v24 >= 0 )
    {
      if ( v130 >= 0 && !HIBYTE(v186) )
      {
        goto LABEL_312;
      }
      goto LABEL_308;
    }
  }
LABEL_318:
  if ( v39 )
  {
    if ( v14 )
    {
      ExFreePoolWithTag(v14, 0);
    }
    if ( v155 )
    {
      ExFreePoolWithTag(v155, 0);
    }
  }
  if ( Object )
  {
    ObfDereferenceObjectWithTag(Object, 'trhS');
  }
  if ( v158 )
  {
    SeFreeCapturedObjectTypeList(v158);
  }
  if ( v159 )
  {
    SeReleaseSid((void *)v159, v127, 1);
  }
  if ( v138 )
  {
    SeReleaseSecurityDescriptor((void *)v138, v127, 0);
  }
  if ( v129 )
  {
    SepRmDereferenceCap(v156);
  }
  if ( v164 )
  {
    ExFreePoolWithTag(v164, 0);
  }
  SepFreeResourceInfo((char *)v149);
  return (unsigned int)v24;
}
