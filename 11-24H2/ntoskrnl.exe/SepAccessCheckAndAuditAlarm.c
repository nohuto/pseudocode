/*
 * XREFs of SepAccessCheckAndAuditAlarm
 * Callers:
 *     NtAccessCheckAndAuditAlarm
 *     NtAccessCheckByTypeAndAuditAlarm
 *     NtAccessCheckByTypeResultListAndAuditAlarm
 *     NtAccessCheckByTypeResultListAndAuditAlarmByHandle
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
 *     ObfDereferenceObject
 *     ObReferenceObjectByHandle
 *     ProbeForWrite
 *     RtlOwnerAcesPresent
 *     RtlWriteULongToUser
 *     SeCaptureObjectTypeList
 *     SeCaptureSecurityDescriptor
 *     SeCaptureSid
 *     SeCaptureSubjectContext
 *     SeCheckAuditPrivilege
 *     SeFreeCapturedObjectTypeList
 *     SeIsPermissiveLearningModeEnabled
 *     SeLockSubjectContext
 *     SeLogAccessFailure
 *     SepAccessCheck
 *     SepAdtAuditObjectAccessWithContext
 *     SepAdtAuditThisEventWithContext
 *     SepAdtOpenObjectAuditAlarm
 *     SepAdtPrivilegeObjectAuditAlarm
 *     SepAuditFailed
 *     SepBuildCapeSecurityDescriptor
 *     SepConstrainByConstraintMask
 *     SepConstrainByMandatory
 *     SepCopyObjectTypeList
 *     SepExamineGlobalSaclEx
 *     SepExamineSaclEx
 *     SepFilterCheck
 *     SepFilterToDiscretionary
 *     SepFreeResourceInfo
 *     SepGetScopedPolicySid
 *     SepLocateTokenTrustLevel
 *     SepLogLpacAccessFailure
 *     SepLpacCausedAccessFailure
 *     SepMandatoryAccessCheck
 *     SepMandatoryIntegrityCheck
 *     SepMandatoryToDiscretionary
 *     SepMergeObjectTypeListAccesses
 *     SepProbeAndCaptureString_U
 *     SePrivilegePolicyCheck
 *     SepRmDereferenceCap
 *     SepRmReferenceFindCap
 *     SepTokenIsOwner
 *     SepTrustLevelCheck
 *     SeReleaseSecurityDescriptor
 *     SeReleaseSid
 *     SeReleaseSubjectContext
 *     SeTokenIsRestricted
 *     SeUnlockSubjectContext
 */

__int64 __fastcall SepAccessCheckAndAuditAlarm(
        unsigned __int64 a1,
        __int64 a2,
        void **a3,
        unsigned __int64 a4,
        unsigned __int64 a5,
        void *a6,
        void *a7,
        int a8,
        int a9,
        char a10,
        __int64 a11,
        unsigned int a12,
        __int64 a13,
        volatile void *a14,
        volatile void *a15,
        _BYTE *a16,
        char a17)
{
  __int64 v18; // rdi
  PACCESS_TOKEN v19; // rbx
  __int64 v20; // r12
  unsigned int *v21; // r15
  signed int v22; // edi
  __int64 v23; // r12
  __int64 v24; // rcx
  __int64 v25; // rcx
  void *v26; // rcx
  char v27; // r13
  NTSTATUS v28; // eax
  _DWORD *v29; // rbx
  PACCESS_TOKEN PrimaryToken; // rax
  __int16 v31; // cx
  __int64 v32; // rax
  char *v33; // rax
  __int64 v34; // rax
  char *v35; // rax
  __int64 v36; // r8
  __int64 v37; // r9
  char v38; // r13
  __int64 v39; // rcx
  PVOID v40; // rbx
  unsigned int i; // r12d
  char v42; // al
  char v43; // al
  _DWORD *v44; // rbx
  int v45; // eax
  char v46; // r15
  __int64 v47; // rbx
  unsigned int *Pool2; // rax
  int *v49; // r13
  int *v50; // rcx
  __int64 v51; // rdx
  char IsOwner; // al
  __int16 v53; // dx
  __int64 v54; // rax
  char v55; // r15
  __int16 v56; // cx
  ACL *v57; // rcx
  ACL *v58; // rax
  void *ScopedPolicySid; // rax
  int Cap; // eax
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *v61; // rdx
  __int64 v62; // rcx
  unsigned int v63; // eax
  int v64; // edx
  char v65; // al
  char v66; // cl
  __int64 v67; // rbx
  unsigned int *v68; // rax
  int *v69; // rcx
  __int64 v70; // rdx
  __int64 v71; // rdi
  SIZE_T v72; // rbx
  unsigned int *v73; // rax
  _DWORD *v74; // rax
  unsigned int v75; // eax
  __int64 v76; // rbx
  PVOID v77; // r8
  int v78; // eax
  int v79; // edx
  _QWORD *v80; // rax
  void *v81; // r10
  void *v82; // rdx
  void *v83; // rcx
  void *v84; // r9
  int v85; // eax
  _QWORD *v86; // rax
  void *v87; // r8
  void *v88; // rdx
  void *v89; // rcx
  void *v90; // r9
  unsigned int v91; // ebx
  int v92; // ecx
  int v93; // ebx
  int v94; // edx
  char v95; // al
  int *v96; // rcx
  char *v97; // r8
  int v98; // edx
  char v99; // al
  char v100; // cl
  __int64 v101; // rbx
  unsigned int *v102; // rax
  int *v103; // rcx
  __int64 v104; // rdx
  __int64 v105; // rdi
  SIZE_T v106; // rbx
  unsigned int *v107; // rax
  _DWORD *v108; // rax
  unsigned int v109; // eax
  __int64 v110; // rbx
  PVOID v111; // r8
  int v112; // eax
  int v113; // edx
  _QWORD *v114; // rax
  void *v115; // r10
  void *v116; // rdx
  void *v117; // rcx
  void *v118; // r9
  int v119; // eax
  _QWORD *v120; // rax
  void *v121; // r8
  void *v122; // rdx
  void *v123; // rcx
  void *v124; // r9
  unsigned int v125; // ebx
  int v126; // ecx
  int v127; // edx
  int *v128; // rcx
  char *v129; // r8
  unsigned int v130; // ebx
  PERESOURCE *v131; // rbx
  struct _KTHREAD *CurrentThread; // rax
  bool v133; // bl
  char v134; // di
  _DWORD *v135; // rax
  char v136; // al
  char v137; // dl
  PACCESS_TOKEN v138; // r10
  _WORD *v139; // rdi
  __int16 v140; // cx
  char *v141; // rdx
  __int64 v142; // rdx
  char *v143; // rcx
  __int64 v144; // rcx
  unsigned int v145; // ebx
  unsigned int v146; // r12d
  PACCESS_TOKEN v147; // r8
  __int16 v148; // ax
  char *v149; // rdx
  unsigned int v150; // ecx
  char v151; // di
  char v152; // di
  int v153; // eax
  int v154; // ebx
  _DWORD *v155; // r8
  _DWORD *v156; // r9
  char v157; // r10
  unsigned int k; // ecx
  unsigned int j; // edx
  _DWORD *v160; // rdx
  _DWORD *v161; // rcx
  int Object; // [rsp+20h] [rbp-318h]
  char v164; // [rsp+30h] [rbp-308h]
  char AccessMode; // [rsp+A0h] [rbp-298h]
  char v166; // [rsp+A1h] [rbp-297h] BYREF
  char v167; // [rsp+A2h] [rbp-296h] BYREF
  char v168; // [rsp+A3h] [rbp-295h]
  char v169; // [rsp+A4h] [rbp-294h]
  char v170; // [rsp+A5h] [rbp-293h]
  int v171; // [rsp+A8h] [rbp-290h]
  char v172; // [rsp+ACh] [rbp-28Ch]
  char v173; // [rsp+ADh] [rbp-28Bh]
  char v174; // [rsp+AEh] [rbp-28Ah]
  int v175; // [rsp+B0h] [rbp-288h] BYREF
  char v176; // [rsp+B4h] [rbp-284h] BYREF
  char v177[3]; // [rsp+B5h] [rbp-283h] BYREF
  unsigned int v178; // [rsp+B8h] [rbp-280h] BYREF
  int v179; // [rsp+C0h] [rbp-278h]
  char v180; // [rsp+C8h] [rbp-270h] BYREF
  char v181; // [rsp+C9h] [rbp-26Fh] BYREF
  char v182; // [rsp+CAh] [rbp-26Eh] BYREF
  char v183[5]; // [rsp+CBh] [rbp-26Dh] BYREF
  PVOID v184; // [rsp+D0h] [rbp-268h]
  PVOID v185; // [rsp+D8h] [rbp-260h] BYREF
  unsigned int v186; // [rsp+E0h] [rbp-258h] BYREF
  unsigned __int16 v187[2]; // [rsp+E4h] [rbp-254h] BYREF
  int v188; // [rsp+E8h] [rbp-250h]
  PACCESS_TOKEN Token; // [rsp+F0h] [rbp-248h]
  char v190; // [rsp+F8h] [rbp-240h]
  char v191; // [rsp+FCh] [rbp-23Ch]
  char v192; // [rsp+FDh] [rbp-23Bh]
  int v193; // [rsp+100h] [rbp-238h]
  char v194; // [rsp+104h] [rbp-234h]
  char v195; // [rsp+105h] [rbp-233h]
  bool v196; // [rsp+107h] [rbp-231h]
  int v197; // [rsp+108h] [rbp-230h]
  int v198; // [rsp+10Ch] [rbp-22Ch]
  unsigned int v199; // [rsp+110h] [rbp-228h]
  int v200; // [rsp+114h] [rbp-224h] BYREF
  int v201; // [rsp+118h] [rbp-220h] BYREF
  unsigned int *v202; // [rsp+120h] [rbp-218h]
  PVOID v203; // [rsp+128h] [rbp-210h] BYREF
  unsigned int v204; // [rsp+130h] [rbp-208h]
  int *v205; // [rsp+138h] [rbp-200h]
  __int64 v206; // [rsp+140h] [rbp-1F8h] BYREF
  struct _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+148h] [rbp-1F0h] BYREF
  unsigned int v208; // [rsp+168h] [rbp-1D0h]
  int v209; // [rsp+16Ch] [rbp-1CCh]
  unsigned int v210; // [rsp+170h] [rbp-1C8h]
  __int64 v211; // [rsp+178h] [rbp-1C0h] BYREF
  unsigned int v212; // [rsp+180h] [rbp-1B8h]
  ACL *v213; // [rsp+188h] [rbp-1B0h]
  volatile void *Address; // [rsp+190h] [rbp-1A8h]
  volatile void *v215; // [rsp+198h] [rbp-1A0h]
  __int64 v216; // [rsp+1A0h] [rbp-198h] BYREF
  int v217; // [rsp+1A8h] [rbp-190h] BYREF
  PVOID v218; // [rsp+1B0h] [rbp-188h] BYREF
  PVOID v219; // [rsp+1B8h] [rbp-180h] BYREF
  PVOID P; // [rsp+1C0h] [rbp-178h] BYREF
  int v221; // [rsp+1C8h] [rbp-170h] BYREF
  int v222; // [rsp+1CCh] [rbp-16Ch] BYREF
  int v223; // [rsp+1D0h] [rbp-168h]
  __int64 v224; // [rsp+1D8h] [rbp-160h] BYREF
  PVOID v225; // [rsp+1E0h] [rbp-158h] BYREF
  PVOID v226; // [rsp+1E8h] [rbp-150h] BYREF
  unsigned __int64 v227; // [rsp+1F0h] [rbp-148h]
  __int64 v228; // [rsp+1F8h] [rbp-140h]
  void *Src; // [rsp+200h] [rbp-138h]
  __int64 v230; // [rsp+208h] [rbp-130h] BYREF
  PVOID v231; // [rsp+210h] [rbp-128h]
  unsigned __int64 v232; // [rsp+218h] [rbp-120h]
  unsigned __int64 v233; // [rsp+220h] [rbp-118h]
  volatile void *v234; // [rsp+238h] [rbp-100h]
  volatile void *v235; // [rsp+240h] [rbp-F8h]
  _BYTE *v236; // [rsp+248h] [rbp-F0h]
  PACCESS_TOKEN ClientToken; // [rsp+250h] [rbp-E8h]
  PVOID v238; // [rsp+258h] [rbp-E0h] BYREF
  __int64 v239; // [rsp+260h] [rbp-D8h]
  __int128 v240; // [rsp+268h] [rbp-D0h] BYREF
  unsigned __int64 v241; // [rsp+278h] [rbp-C0h]
  void **v242; // [rsp+280h] [rbp-B8h]
  unsigned __int64 v243; // [rsp+288h] [rbp-B0h]
  unsigned __int64 v244; // [rsp+290h] [rbp-A8h]
  _OWORD SecurityDescriptor[2]; // [rsp+298h] [rbp-A0h] BYREF
  __int64 v246; // [rsp+2B8h] [rbp-80h]
  __int128 v247; // [rsp+2C0h] [rbp-78h] BYREF
  __int64 v248; // [rsp+2D0h] [rbp-68h]
  int v249; // [rsp+2D8h] [rbp-60h]
  __int128 v250; // [rsp+2E0h] [rbp-58h] BYREF

  v232 = a4;
  v241 = a1;
  v204 = a12;
  v239 = (__int64)a16;
  v18 = a13;
  v215 = a14;
  Address = a15;
  v244 = a1;
  v230 = a2;
  v242 = a3;
  v243 = a4;
  v233 = a5;
  v19 = a6;
  Token = a6;
  v227 = (unsigned __int64)a6;
  Src = a7;
  v228 = a11;
  v20 = a12;
  v179 = a12;
  v208 = a12;
  v234 = a14;
  v235 = a15;
  v236 = a16;
  memset(&SubjectContext, 0, sizeof(SubjectContext));
  v171 = 0;
  v178 = 0;
  v21 = 0LL;
  v174 = 0;
  v175 = -1073741823;
  v221 = 0;
  v184 = 0LL;
  v222 = 0;
  v205 = 0LL;
  v197 = 0;
  v198 = 0;
  v190 = 0;
  v225 = 0LL;
  v218 = 0LL;
  v226 = 0LL;
  v185 = 0LL;
  v216 = 0LL;
  v206 = 0LL;
  v186 = 0;
  v250 = 0LL;
  P = 0LL;
  v166 = 0;
  v167 = 0;
  v182 = 0;
  v183[0] = 0;
  v195 = 0;
  v173 = 0;
  v172 = 0;
  v180 = 1;
  v181 = 0;
  v231 = 0LL;
  ClientToken = 0LL;
  v191 = 0;
  v240 = 0LL;
  v213 = 0LL;
  memset(SecurityDescriptor, 0, sizeof(SecurityDescriptor));
  v246 = 0LL;
  v211 = 0LL;
  v170 = 0;
  v169 = 0;
  v168 = 0;
  v196 = 0;
  v187[0] = 999;
  v247 = 0LL;
  v248 = 0LL;
  v249 = 0;
  v193 = 0;
  v192 = 0;
  v188 = 0;
  v203 = 0LL;
  v200 = 0;
  v223 = 0;
  v194 = 0;
  v176 = 0;
  v177[0] = 0;
  v219 = 0LL;
  v201 = 0;
  v217 = -1;
  v224 = 0xFFFFFFFFLL;
  AccessMode = KeGetCurrentThread()->PreviousMode;
  v183[1] = AccessMode;
  SeCaptureSubjectContext(&SubjectContext);
  if ( a9 )
  {
    if ( a9 != 1 )
    {
      v22 = -1073741811;
      goto LABEL_419;
    }
    v209 = 7;
  }
  else
  {
    v209 = 2;
  }
  if ( !a3 )
  {
    if ( !SubjectContext.ClientToken )
    {
      v22 = -1073741732;
LABEL_419:
      v29 = 0LL;
      goto LABEL_420;
    }
    if ( SubjectContext.ImpersonationLevel < SecurityIdentification )
    {
      v22 = -1073741659;
      goto LABEL_419;
    }
  }
  if ( !a17 )
  {
    v23 = 0x7FFFFFFF0000LL;
    v24 = 0x7FFFFFFF0000LL;
    if ( (unsigned __int64)Address < 0x7FFFFFFF0000LL )
    {
      v24 = (__int64)Address;
    }
    *(_DWORD *)v24 = *(_DWORD *)v24;
    v25 = 0x7FFFFFFF0000LL;
    if ( (unsigned __int64)v215 < 0x7FFFFFFF0000LL )
    {
      v25 = (__int64)v215;
    }
    *(_DWORD *)v25 = *(_DWORD *)v25;
    goto LABEL_20;
  }
  if ( (_DWORD)v20 && (unsigned int)v20 <= 0x1000 )
  {
    ProbeForWrite(Address, 4 * v20, 4u);
    ProbeForWrite(v215, 4 * v20, 4u);
    v23 = 0x7FFFFFFF0000LL;
    v19 = Token;
LABEL_20:
    if ( (v18 & 3) != 0 )
    {
      ExRaiseDatatypeMisalignment();
    }
    v250 = *(_OWORD *)v18;
    v22 = v171;
    goto LABEL_22;
  }
  v22 = -1073741811;
  v171 = -1073741811;
  v23 = 0x7FFFFFFF0000LL;
LABEL_22:
  if ( v22 < 0 )
  {
    goto LABEL_60;
  }
  if ( a3 )
  {
    v26 = *a3;
    v238 = 0LL;
    v27 = AccessMode;
    v28 = ObReferenceObjectByHandle(v26, 8u, (POBJECT_TYPE)SeTokenObjectType, AccessMode, &v238, 0LL);
    v22 = v28;
    v231 = v238;
    if ( v28 < 0 )
    {
      v231 = 0LL;
      v196 = v28 != STATUS_INVALID_HANDLE;
LABEL_26:
      v29 = v184;
      goto LABEL_421;
    }
    ClientToken = SubjectContext.ClientToken;
    SubjectContext.ClientToken = v238;
    v191 = 1;
  }
  else
  {
    v27 = AccessMode;
  }
  PrimaryToken = SubjectContext.PrimaryToken;
  if ( SubjectContext.ClientToken )
  {
    PrimaryToken = SubjectContext.ClientToken;
  }
  Token = PrimaryToken;
  if ( !SeCheckAuditPrivilege((__int64 *)&SubjectContext, v27) )
  {
    if ( (a10 & 1) == 0 )
    {
      v22 = -1073741727;
      goto LABEL_26;
    }
    v195 = 1;
  }
  if ( (a8 & 0xF0000000) != 0 )
  {
    v22 = -1073741594;
    goto LABEL_26;
  }
  v22 = SeCaptureSecurityDescriptor((__int64)v19, v27, 1, 0, &v185);
  v171 = v22;
  if ( v22 < 0 )
  {
    v185 = 0LL;
    goto LABEL_26;
  }
  if ( !v185 )
  {
LABEL_40:
    v22 = -1073741703;
    goto LABEL_26;
  }
  v31 = *((_WORD *)v185 + 1);
  if ( v31 >= 0 )
  {
    v33 = (char *)*((_QWORD *)v185 + 1);
  }
  else
  {
    v32 = *((unsigned int *)v185 + 1);
    if ( !(_DWORD)v32 )
    {
      goto LABEL_40;
    }
    v33 = (char *)v185 + v32;
  }
  if ( !v33 )
  {
    goto LABEL_40;
  }
  if ( v31 >= 0 )
  {
    v35 = (char *)*((_QWORD *)v185 + 2);
  }
  else
  {
    v34 = *((unsigned int *)v185 + 2);
    if ( !(_DWORD)v34 )
    {
      goto LABEL_40;
    }
    v35 = (char *)v185 + v34;
  }
  if ( !v35 )
  {
    goto LABEL_40;
  }
  if ( (unsigned __int64)v236 < 0x7FFFFFFF0000LL )
  {
    v23 = v239;
  }
  *(_BYTE *)v23 = *(_BYTE *)v23;
  v22 = SepProbeAndCaptureString_U(v241, (__int64)&v225);
  v171 = v22;
  if ( v22 >= 0 )
  {
    v22 = SepProbeAndCaptureString_U(v232, (__int64)&v218);
    v171 = v22;
    if ( v22 >= 0 )
    {
      v22 = SepProbeAndCaptureString_U(v233, (__int64)&v226);
      v171 = v22;
    }
  }
  v38 = v223;
  if ( v22 < 0 )
  {
    goto LABEL_60;
  }
  if ( !Src || (v22 = SeCaptureSid(Src, AccessMode, v36, v37, Object, 1, (PSID *)&v216), v22 >= 0) )
  {
    v22 = SeCaptureObjectTypeList(v228, v179, AccessMode, &v206);
    if ( v22 < 0 )
    {
      goto LABEL_60;
    }
    v40 = v185;
    v22 = SepTrustLevelCheck(v39, (__int64)v185, &SubjectContext, 0LL, 0LL, 1, &v217);
    if ( v22 < 0 )
    {
      goto LABEL_60;
    }
    i = a8;
    v22 = SepFilterToDiscretionary(&v217, a8);
    v171 = v22;
    v42 = v176;
    if ( v22 < 0 )
    {
      v42 = 1;
    }
    v176 = v42;
    if ( v22 < 0 )
    {
      goto LABEL_89;
    }
    v22 = SepFilterCheck((__int64)v40, &v203, (__int64)Token, 1, (__int64)&v224);
    if ( v22 < 0 )
    {
      goto LABEL_60;
    }
    v22 = SepFilterToDiscretionary(&v224, i);
    v171 = v22;
    v43 = v177[0];
    if ( v22 < 0 )
    {
      v43 = 1;
    }
    v177[0] = v43;
    if ( v22 < 0 )
    {
LABEL_89:
      v44 = Token;
      v46 = v193;
    }
    else
    {
      v44 = Token;
      v22 = SepMandatoryIntegrityCheck(&v250, (__int64)v185, 0, (__int64)Token, 1, (__int64)&v240);
      if ( v22 < 0 )
      {
        goto LABEL_60;
      }
      v22 = SepMandatoryToDiscretionary(&v240, i);
      v171 = v22;
      if ( (v22 < 0 || (i & 0x2000000) != 0) && (v44[50] & 0x4000) != 0 )
      {
        v45 = (unsigned __int8)v193;
        if ( HIDWORD(v240) <= 0x2000 )
        {
          v45 = 1;
        }
        v193 = v45;
      }
      if ( (unsigned int)Feature_OutsideInProtection__private_IsEnabledDeviceUsageNoInline()
        && ((int)SepMandatoryAccessCheck((__int64)v185, &SubjectContext, 0LL, 1, i, &v201) < 0
         || (i & v201 & 0xFDFFFFFF) != 0) )
      {
        if ( (unsigned int)Feature_3319421240__private_IsEnabledDeviceUsageNoInline() )
        {
          RtlWriteULongToUser(Address, -1073741376);
          RtlWriteULongToUser(v215, 0);
          v22 = -1073741376;
        }
        else
        {
          *(_DWORD *)v215 = 0;
          v22 = -1073741376;
          *(_DWORD *)Address = -1073741376;
        }
        goto LABEL_60;
      }
      v46 = v193;
      if ( v22 >= 0 || (_BYTE)v193 )
      {
        v22 = SePrivilegePolicyCheck(&a8, &v186, (__int64 *)&SubjectContext, 0LL, (__int64)&P, AccessMode);
        v171 = v22;
        i = a8;
        if ( !a8 )
        {
          if ( v186 )
          {
            v38 = 1;
          }
        }
      }
    }
    SeLockSubjectContext(&SubjectContext);
    if ( v22 < 0 && !v46 )
    {
      v167 = 1;
      v175 = v22;
      if ( a17 )
      {
        v47 = (unsigned int)v179;
        Pool2 = (unsigned int *)ExAllocatePool2(POOL_FLAG_PAGED, 8LL * (unsigned int)v179, 'aGeS');
        v21 = Pool2;
        v202 = Pool2;
        if ( !Pool2 )
        {
          SeUnlockSubjectContext(&SubjectContext);
          v22 = -1073741670;
          goto LABEL_60;
        }
        v174 = 1;
        v49 = (int *)&Pool2[v179];
        if ( v179 )
        {
          v50 = (int *)&Pool2[v179];
          v51 = 0x3FFFFFFFFFFFFFFFLL * (unsigned int)v179;
          do
          {
            v50[v51] = v178;
            *v50++ = v175;
            --v47;
          }
          while ( v47 );
        }
        goto LABEL_329;
      }
      goto LABEL_244;
    }
    IsOwner = SepTokenIsOwner((__int64)v44, (__int64)v185);
    v168 = IsOwner;
    if ( !SepRmEnforceCap )
    {
      goto LABEL_107;
    }
    v53 = *((_WORD *)v185 + 1);
    if ( (v53 & 0x10) == 0 || KeGetCurrentIrql() >= 2u )
    {
LABEL_106:
      v44 = Token;
LABEL_107:
      v55 = v170;
      v22 = v171;
      goto LABEL_108;
    }
    if ( v53 >= 0 )
    {
      v58 = (ACL *)*((_QWORD *)v185 + 3);
    }
    else
    {
      v54 = *((unsigned int *)v185 + 3);
      if ( !(_DWORD)v54 )
      {
        v213 = 0LL;
LABEL_105:
        IsOwner = v168;
        goto LABEL_106;
      }
      v58 = (ACL *)((char *)v185 + v54);
    }
    v213 = v58;
    if ( v58 )
    {
      ScopedPolicySid = (void *)SepGetScopedPolicySid((__int64)v58);
      if ( ScopedPolicySid )
      {
        Cap = SepRmReferenceFindCap(ScopedPolicySid, (PRTL_DYNAMIC_HASH_TABLE_ENTRY *)&v211);
        v61 = (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)v211;
        if ( Cap < 0 )
        {
          v61 = (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)SepRmDefaultCap;
        }
        v211 = (__int64)v61;
        v22 = 0;
        v171 = 0;
        v55 = 1;
        v170 = 1;
        v44 = Token;
        IsOwner = v168;
LABEL_108:
        i = a8;
        if ( (a8 & 0x2060000) == 0 || !IsOwner )
        {
          goto LABEL_128;
        }
        v56 = *((_WORD *)v185 + 1);
        if ( (v56 & 4) == 0 )
        {
          goto LABEL_111;
        }
        if ( v56 >= 0 )
        {
          v57 = (ACL *)*((_QWORD *)v185 + 4);
        }
        else
        {
          v62 = *((unsigned int *)v185 + 4);
          if ( !(_DWORD)v62 )
          {
LABEL_111:
            v57 = 0LL;
            goto LABEL_123;
          }
          v57 = (ACL *)((char *)v185 + v62);
        }
LABEL_123:
        if ( !RtlOwnerAcesPresent(v57) )
        {
          if ( (i & 0x2000000) != 0 )
          {
            v188 = 393216;
            v63 = v186 | 0x60000;
          }
          else
          {
            v188 = i & 0x60000;
            v63 = v186 | i & 0x60000;
          }
          v186 = v63;
          i &= 0xFFF9FFFF;
          a8 = i;
        }
LABEL_128:
        if ( (unsigned int)Feature_DecoupleAppContainerAndIntegrityLevel__private_IsEnabledDeviceUsageNoInline() )
        {
          if ( !i && (!v55 || v38) && ((v44[50] & 0x6000) == 0x2000 || !v188) )
          {
            v178 = v186;
            if ( v186 )
            {
              v64 = 0;
              v65 = 0;
              v66 = 1;
            }
            else
            {
              v64 = -1073741790;
              v65 = 1;
              v66 = 0;
            }
            v166 = v66;
            v167 = v65;
            v175 = v64;
            if ( a17 )
            {
              v67 = (unsigned int)v179;
              v68 = (unsigned int *)ExAllocatePool2(POOL_FLAG_PAGED, 8LL * (unsigned int)v179, 'aGeS');
              v21 = v68;
              v202 = v68;
              if ( v68 )
              {
                v174 = 1;
                v49 = (int *)&v68[v179];
                if ( v179 )
                {
                  v69 = (int *)&v68[v179];
                  v70 = 0x3FFFFFFFFFFFFFFFLL * (unsigned int)v179;
                  do
                  {
                    v69[v70] = v178;
                    *v69++ = v175;
                    --v67;
                  }
                  while ( v67 );
                }
                goto LABEL_329;
              }
LABEL_139:
              v22 = -1073741670;
              SeUnlockSubjectContext(&SubjectContext);
              goto LABEL_60;
            }
            goto LABEL_244;
          }
          v71 = v208;
          v227 = v208;
          v72 = 8LL * v208;
          if ( a17 )
          {
            v73 = (unsigned int *)ExAllocatePool2(POOL_FLAG_PAGED, 8LL * v208, 'aGeS');
            v21 = v73;
            v202 = v73;
            if ( !v73 )
            {
              goto LABEL_139;
            }
            v174 = 1;
            v49 = (int *)&v73[v71];
          }
          else
          {
            v21 = &v178;
            v202 = &v178;
            v49 = &v175;
          }
          LODWORD(v247) = v188;
          SepAccessCheck(
            (__int64)v185,
            (unsigned __int8 *)v216,
            (__int64)SubjectContext.PrimaryToken,
            (__int64)Token,
            i,
            (__int128 *)v206,
            v179,
            &v250,
            v186,
            AccessMode,
            v21,
            0LL,
            v49,
            a17,
            v168,
            (__int64)&v247,
            &v203,
            &v166,
            &v167);
          if ( SepRmEnforceCap && *v49 >= 0 && v170 )
          {
            if ( a17 )
            {
              v74 = ExAllocatePool2(POOL_FLAG_PAGED, v72, 'aGeS');
              v29 = v74;
              v184 = v74;
              if ( !v74 )
              {
LABEL_153:
                SeUnlockSubjectContext(&SubjectContext);
                SeReleaseSubjectContext(&SubjectContext);
                v22 = -1073741670;
                goto LABEL_420;
              }
              v205 = &v74[v71];
            }
            else
            {
              v184 = &v221;
              v205 = &v222;
            }
            if ( v179 )
            {
              v22 = SepCopyObjectTypeList(v206, v179, &v219);
              v171 = v22;
              if ( v22 < 0 )
              {
                goto LABEL_60;
              }
            }
            else
            {
              v22 = v171;
            }
            LOBYTE(v188) = 0;
            v75 = 0;
            v210 = 0;
            for ( i = a8; v75 < *(_DWORD *)(v211 + 60); v210 = v75 )
            {
              v76 = *(_QWORD *)(v211 + 8LL * v75 + 64);
              v228 = v76;
              if ( !*(_QWORD *)(v76 + 24) )
              {
                goto LABEL_196;
              }
              v77 = v203;
              if ( !v203 )
              {
                v78 = AuthzBasepInitializeResourceClaimsFromSacl((__int64)v213, &v203);
                v79 = (unsigned __int8)v188;
                if ( v78 < 0 )
                {
                  v79 = 1;
                }
                v188 = v79;
                v77 = v203;
              }
              v80 = (_QWORD *)*((_QWORD *)Token + 137);
              v81 = v80 ? (void *)v80[75] : 0LL;
              v82 = v80 ? (void *)v80[73] : 0LL;
              v83 = v80 ? (void *)v80[74] : 0LL;
              v84 = v80 ? (void *)v80[72] : 0LL;
              v85 = AuthzBasepEvaluateAceCondition(
                      (__int64)Token,
                      *((_QWORD *)Token + 97),
                      v77,
                      v84,
                      v83,
                      v82,
                      v81,
                      *(_DWORD **)(v76 + 24),
                      *(_DWORD *)(v76 + 16),
                      1,
                      0,
                      &v200);
              v22 = v85;
              v171 = v85;
              if ( v200 == 1 )
              {
                goto LABEL_196;
              }
              if ( v85 < 0 )
              {
                goto LABEL_60;
              }
              if ( SeTokenIsRestricted(Token) )
              {
                v86 = (_QWORD *)*((_QWORD *)Token + 137);
                v87 = v86 ? (void *)v86[75] : 0LL;
                v88 = v86 ? (void *)v86[73] : 0LL;
                v89 = v86 ? (void *)v86[74] : 0LL;
                v90 = v86 ? (void *)v86[72] : 0LL;
                v22 = AuthzBasepEvaluateAceCondition(
                        (__int64)Token,
                        *((_QWORD *)Token + 97),
                        v203,
                        v90,
                        v89,
                        v88,
                        v87,
                        *(_DWORD **)(v76 + 24),
                        *(_DWORD *)(v76 + 16),
                        1,
                        1,
                        &v200);
                v171 = v22;
                if ( v22 < 0 )
                {
                  goto LABEL_60;
                }
              }
              if ( (_BYTE)v188 || v200 == 1 )
              {
LABEL_196:
                if ( (*(_DWORD *)(v76 + 48) & 1) != 0 )
                {
                  if ( (i & 0x2000000) != 0 )
                  {
                    v91 = i;
                  }
                  else
                  {
                    v91 = i | v186;
                  }
                  v199 = 0;
                }
                else
                {
                  v91 = i;
                  v199 = v186;
                }
                v22 = SepBuildCapeSecurityDescriptor(SecurityDescriptor, *(unsigned __int8 **)(v228 + 32), v213);
                v171 = v22;
                if ( v22 < 0 )
                {
                  goto LABEL_60;
                }
                SepAccessCheck(
                  (__int64)SecurityDescriptor,
                  (unsigned __int8 *)v216,
                  (__int64)SubjectContext.PrimaryToken,
                  (__int64)SubjectContext.ClientToken,
                  v91,
                  (__int128 *)v219,
                  v179,
                  &v250,
                  v199,
                  AccessMode,
                  (unsigned int *)v184,
                  0LL,
                  v205,
                  a17,
                  v168,
                  (__int64)&v247,
                  &v203,
                  &v180,
                  &v181);
                if ( v169 )
                {
                  v197 &= *(_DWORD *)v184;
                }
                else
                {
                  v197 = *(_DWORD *)v184;
                }
                if ( v219 )
                {
                  SepMergeObjectTypeListAccesses(v206, (__int64)v219, v179);
                }
                v169 = 1;
              }
              v75 = v210 + 1;
            }
            v166 = v180;
            v167 = v181;
            v92 = v197;
            *(_DWORD *)v184 &= v197;
            if ( !v92 )
            {
              *v205 = -1073741790;
              v166 = 0;
              v167 = 1;
            }
          }
          else
          {
            i = a8;
            v22 = v171;
          }
          v93 = i & 0x2000000;
          if ( (i & 0x2000000) != 0 )
          {
            if ( !(_BYTE)v193 || !*(_WORD *)((char *)&v248 + 5) && !SeIsPermissiveLearningModeEnabled((__int64)Token) )
            {
              SepConstrainByMandatory((__int64)&v240, i, (char *)v21, (char *)v49, 0LL, a17 != 0 ? v204 : 0);
            }
            if ( (unsigned int)Feature_OutsideInProtection__private_IsEnabledDeviceUsageNoInline() )
            {
              v178 &= ~v201;
            }
            goto LABEL_326;
          }
          if ( (_BYTE)v193 && !*(_WORD *)((char *)&v248 + 5) )
          {
            if ( SeIsPermissiveLearningModeEnabled((__int64)Token) && !HIDWORD(v247) )
            {
LABEL_224:
              HIBYTE(v248) = 1;
              v166 = 1;
              v167 = 0;
              v178 = i;
              v175 = 0;
              goto LABEL_326;
            }
            v166 = 0;
            v167 = 1;
            v178 = 0;
            v175 = v94;
            v95 = a17;
            if ( a17 && v179 )
            {
              v96 = v49;
              v97 = (char *)v227;
              do
              {
                *(int *)((char *)v96 + (char *)v21 - (char *)v49) = v178;
                *v96++ = v175;
                --v97;
              }
              while ( v97 );
              goto LABEL_326;
            }
LABEL_327:
            if ( v93 )
            {
              v130 = v95 != 0 ? v204 : 0;
              SepConstrainByConstraintMask(v217, i, (char *)v21, (char *)v49, 0LL, v130, &v176);
              SepConstrainByConstraintMask(v224, i, (char *)v21, (char *)v49, 0LL, v130, v177);
            }
            goto LABEL_329;
          }
        }
        else
        {
          if ( !i && (!v55 || v38) && ((v44[50] & 0x2000) != 0 || !v188) )
          {
            v178 = v186;
            if ( v186 )
            {
              v98 = 0;
              v99 = 0;
              v100 = 1;
            }
            else
            {
              v98 = -1073741790;
              v99 = 1;
              v100 = 0;
            }
            v166 = v100;
            v167 = v99;
            v175 = v98;
            if ( a17 )
            {
              v101 = (unsigned int)v179;
              v102 = (unsigned int *)ExAllocatePool2(POOL_FLAG_PAGED, 8LL * (unsigned int)v179, 'aGeS');
              v21 = v102;
              v202 = v102;
              if ( v102 )
              {
                v174 = 1;
                v49 = (int *)&v102[v179];
                if ( v179 )
                {
                  v103 = (int *)&v102[v179];
                  v104 = 0x3FFFFFFFFFFFFFFFLL * (unsigned int)v179;
                  do
                  {
                    v103[v104] = v178;
                    *v103++ = v175;
                    --v101;
                  }
                  while ( v101 );
                }
                goto LABEL_329;
              }
              goto LABEL_139;
            }
LABEL_244:
            v21 = &v178;
            v202 = &v178;
            v49 = &v175;
LABEL_329:
            v131 = (PERESOURCE *)Token;
            if ( !Token )
            {
              goto LABEL_344;
            }
            if ( v176 || v177[0] )
            {
              goto LABEL_337;
            }
            if ( !HIDWORD(v247) && (*((_DWORD *)Token + 50) & 0x4000) != 0 )
            {
              if ( v22 < 0 )
              {
                goto LABEL_344;
              }
              if ( v175 < 0 || HIBYTE(v248) )
              {
LABEL_337:
                CurrentThread = KeGetCurrentThread();
                --CurrentThread->KernelApcDisable;
                ExAcquireResourceSharedLite(v131[6], 1u);
                v133 = v175 >= 0;
                i = a8;
                v134 = a8 | v186;
                v135 = SepLocateTokenTrustLevel(&SubjectContext);
                v164 = v133;
                v131 = (PERESOURCE *)Token;
                SeLogAccessFailure((const void ***)Token, 0LL, 0LL, (ULONGLONG)v135, (__int64)v185, v134, v164);
                ExReleaseResourceLite(v131[6]);
                KeLeaveCriticalRegion();
                v22 = v171;
              }
            }
            if ( v22 >= 0
              && v175 < 0
              && !HIDWORD(v247)
              && ((_DWORD)v131[25] & 0x4000) != 0
              && SepLpacCausedAccessFailure((__int64)&v247, i) )
            {
              SepLogLpacAccessFailure();
            }
LABEL_344:
            if ( v195 )
            {
              goto LABEL_395;
            }
            if ( v209 == 2 )
            {
              if ( v166 )
              {
                v173 = SepAdtAuditObjectAccessWithContext(
                         0LL,
                         (unsigned __int16 *)v218,
                         v166,
                         0,
                         &SubjectContext,
                         0,
                         v187);
              }
              if ( v167 )
              {
                v136 = SepAdtAuditObjectAccessWithContext(
                         0LL,
                         (unsigned __int16 *)v218,
                         0,
                         v167,
                         &SubjectContext,
                         0,
                         v187);
LABEL_350:
                v172 = v136;
                goto LABEL_356;
              }
            }
            else
            {
              if ( v166 )
              {
                v187[0] = 152;
                v173 = SepAdtAuditThisEventWithContext(0x98u, v166, 0, &SubjectContext);
              }
              if ( v167 )
              {
                v187[0] = 152;
                v136 = SepAdtAuditThisEventWithContext(0x98u, 0, v167, &SubjectContext);
                goto LABEL_350;
              }
            }
            v136 = v172;
LABEL_356:
            v137 = v173;
            if ( !v173 && !v136 )
            {
              v146 = v179;
              v151 = a17;
              goto LABEL_382;
            }
            v138 = SubjectContext.PrimaryToken;
            if ( SubjectContext.ClientToken )
            {
              v138 = SubjectContext.ClientToken;
            }
            v139 = v185;
            v140 = *((_WORD *)v185 + 1);
            if ( (v140 & 0x10) == 0 )
            {
              goto LABEL_361;
            }
            if ( v140 >= 0 )
            {
              v141 = (char *)*((_QWORD *)v185 + 3);
              goto LABEL_366;
            }
            v142 = *((unsigned int *)v185 + 3);
            if ( (_DWORD)v142 )
            {
              v141 = (char *)v185 + v142;
            }
            else
            {
LABEL_361:
              v141 = 0LL;
            }
LABEL_366:
            if ( (v140 & 0x10) == 0 )
            {
              goto LABEL_367;
            }
            if ( v140 >= 0 )
            {
              v143 = (char *)*((_QWORD *)v185 + 3);
              goto LABEL_372;
            }
            v144 = *((unsigned int *)v185 + 3);
            if ( (_DWORD)v144 )
            {
              v143 = (char *)v185 + v144;
            }
            else
            {
LABEL_367:
              v143 = 0LL;
            }
LABEL_372:
            v145 = i | v186;
            v146 = v179;
            SepExamineSaclEx(
              (__int64)v143,
              (__int64)v141,
              (__int64)v138,
              v145,
              v206,
              v179,
              a17,
              v49,
              v21,
              (unsigned __int8 *)v216,
              v168,
              &v182,
              v183);
            v147 = SubjectContext.PrimaryToken;
            if ( SubjectContext.ClientToken )
            {
              v147 = SubjectContext.ClientToken;
            }
            v148 = v139[1];
            if ( (v148 & 0x10) == 0 )
            {
              goto LABEL_375;
            }
            if ( v148 >= 0 )
            {
              v149 = (char *)*((_QWORD *)v185 + 3);
              goto LABEL_380;
            }
            v150 = *((_DWORD *)v185 + 3);
            if ( v150 )
            {
              v149 = (char *)v185 + v150;
            }
            else
            {
LABEL_375:
              v149 = 0LL;
            }
LABEL_380:
            v151 = a17;
            SepExamineGlobalSaclEx(
              (PCWCH *)v218,
              (__int64)v149,
              (__int64)v147,
              v145,
              v206,
              v146,
              a17,
              v49,
              v21,
              (unsigned __int8 *)v216,
              v168,
              (__int64)&v182,
              v183);
            v137 = v173;
LABEL_382:
            if ( v182 || v183[0] )
            {
              v153 = (unsigned __int8)v198;
              if ( v166 )
              {
                v153 = 1;
              }
              v198 = v153;
              v154 = v209;
              if ( v182 && v137 )
              {
                SepAdtOpenObjectAuditAlarm(
                  v187[0],
                  (const int *)v225,
                  (unsigned __int64 *)((unsigned __int64)&v230 & -(__int64)(v166 != 0)),
                  (unsigned __int16 *)v218,
                  (unsigned __int16 *)v226,
                  (__int16 *)v185,
                  SubjectContext.ClientToken,
                  (_QWORD *)SubjectContext.PrimaryToken,
                  *v21,
                  *v21,
                  (int *)P,
                  1u,
                  (__int64)KeGetCurrentThread()->ApcState.Process[1].Header.WaitListHead.Flink,
                  v209,
                  v206,
                  v146,
                  (_DWORD *)((unsigned __int64)v21 & -(__int64)(v151 != 0)),
                  0LL,
                  0LL);
              }
              if ( v183[0] && v172 )
              {
                SepAdtOpenObjectAuditAlarm(
                  v187[0],
                  (const int *)v225,
                  (unsigned __int64 *)((unsigned __int64)&v230 & -(__int64)(v166 != 0)),
                  (unsigned __int16 *)v218,
                  (unsigned __int16 *)v226,
                  (__int16 *)v185,
                  SubjectContext.ClientToken,
                  (_QWORD *)SubjectContext.PrimaryToken,
                  a8,
                  a8,
                  (int *)P,
                  0,
                  (__int64)KeGetCurrentThread()->ApcState.Process[1].Header.WaitListHead.Flink,
                  v154,
                  v206,
                  v146,
                  (_DWORD *)((unsigned __int64)v21 & -(__int64)(v151 != 0)),
                  0LL,
                  0LL);
              }
            }
            else if ( P && v166 )
            {
              SepAdtPrivilegeObjectAuditAlarm(
                (const int *)v225,
                (unsigned __int16 *)v218,
                (unsigned __int16 *)v226,
                (unsigned __int64)&v230,
                (__int64)SubjectContext.ClientToken,
                (__int64)SubjectContext.PrimaryToken,
                (__int64)KeGetCurrentThread()->ApcState.Process[1].Header.WaitListHead.Flink,
                a8,
                (unsigned int *)P,
                v166);
              v152 = 0;
              goto LABEL_396;
            }
LABEL_395:
            v152 = v198;
LABEL_396:
            SeUnlockSubjectContext(&SubjectContext);
            if ( a17 )
            {
              v212 = 0;
              v155 = v215;
              v156 = Address;
              v157 = v169;
              if ( v49 )
              {
                for ( j = 0; ; ++j )
                {
                  v212 = j;
                  if ( j >= v179 )
                  {
                    break;
                  }
                  v156[j] = v49[j];
                  v155[j] = v21[j];
                  if ( SepRmEnforceCap && v157 && v49[j] >= 0 )
                  {
                    v156[j] = v205[j];
                    v155[j] &= *((_DWORD *)v184 + j);
                  }
                }
              }
              else
              {
                for ( k = 0; ; ++k )
                {
                  v212 = k;
                  if ( k >= v179 )
                  {
                    break;
                  }
                  v156[k] = v175;
                  v155[k] = v178;
                  if ( SepRmEnforceCap && v157 && v175 >= 0 )
                  {
                    v156[k] = v175;
                    v155[k] &= v178;
                  }
                }
              }
            }
            else
            {
              v160 = Address;
              *(_DWORD *)Address = v175;
              v161 = v215;
              *(_DWORD *)v215 = v178;
              if ( SepRmEnforceCap )
              {
                v29 = v184;
                if ( v169 && v175 >= 0 )
                {
                  *v160 = *v205;
                  *v161 &= *v29;
                }
                goto LABEL_417;
              }
            }
            v29 = v184;
LABEL_417:
            *v236 = v152;
            v22 = 0;
            v171 = 0;
            v27 = AccessMode;
            goto LABEL_421;
          }
          v105 = v208;
          v227 = v208;
          v106 = 8LL * v208;
          if ( a17 )
          {
            v107 = (unsigned int *)ExAllocatePool2(POOL_FLAG_PAGED, 8LL * v208, 'aGeS');
            v21 = v107;
            v202 = v107;
            if ( !v107 )
            {
              goto LABEL_139;
            }
            v174 = 1;
            v49 = (int *)&v107[v105];
          }
          else
          {
            v21 = &v178;
            v202 = &v178;
            v49 = &v175;
          }
          LODWORD(v247) = v188;
          SepAccessCheck(
            (__int64)v185,
            (unsigned __int8 *)v216,
            (__int64)SubjectContext.PrimaryToken,
            (__int64)Token,
            i,
            (__int128 *)v206,
            v179,
            &v250,
            v186,
            AccessMode,
            v21,
            0LL,
            v49,
            a17,
            v168,
            (__int64)&v247,
            &v203,
            &v166,
            &v167);
          if ( SepRmEnforceCap && *v49 >= 0 && v170 )
          {
            if ( a17 )
            {
              v108 = ExAllocatePool2(POOL_FLAG_PAGED, v106, 'aGeS');
              v29 = v108;
              v184 = v108;
              if ( !v108 )
              {
                goto LABEL_153;
              }
              v205 = &v108[v105];
            }
            else
            {
              v184 = &v221;
              v205 = &v222;
            }
            if ( v179 )
            {
              v22 = SepCopyObjectTypeList(v206, v179, &v219);
              v171 = v22;
              if ( v22 < 0 )
              {
                goto LABEL_60;
              }
            }
            else
            {
              v22 = v171;
            }
            LOBYTE(v201) = 0;
            v109 = 0;
            v199 = 0;
            for ( i = a8; v109 < *(_DWORD *)(v211 + 60); v199 = v109 )
            {
              v110 = *(_QWORD *)(v211 + 8LL * v109 + 64);
              v228 = v110;
              if ( !*(_QWORD *)(v110 + 24) )
              {
                goto LABEL_296;
              }
              v111 = v203;
              if ( !v203 )
              {
                v112 = AuthzBasepInitializeResourceClaimsFromSacl((__int64)v213, &v203);
                v113 = (unsigned __int8)v201;
                if ( v112 < 0 )
                {
                  v113 = 1;
                }
                v201 = v113;
                v111 = v203;
              }
              v114 = (_QWORD *)*((_QWORD *)Token + 137);
              v115 = v114 ? (void *)v114[75] : 0LL;
              v116 = v114 ? (void *)v114[73] : 0LL;
              v117 = v114 ? (void *)v114[74] : 0LL;
              v118 = v114 ? (void *)v114[72] : 0LL;
              v119 = AuthzBasepEvaluateAceCondition(
                       (__int64)Token,
                       *((_QWORD *)Token + 97),
                       v111,
                       v118,
                       v117,
                       v116,
                       v115,
                       *(_DWORD **)(v110 + 24),
                       *(_DWORD *)(v110 + 16),
                       1,
                       0,
                       &v200);
              v22 = v119;
              v171 = v119;
              if ( v200 == 1 )
              {
                goto LABEL_296;
              }
              if ( v119 < 0 )
              {
                goto LABEL_60;
              }
              if ( SeTokenIsRestricted(Token) )
              {
                v120 = (_QWORD *)*((_QWORD *)Token + 137);
                v121 = v120 ? (void *)v120[75] : 0LL;
                v122 = v120 ? (void *)v120[73] : 0LL;
                v123 = v120 ? (void *)v120[74] : 0LL;
                v124 = v120 ? (void *)v120[72] : 0LL;
                v22 = AuthzBasepEvaluateAceCondition(
                        (__int64)Token,
                        *((_QWORD *)Token + 97),
                        v203,
                        v124,
                        v123,
                        v122,
                        v121,
                        *(_DWORD **)(v110 + 24),
                        *(_DWORD *)(v110 + 16),
                        1,
                        1,
                        &v200);
                v171 = v22;
                if ( v22 < 0 )
                {
                  goto LABEL_60;
                }
              }
              if ( (_BYTE)v201 || v200 == 1 )
              {
LABEL_296:
                if ( (*(_DWORD *)(v110 + 48) & 1) != 0 )
                {
                  if ( (i & 0x2000000) != 0 )
                  {
                    v125 = i;
                  }
                  else
                  {
                    v125 = i | v186;
                  }
                  v208 = 0;
                }
                else
                {
                  v125 = i;
                  v208 = v186;
                }
                v22 = SepBuildCapeSecurityDescriptor(SecurityDescriptor, *(unsigned __int8 **)(v228 + 32), v213);
                v171 = v22;
                if ( v22 < 0 )
                {
                  goto LABEL_60;
                }
                SepAccessCheck(
                  (__int64)SecurityDescriptor,
                  (unsigned __int8 *)v216,
                  (__int64)SubjectContext.PrimaryToken,
                  (__int64)SubjectContext.ClientToken,
                  v125,
                  (__int128 *)v219,
                  v179,
                  &v250,
                  v208,
                  AccessMode,
                  (unsigned int *)v184,
                  0LL,
                  v205,
                  a17,
                  v168,
                  (__int64)&v247,
                  &v203,
                  &v180,
                  &v181);
                if ( v169 )
                {
                  v197 &= *(_DWORD *)v184;
                }
                else
                {
                  v197 = *(_DWORD *)v184;
                }
                if ( v219 )
                {
                  SepMergeObjectTypeListAccesses(v206, (__int64)v219, v179);
                }
                v169 = 1;
              }
              v109 = v199 + 1;
            }
            v166 = v180;
            v167 = v181;
            v126 = v197;
            *(_DWORD *)v184 &= v197;
            if ( !v126 )
            {
              *v205 = -1073741790;
              v166 = 0;
              v167 = 1;
            }
          }
          else
          {
            i = a8;
            v22 = v171;
          }
          v93 = i & 0x2000000;
          if ( (i & 0x2000000) != 0 )
          {
            if ( !(_BYTE)v193 || !*(_WORD *)((char *)&v248 + 5) && !SeIsPermissiveLearningModeEnabled((__int64)Token) )
            {
              SepConstrainByMandatory((__int64)&v240, i, (char *)v21, (char *)v49, 0LL, a17 != 0 ? v204 : 0);
            }
            goto LABEL_326;
          }
          if ( (_BYTE)v193 && !*(_WORD *)((char *)&v248 + 5) )
          {
            if ( SeIsPermissiveLearningModeEnabled((__int64)Token) && !HIDWORD(v247) )
            {
              goto LABEL_224;
            }
            v166 = 0;
            v167 = 1;
            v178 = 0;
            v175 = v127;
            v95 = a17;
            if ( a17 && v179 )
            {
              v128 = v49;
              v129 = (char *)v227;
              do
              {
                *(int *)((char *)v128 + (char *)v21 - (char *)v49) = v178;
                *v128++ = v175;
                --v129;
              }
              while ( v129 );
              goto LABEL_326;
            }
            goto LABEL_327;
          }
        }
LABEL_326:
        v95 = a17;
        goto LABEL_327;
      }
    }
    goto LABEL_105;
  }
  v216 = 0LL;
LABEL_60:
  v29 = v184;
LABEL_420:
  v27 = AccessMode;
LABEL_421:
  if ( v191 )
  {
    ObfDereferenceObject(v231);
    SubjectContext.ClientToken = ClientToken;
  }
  if ( P )
  {
    ExFreePoolWithTag(P, 0);
  }
  SeReleaseSubjectContext(&SubjectContext);
  SeReleaseSecurityDescriptor(v185, v27, 0);
  if ( v225 )
  {
    ExFreePoolWithTag(v225, 0);
  }
  if ( v218 )
  {
    ExFreePoolWithTag(v218, 0);
  }
  if ( v226 )
  {
    ExFreePoolWithTag(v226, 0);
  }
  if ( v216 )
  {
    SeReleaseSid((void *)v216, v27, 1);
  }
  if ( v206 )
  {
    SeFreeCapturedObjectTypeList((void *)v206);
  }
  if ( v174 )
  {
    if ( v21 )
    {
      ExFreePoolWithTag(v21, 0);
    }
    if ( v29 )
    {
      ExFreePoolWithTag(v29, 0);
    }
  }
  if ( v170 )
  {
    SepRmDereferenceCap(v211);
  }
  if ( v219 )
  {
    ExFreePoolWithTag(v219, 0);
  }
  SepFreeResourceInfo((char *)v203);
  if ( v22 == -1073741670 || v196 )
  {
    SepAuditFailed(v22);
  }
  return (unsigned int)v22;
}
