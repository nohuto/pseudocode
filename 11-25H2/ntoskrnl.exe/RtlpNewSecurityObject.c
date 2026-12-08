/*
 * XREFs of RtlpNewSecurityObject
 * Callers:
 *     RtlpNewSecurityObject
 *     SeAssignSecurity
 *     SeAssignSecurityEx2
 * Callees:
 *     __security_check_cookie
 *     ExAcquireResourceSharedLite
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExReleaseResourceLite
 *     KeLeaveCriticalRegionThread
 *     memmove
 *     memset_0
 *     RtlAddProcessTrustLabelAce
 *     RtlCreateAcl
 *     RtlFindAceByType
 *     RtlpCombineAcls
 *     RtlpComputeMergedAcl
 *     RtlpCreateServerAcl
 *     RtlpInheritAcl2
 *     RtlpNewSecurityObject
 *     RtlpNormalizeAcl
 *     RtlpOwnerAcesPresent
 *     RtlpValidTrustSubjectContext
 *     RtlSidDominates
 *     RtlSubAuthoritySid
 *     RtlValidAcl
 *     SeAccessCheck
 *     SepLocateTokenIntegrity
 *     SepLocateTokenTrustLevel
 *     SePrivilegeCheck
 *     SePrivilegedServiceAuditAlarm
 *     SepValidOwnerSubjectContext
 */

__int64 __fastcall RtlpNewSecurityObject(
        __int64 a1,
        _OWORD *a2,
        _QWORD *a3,
        __int64 a4,
        unsigned int a5,
        char a6,
        unsigned int a7,
        PSECURITY_SUBJECT_CONTEXT a8,
        GENERIC_MAPPING *a9,
        __int64 a10,
        unsigned __int8 *a11)
{
  __int64 v11; // rsi
  _OWORD *v12; // r11
  char *v13; // r14
  char *v14; // r15
  char *v15; // r13
  char v16; // cl
  char *v17; // r9
  int v18; // edx
  __int16 v19; // ax
  int v20; // ebx
  struct _KTHREAD *CurrentThread; // rax
  struct _KTHREAD *v22; // rax
  unsigned int *ClientToken; // r8
  unsigned int *PrimaryToken; // rdx
  unsigned __int8 *v25; // rbx
  unsigned __int16 *v26; // rsi
  unsigned __int8 *v27; // rdi
  unsigned __int8 *v28; // r13
  unsigned __int8 *v29; // r12
  unsigned __int8 **TokenIntegrity; // rax
  unsigned __int8 *v31; // r15
  unsigned __int8 *TokenTrustLevel; // rax
  unsigned __int8 *v33; // r14
  __int64 v34; // rdx
  __int64 v35; // r10
  __int64 v36; // r9
  __int64 v37; // r8
  PVOID Pool2; // rax
  size_t v39; // r8
  char *v40; // r13
  __int64 v41; // rax
  char *v42; // r12
  __int64 v43; // r8
  bool v44; // r8
  unsigned int v45; // edx
  char *v46; // rax
  __int64 v47; // rax
  char *v48; // rax
  char *v49; // rbx
  char *v50; // rbx
  ULONG v51; // r10d
  char v52; // r13
  int v53; // r12d
  char *v54; // r14
  unsigned __int8 *v55; // r15
  _BYTE *v56; // rsi
  signed int v57; // ebx
  int v58; // edi
  ACL *v59; // rdx
  __int16 v60; // r13
  int v61; // ecx
  int v62; // r13d
  __int16 v63; // dx
  char v64; // r15
  unsigned __int8 *v65; // r12
  _BYTE *v66; // rsi
  int v67; // edi
  __int64 v68; // rcx
  char *v69; // rdx
  __int16 v70; // cx
  PSID v71; // r12
  __int16 v72; // ax
  ACL *v73; // rcx
  PVOID AceByType; // rbx
  __int64 v75; // r8
  __int64 v76; // rdx
  unsigned int v77; // esi
  unsigned int v78; // r15d
  _OWORD *v79; // rdi
  __int16 v80; // ax
  ACL *v81; // rbx
  _DWORD *v82; // rax
  __int64 v83; // r8
  int v84; // edx
  int v85; // ebx
  unsigned __int8 *v86; // rsi
  void *v87; // r14
  PSID v88; // r12
  ACCESS_MASK v89; // eax
  ACL *v90; // rax
  __int64 v91; // rcx
  __int64 v92; // rax
  __int64 v93; // rax
  __int64 v95; // rcx
  __int64 v96; // rbx
  int v97; // eax
  void *v98; // rbx
  ACL *v99; // r15
  ACCESS_MASK v100; // eax
  ACL *v101; // rax
  unsigned __int16 *v102; // rsi
  _OWORD *v103; // r14
  char v104; // r13
  __int64 v105; // rax
  __int16 v106; // ax
  ACL *v107; // rcx
  char *v108; // rax
  __int64 v109; // r8
  __int64 v110; // rax
  __int16 v111; // cx
  unsigned int v112; // ecx
  __int16 v113; // cx
  __int64 v114; // rcx
  char v115; // cl
  PSECURITY_SUBJECT_CONTEXT v116; // r12
  int v117; // ecx
  _BYTE *v118; // rdx
  unsigned int i; // r8d
  unsigned __int16 v120; // cx
  char v121; // al
  ACL *v122; // rcx
  _BYTE *v123; // rdi
  PVOID v124; // r14
  __int16 v125; // di
  PVOID v126; // rsi
  ACL *v127; // rax
  unsigned int v128; // r9d
  char *v129; // rax
  void *v130; // rdx
  int v131; // eax
  _OWORD *v132; // rdx
  char v133; // di
  char v134; // r15
  __int16 v135; // ax
  unsigned __int8 *v136; // r13
  __int64 v137; // r10
  _BYTE *v138; // r14
  __int16 v139; // si
  char v140; // di
  unsigned __int16 *v141; // r8
  __int16 v142; // r13
  __int16 v143; // cx
  char v144; // r15
  __int64 v145; // rax
  struct _SECURITY_SUBJECT_CONTEXT *v146; // r14
  char v147; // bl
  bool v148; // al
  char v149; // bl
  unsigned __int16 *v150; // rcx
  unsigned int v151; // r12d
  unsigned int v152; // r15d
  unsigned int v153; // esi
  unsigned int v154; // edi
  unsigned __int8 *v155; // r14
  unsigned __int8 *v156; // rdx
  unsigned int v157; // r8d
  PGENERIC_MAPPING v158; // r14
  int v159; // r10d
  int v160; // ecx
  int v161; // ecx
  unsigned int v162; // eax
  int GenericAll; // eax
  __int64 v164; // rcx
  _OWORD *v165; // rax
  int v166; // r14d
  unsigned __int8 *v167; // rdx
  unsigned int v168; // r8d
  PGENERIC_MAPPING v169; // r14
  int v170; // r13d
  int v171; // ecx
  int v172; // ecx
  unsigned int v173; // eax
  int v174; // eax
  ACCESS_MASK v175; // eax
  unsigned int v176; // r14d
  ACL *v177; // rax
  ACCESS_MASK v178; // eax
  unsigned int v179; // r12d
  ACL *v180; // rax
  GENERIC_MAPPING *GenericMapping; // rsi
  __int16 v182; // cx
  char *v183; // rdx
  char v184; // al
  __int16 v185; // ax
  __int64 v186; // rax
  __int16 v187; // ax
  __int64 v188; // rax
  unsigned int v189; // ecx
  PGENERIC_MAPPING v190; // r8
  PGENERIC_MAPPING v191; // r8
  void *v192; // rax
  __int64 v193; // rax
  BOOLEAN v194; // bl
  __int16 v195; // ax
  ACL *v196; // rcx
  char *v197; // rax
  ACCESS_MASK v198; // edi
  void *v199; // rsi
  ULONG v200; // r14d
  __int64 v201; // rax
  __int64 v202; // rax
  char *v203; // rax
  __int64 v204; // rax
  __int64 v205; // rax
  BOOLEAN v206; // bl
  __int64 v207; // rax
  int v208; // edx
  char v209; // [rsp+90h] [rbp-80h]
  _BYTE AccessMode[15]; // [rsp+91h] [rbp-7Fh] BYREF
  PVOID P; // [rsp+A0h] [rbp-70h]
  char v212; // [rsp+A8h] [rbp-68h]
  ACCESS_MASK GrantedAccess; // [rsp+ACh] [rbp-64h] BYREF
  char v214; // [rsp+B0h] [rbp-60h]
  _OWORD *v215; // [rsp+B8h] [rbp-58h]
  ULONG Index; // [rsp+C0h] [rbp-50h] BYREF
  __int16 v217; // [rsp+C4h] [rbp-4Ch] BYREF
  char v218; // [rsp+C6h] [rbp-4Ah]
  BOOLEAN v219; // [rsp+C7h] [rbp-49h] BYREF
  char v220; // [rsp+C8h] [rbp-48h]
  char v221; // [rsp+C9h] [rbp-47h] BYREF
  __int16 v222; // [rsp+CAh] [rbp-46h]
  char v223; // [rsp+CCh] [rbp-44h]
  __int64 v224; // [rsp+D0h] [rbp-40h] BYREF
  PVOID v225; // [rsp+D8h] [rbp-38h]
  _WORD v226[2]; // [rsp+E0h] [rbp-30h] BYREF
  int v227; // [rsp+E4h] [rbp-2Ch]
  int v228; // [rsp+E8h] [rbp-28h]
  _OWORD *v229; // [rsp+F0h] [rbp-20h]
  void *Src; // [rsp+F8h] [rbp-18h]
  void *v231; // [rsp+100h] [rbp-10h]
  PSECURITY_SUBJECT_CONTEXT SubjectSecurityContext; // [rsp+108h] [rbp-8h]
  PGENERIC_MAPPING v233; // [rsp+110h] [rbp+0h]
  int v234; // [rsp+118h] [rbp+8h] BYREF
  PSID Sid1; // [rsp+120h] [rbp+10h]
  __int64 v236; // [rsp+128h] [rbp+18h]
  __int64 v237; // [rsp+130h] [rbp+20h]
  NTSTATUS AccessStatus; // [rsp+138h] [rbp+28h] BYREF
  int v239; // [rsp+13Ch] [rbp+2Ch]
  void *v240; // [rsp+140h] [rbp+30h]
  PVOID SecurityDescriptor; // [rsp+148h] [rbp+38h] BYREF
  __int64 v242; // [rsp+150h] [rbp+40h]
  __int64 v243; // [rsp+158h] [rbp+48h]
  PVOID v244; // [rsp+160h] [rbp+50h]
  PVOID p_Acl; // [rsp+168h] [rbp+58h]
  ACL *v246; // [rsp+170h] [rbp+60h] BYREF
  unsigned __int16 *v247; // [rsp+178h] [rbp+68h]
  PVOID v248; // [rsp+180h] [rbp+70h] BYREF
  PVOID v249; // [rsp+188h] [rbp+78h] BYREF
  unsigned __int8 *v250; // [rsp+190h] [rbp+80h]
  int v251; // [rsp+198h] [rbp+88h]
  PSID ProcessTrustLabelSid; // [rsp+1A0h] [rbp+90h]
  __int64 v253; // [rsp+1A8h] [rbp+98h]
  _QWORD *v254; // [rsp+1B0h] [rbp+A0h]
  _OWORD v255[2]; // [rsp+1B8h] [rbp+A8h] BYREF
  __int64 v256; // [rsp+1D8h] [rbp+C8h]
  int v257; // [rsp+1E0h] [rbp+D0h]
  unsigned __int16 v258; // [rsp+1E4h] [rbp+D4h]
  int v259; // [rsp+1E8h] [rbp+D8h]
  unsigned __int16 v260; // [rsp+1ECh] [rbp+DCh]
  struct _PRIVILEGE_SET RequiredPrivileges; // [rsp+1F0h] [rbp+E0h] BYREF
  ACL Acl; // [rsp+210h] [rbp+100h] BYREF
  _BYTE v263[120]; // [rsp+218h] [rbp+108h] BYREF
  ACL v264; // [rsp+290h] [rbp+180h] BYREF

  v11 = a1;
  v233 = a9;
  v12 = a2;
  v253 = a10;
  v250 = a11;
  v254 = a3;
  v256 = 0LL;
  v13 = 0LL;
  v214 = 0;
  v14 = 0LL;
  v15 = 0LL;
  v222 = 0;
  v209 = 0;
  AccessMode[0] = 0;
  v226[0] = 0;
  v217 = 0;
  LOBYTE(v239) = 0;
  v221 = 0;
  v236 = a1;
  v16 = a7;
  v243 = a4;
  v17 = 0LL;
  p_Acl = &Acl;
  v229 = a2;
  SubjectSecurityContext = a8;
  v225 = 0LL;
  v234 = 0;
  *(_QWORD *)&AccessMode[7] = 0LL;
  v248 = 0LL;
  v244 = 0LL;
  Sid1 = 0LL;
  ProcessTrustLabelSid = 0LL;
  v237 = 0LL;
  v242 = 0LL;
  v247 = 0LL;
  v215 = 0LL;
  AccessMode[1] = 1;
  LODWORD(v224) = 0;
  AccessStatus = 0;
  v240 = 0LL;
  v246 = 0LL;
  v212 = 0;
  SecurityDescriptor = 0LL;
  v219 = 1;
  v249 = 0LL;
  v223 = 0;
  memset(v255, 0, sizeof(v255));
  memset(&RequiredPrivileges, 0, sizeof(RequiredPrivileges));
  if ( (a7 & 0x2000) == 0 )
  {
    AccessMode[1] = KeGetCurrentThread()->PreviousMode;
  }
  if ( a2 )
  {
    v220 = 1;
  }
  else
  {
    v12 = v255;
    v220 = 0;
    v229 = v255;
    LOBYTE(v255[0]) = 1;
  }
  v18 = *((unsigned __int16 *)v12 + 1);
  v19 = *((_WORD *)v12 + 1) & 0x80;
  LOBYTE(v20) = v19 != 0;
  LOBYTE(v18) = (v18 & 0x40) != 0;
  v251 = v18;
  if ( a8 || (v44 = v19 != 0, v227 = (unsigned __int8)v20, v19) )
  {
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->KernelApcDisable;
    ExAcquireResourceSharedLite(*((PERESOURCE *)a8->PrimaryToken + 6), 1u);
    if ( a8->ClientToken )
    {
      v22 = KeGetCurrentThread();
      --v22->KernelApcDisable;
      ExAcquireResourceSharedLite(*((PERESOURCE *)a8->ClientToken + 6), 1u);
    }
    ClientToken = (unsigned int *)a8->ClientToken;
    LOBYTE(v227) = v20;
    if ( ClientToken )
    {
      v20 = (unsigned __int8)v20;
      if ( a8->ImpersonationLevel == SecurityIdentification )
      {
        v20 = 1;
      }
      v227 = v20;
    }
    else
    {
      ClientToken = (unsigned int *)a8->PrimaryToken;
    }
    PrimaryToken = (unsigned int *)a8->PrimaryToken;
    v25 = (unsigned __int8 *)*((_QWORD *)ClientToken + 21);
    v26 = (unsigned __int16 *)*((_QWORD *)ClientToken + 23);
    v27 = (unsigned __int8 *)*((_QWORD *)PrimaryToken + 21);
    v28 = *(unsigned __int8 **)(*((_QWORD *)ClientToken + 19) + 16LL * ClientToken[36]);
    v29 = *(unsigned __int8 **)(*((_QWORD *)PrimaryToken + 19) + 16LL * PrimaryToken[36]);
    TokenIntegrity = (unsigned __int8 **)SepLocateTokenIntegrity((__int64)ClientToken);
    if ( TokenIntegrity )
    {
      v31 = *TokenIntegrity;
    }
    else
    {
      v31 = (unsigned __int8 *)SepDefaultMandatorySid;
    }
    TokenTrustLevel = (unsigned __int8 *)SepLocateTokenTrustLevel(SubjectSecurityContext);
    v33 = TokenTrustLevel;
    if ( TokenTrustLevel )
    {
      v34 = 4LL * TokenTrustLevel[1] + 8;
    }
    else
    {
      v34 = 0LL;
    }
    if ( v25 )
    {
      v35 = 4LL * v25[1] + 8;
    }
    else
    {
      v35 = 0LL;
    }
    if ( v27 )
    {
      v36 = 4LL * v27[1] + 32;
    }
    else
    {
      v36 = 24LL;
    }
    if ( v26 )
    {
      v37 = v26[1];
    }
    else
    {
      v37 = 0LL;
    }
    Pool2 = ExAllocatePool2(
              POOL_FLAG_NON_PAGED,
              v36 + v37 + v35 + v34 + 4 * (v31[1] + v29[1] + (unsigned __int64)v28[1]),
              'dSeS');
    v244 = Pool2;
    if ( !Pool2 )
    {
      ExReleaseResourceLite(*((PERESOURCE *)SubjectSecurityContext->PrimaryToken + 6));
      KeLeaveCriticalRegionThread();
      if ( SubjectSecurityContext->ClientToken )
      {
        ExReleaseResourceLite(*((PERESOURCE *)SubjectSecurityContext->ClientToken + 6));
        KeLeaveCriticalRegionThread();
      }
      return 3221225626LL;
    }
    memmove(Pool2, v28, 4LL * v28[1] + 8);
    v39 = 4LL * v31[1] + 8;
    v40 = (char *)v244 + 4 * v28[1] + 8;
    Sid1 = v40;
    memmove(v40, v31, v39);
    v41 = v31[1];
    v14 = &v40[4 * v41 + 8];
    v237 = (__int64)v14;
    if ( v33 )
    {
      v109 = v33[1];
      ProcessTrustLabelSid = &v40[4 * v41 + 8];
      memmove(ProcessTrustLabelSid, v33, 4 * v109 + 8);
      v14 += 4 * v33[1] + 8;
      v237 = (__int64)v14;
    }
    else
    {
      ProcessTrustLabelSid = 0LL;
    }
    if ( v25 )
    {
      v13 = v14;
      memmove(v14, v25, 4LL * v25[1] + 8);
      v14 += 4 * v25[1] + 8;
      v237 = (__int64)v14;
    }
    else
    {
      v13 = 0LL;
    }
    memmove(v14, v29, 4LL * v29[1] + 8);
    v42 = &v14[4 * v29[1] + 8];
    v247 = (unsigned __int16 *)v42;
    if ( v27 )
    {
      v43 = v27[1];
      v242 = (__int64)v42;
      v15 = v42;
      memmove(v42, v27, 4 * v43 + 8);
      v42 += 4 * v27[1] + 8;
      v247 = (unsigned __int16 *)v42;
    }
    else
    {
      v15 = 0LL;
      v242 = 0LL;
    }
    if ( v26 )
    {
      memmove(v42, v26, v26[1]);
    }
    else
    {
      v247 = 0LL;
    }
    ExReleaseResourceLite(*((PERESOURCE *)SubjectSecurityContext->PrimaryToken + 6));
    KeLeaveCriticalRegionThread();
    if ( SubjectSecurityContext->ClientToken )
    {
      ExReleaseResourceLite(*((PERESOURCE *)SubjectSecurityContext->ClientToken + 6));
      KeLeaveCriticalRegionThread();
    }
    v17 = (char *)v244;
    v11 = v236;
    v44 = v227;
    v16 = a7;
    v12 = v229;
  }
  v45 = *((unsigned __int16 *)v12 + 1);
  if ( (v45 & 0x8000u) != 0 )
  {
    v47 = *((unsigned int *)v12 + 1);
    if ( !(_DWORD)v47 )
    {
      goto LABEL_37;
    }
    v46 = (char *)v12 + v47;
  }
  else
  {
    v46 = (char *)*((_QWORD *)v12 + 1);
  }
  Src = v46;
  if ( v46 )
  {
    HIBYTE(v217) = 1;
    goto LABEL_41;
  }
LABEL_37:
  if ( (v16 & 0x20) != 0 )
  {
    if ( !v11 )
    {
      v102 = *(unsigned __int16 **)&AccessMode[7];
      v57 = -1073741734;
      v99 = *(ACL **)&AccessMode[7];
      v104 = 0;
      goto LABEL_153;
    }
    if ( *(__int16 *)(v11 + 2) < 0 )
    {
      v207 = *(unsigned int *)(v11 + 4);
      if ( !(_DWORD)v207 )
      {
        goto LABEL_421;
      }
      v192 = (void *)(v11 + v207);
    }
    else
    {
      v192 = *(void **)(v11 + 8);
    }
    Src = v192;
    HIBYTE(v217) = 1;
    if ( v192 )
    {
      goto LABEL_41;
    }
LABEL_421:
    v102 = *(unsigned __int16 **)&AccessMode[7];
    v57 = -1073741734;
    v103 = v215;
    v99 = *(ACL **)&AccessMode[7];
    v104 = 0;
    goto LABEL_131;
  }
  v48 = v17;
  if ( v44 )
  {
    v48 = v14;
  }
  Src = v48;
  if ( !v48 )
  {
    v102 = *(unsigned __int16 **)&AccessMode[7];
    v57 = -1073741700;
    v103 = v215;
    v99 = *(ACL **)&AccessMode[7];
    v104 = 0;
    goto LABEL_131;
  }
LABEL_41:
  if ( (v45 & 0x8000u) != 0 )
  {
    v105 = *((unsigned int *)v12 + 2);
    if ( !(_DWORD)v105 )
    {
      goto LABEL_44;
    }
    v49 = (char *)v12 + v105;
  }
  else
  {
    v49 = (char *)*((_QWORD *)v12 + 2);
  }
  v231 = v49;
  if ( v49 )
  {
    goto LABEL_48;
  }
LABEL_44:
  if ( (v16 & 0x40) != 0 )
  {
    if ( !v11 )
    {
      v102 = *(unsigned __int16 **)&AccessMode[7];
      v57 = -1073741733;
      v103 = v215;
      v99 = *(ACL **)&AccessMode[7];
      v104 = 0;
      goto LABEL_131;
    }
    if ( *(__int16 *)(v11 + 2) >= 0 )
    {
      v50 = *(char **)(v11 + 16);
    }
    else
    {
      v201 = *(unsigned int *)(v11 + 8);
      if ( !(_DWORD)v201 )
      {
        goto LABEL_182;
      }
      v50 = (char *)(v11 + v201);
    }
  }
  else
  {
    v50 = v13;
    if ( v44 )
    {
      v50 = v15;
    }
  }
  v231 = v50;
  if ( !v50 )
  {
LABEL_182:
    v102 = *(unsigned __int16 **)&AccessMode[7];
    v57 = -1073741733;
    v103 = v215;
    v99 = *(ACL **)&AccessMode[7];
    v104 = 0;
    goto LABEL_131;
  }
LABEL_48:
  v51 = v16 & 4;
  Index = v51;
  v52 = v51 != 0;
  v53 = v16 & 2;
  v218 = v53 != 0;
  v54 = 0LL;
  if ( (v45 & 0x10) != 0 )
  {
    if ( (v45 & 0x8000u) == 0 )
    {
      v55 = (unsigned __int8 *)*((_QWORD *)v12 + 3);
    }
    else
    {
      v68 = *((unsigned int *)v12 + 3);
      if ( (_DWORD)v68 )
      {
        v55 = (unsigned __int8 *)v12 + v68;
      }
      else
      {
        v55 = 0LL;
      }
    }
  }
  else
  {
    v55 = 0LL;
  }
  if ( !v11 )
  {
    goto LABEL_51;
  }
  v111 = *(_WORD *)(v11 + 2);
  if ( (v111 & 0x10) == 0 )
  {
    goto LABEL_51;
  }
  if ( v111 < 0 )
  {
    v112 = *(_DWORD *)(v11 + 12);
    if ( v112 )
    {
      v56 = (_BYTE *)(v236 + v112);
      goto LABEL_52;
    }
LABEL_51:
    v56 = 0LL;
    goto LABEL_52;
  }
  v56 = *(_BYTE **)(v11 + 24);
LABEL_52:
  v57 = 0;
  v58 = ((v45 & 0x10) != 0 ? 4 : 0) | (v45 >> 2) & 8 | (v45 >> 1) & 0x1400;
  if ( !v58 && !v56 )
  {
    AccessMode[0] = 0;
    P = 0LL;
    GrantedAccess = -2147483637;
    LODWORD(v224) = v53 != 0 ? 0x400 : 0;
    goto LABEL_60;
  }
  v89 = 200;
  GrantedAccess = 200;
  while ( 1 )
  {
    v59 = 0LL;
    if ( (unsigned int)v54 >= 2 )
    {
      goto LABEL_56;
    }
    v90 = (ACL *)ExAllocatePool2(POOL_FLAG_PAGED, v89, 'cAeS');
    P = v90;
    if ( !v90 )
    {
      v57 = -1073741801;
      v99 = 0LL;
      goto LABEL_525;
    }
    v57 = RtlpInheritAcl2(
            v56,
            v55,
            v58,
            a6,
            v218,
            v52,
            (unsigned __int8 *)Src,
            (__int64)v231,
            v237,
            v242,
            v233,
            2,
            v243,
            a5,
            &GrantedAccess,
            v90,
            AccessMode,
            (int *)&v224);
    if ( v57 >= 0 )
    {
      break;
    }
    ExFreePoolWithTag(P, 0);
    v59 = 0LL;
    if ( v57 != -1073741789 )
    {
      goto LABEL_56;
    }
    v89 = GrantedAccess;
    LODWORD(v54) = (_DWORD)v54 + 1;
  }
  if ( GrantedAccess )
  {
    v59 = (ACL *)P;
LABEL_56:
    v54 = 0LL;
  }
  else
  {
    ExFreePoolWithTag(P, 0);
    v54 = 0LL;
    v59 = 0LL;
  }
  P = v59;
  if ( v57 >= 0 )
  {
    v51 = Index;
    v12 = v229;
    v214 = 1;
    v62 = 2 * (v224 & 0x1400 | (2 * (v224 & 8 | 0x2004)));
    v228 = v62;
  }
  else
  {
    P = v59;
    if ( v57 != -2147483637 )
    {
      v102 = *(unsigned __int16 **)&AccessMode[7];
      v99 = v59;
      v103 = v215;
      v104 = 0;
      goto LABEL_131;
    }
    v51 = Index;
    v12 = v229;
LABEL_60:
    v60 = *((_WORD *)v12 + 1);
    v61 = 34816;
    if ( !v53 )
    {
      v61 = 0x8000;
    }
    if ( (v60 & 0x30) != 0x30 )
    {
      v62 = v61;
      v228 = v61;
      goto LABEL_64;
    }
    if ( (v60 & 0x10) == 0 )
    {
      P = 0LL;
      goto LABEL_435;
    }
    if ( v60 >= 0 )
    {
      v203 = (char *)*((_QWORD *)v12 + 3);
LABEL_469:
      P = v203;
    }
    else
    {
      v202 = *((unsigned int *)v12 + 3);
      if ( (_DWORD)v202 )
      {
        v203 = (char *)v12 + v202;
        goto LABEL_469;
      }
      P = 0LL;
    }
LABEL_435:
    AccessMode[0] = 1;
    v62 = v61 | v60 & 0x2000 | 0x10;
    v228 = v62;
  }
LABEL_64:
  v63 = *((_WORD *)v12 + 1);
  v64 = v51 != 0;
  if ( (v63 & 0x10) != 0 )
  {
    if ( v63 >= 0 )
    {
      v65 = (unsigned __int8 *)*((_QWORD *)v12 + 3);
    }
    else
    {
      v91 = *((unsigned int *)v12 + 3);
      if ( (_DWORD)v91 )
      {
        v65 = (unsigned __int8 *)v12 + v91;
      }
      else
      {
        v65 = 0LL;
      }
    }
  }
  else
  {
    v65 = 0LL;
  }
  if ( !v236 )
  {
    goto LABEL_67;
  }
  v113 = *(_WORD *)(v236 + 2);
  if ( (v113 & 0x10) == 0 )
  {
    goto LABEL_67;
  }
  if ( v113 >= 0 )
  {
    v66 = *(_BYTE **)(v236 + 24);
    goto LABEL_68;
  }
  v114 = *(unsigned int *)(v236 + 12);
  if ( (_DWORD)v114 )
  {
    v66 = (_BYTE *)(v236 + v114);
  }
  else
  {
LABEL_67:
    v66 = 0LL;
  }
LABEL_68:
  v57 = 0;
  v67 = ((*((_WORD *)v12 + 1) & 0x10) != 0 ? 4 : 0) | (*((unsigned __int16 *)v12 + 1) >> 2) & 8 | (*((unsigned __int16 *)v12 + 1) >> 1) & 0x400;
  if ( v67 || v66 )
  {
    v100 = 200;
    GrantedAccess = 200;
    while ( 1 )
    {
      v69 = 0LL;
      if ( (unsigned int)v54 >= 2 )
      {
        goto LABEL_76;
      }
      v101 = (ACL *)ExAllocatePool2(POOL_FLAG_PAGED, v100, 'cAeS');
      v225 = v101;
      if ( !v101 )
      {
LABEL_183:
        v57 = -1073741801;
        goto LABEL_184;
      }
      v57 = RtlpInheritAcl2(
              v66,
              v65,
              v67,
              a6,
              v218,
              v64,
              (unsigned __int8 *)Src,
              (__int64)v231,
              v237,
              v242,
              v233,
              2,
              v243,
              a5,
              &GrantedAccess,
              v101,
              v226,
              &AccessStatus);
      if ( v57 >= 0 )
      {
        break;
      }
      ExFreePoolWithTag(v225, 0);
      v69 = 0LL;
      if ( v57 != -1073741789 )
      {
        goto LABEL_76;
      }
      v100 = GrantedAccess;
      LODWORD(v54) = (_DWORD)v54 + 1;
    }
    if ( GrantedAccess )
    {
      v69 = (char *)v225;
LABEL_76:
      v54 = 0LL;
    }
    else
    {
      ExFreePoolWithTag(v225, 0);
      v54 = 0LL;
      v69 = 0LL;
    }
    v225 = v69;
    GrantedAccess = v57;
    if ( v57 >= 0 )
    {
      v12 = v229;
      v54 = v69;
      HIBYTE(v222) = 1;
      goto LABEL_82;
    }
    v225 = v69;
    if ( v57 == -2147483637 )
    {
      v12 = v229;
      goto LABEL_80;
    }
    goto LABEL_184;
  }
  v225 = 0LL;
  GrantedAccess = -2147483637;
LABEL_80:
  v70 = *((_WORD *)v12 + 1);
  if ( (v70 & 0x30) == 0x30 )
  {
    if ( (v70 & 0x10) != 0 )
    {
      if ( v70 >= 0 )
      {
        v54 = (char *)*((_QWORD *)v12 + 3);
        v225 = v54;
      }
      else
      {
        v204 = *((unsigned int *)v12 + 3);
        if ( (_DWORD)v204 )
        {
          v54 = (char *)v12 + v204;
          v225 = (char *)v12 + v204;
        }
        else
        {
          v225 = 0LL;
        }
      }
    }
    else
    {
      v225 = 0LL;
    }
  }
  else
  {
    v54 = (char *)v225;
  }
LABEL_82:
  v71 = ProcessTrustLabelSid;
  Index = 0;
  while ( 1 )
  {
    v72 = *((_WORD *)v12 + 1);
    if ( (v72 & 0x10) != 0 )
    {
      if ( v72 >= 0 )
      {
        v73 = (ACL *)*((_QWORD *)v12 + 3);
      }
      else
      {
        v92 = *((unsigned int *)v12 + 3);
        if ( (_DWORD)v92 )
        {
          v73 = (ACL *)((char *)v12 + v92);
        }
        else
        {
          v73 = 0LL;
        }
      }
    }
    else
    {
      v73 = 0LL;
    }
    AceByType = RtlFindAceByType(v73, 0x14u, &Index);
    v76 = (__int64)AceByType + 8;
    if ( !AceByType )
    {
      v76 = 0LL;
    }
    if ( v76 && !RtlpValidTrustSubjectContext(v71, v76, v75, &GrantedAccess) )
    {
      v99 = (ACL *)P;
      v57 = -1073741790;
      v103 = v215;
      v102 = 0LL;
      v104 = 0;
      goto LABEL_131;
    }
    ++Index;
    if ( !AceByType )
    {
      break;
    }
    v12 = v229;
  }
  v77 = a7;
  v78 = 4;
  if ( (a7 & 0x800) == 0 )
  {
    v79 = v229;
LABEL_91:
    v249 = v54;
    goto LABEL_92;
  }
  Index = 0;
  v79 = v229;
  while ( 2 )
  {
    v195 = *((_WORD *)v79 + 1);
    if ( (v195 & 0x10) != 0 )
    {
      if ( v195 >= 0 )
      {
        v196 = (ACL *)*((_QWORD *)v79 + 3);
      }
      else
      {
        v205 = *((unsigned int *)v79 + 3);
        if ( (_DWORD)v205 )
        {
          v196 = (ACL *)((char *)v79 + v205);
        }
        else
        {
          v196 = 0LL;
        }
      }
    }
    else
    {
      v196 = 0LL;
    }
    v197 = (char *)RtlFindAceByType(v196, 0x14u, &Index);
    ++Index;
    if ( !v197 )
    {
      if ( !v71 )
      {
        goto LABEL_91;
      }
      if ( v253 )
      {
        v198 = *(_DWORD *)(v253 + 4);
        v199 = v71;
        v200 = 0;
        goto LABEL_459;
      }
      v57 = -1073741811;
      v104 = 0;
LABEL_152:
      v99 = (ACL *)P;
      v102 = *(unsigned __int16 **)&AccessMode[7];
LABEL_153:
      v103 = v215;
      goto LABEL_131;
    }
    if ( (v197[1] & 8) != 0 )
    {
      continue;
    }
    break;
  }
  v198 = *((_DWORD *)v197 + 1);
  v199 = v197 + 8;
  v200 = (unsigned __int8)v197[1];
  if ( !v253 || (v198 & *(_DWORD *)(v253 + 4)) != v198 || v197 == (char *)-8LL )
  {
    goto LABEL_151;
  }
LABEL_459:
  v57 = RtlCreateAcl(&v264, 0x58u, 2u);
  if ( v57 < 0 )
  {
    goto LABEL_184;
  }
  v57 = RtlAddProcessTrustLabelAce(&v264, 2u, v200, v199, 0x14u, v198);
  if ( v57 < 0 )
  {
    goto LABEL_184;
  }
  v79 = v229;
  v57 = RtlpComputeMergedAcl(
          v225,
          (*((_WORD *)v229 + 1) & 0x800 | (*((unsigned __int16 *)v229 + 1) >> 1) & 0x18u) >> 1,
          (unsigned __int8 *)&v264,
          4,
          (unsigned __int8 *)Src,
          (__int64)v231,
          v233,
          2,
          &v249,
          &v224);
  if ( v57 < 0 )
  {
    goto LABEL_184;
  }
  v77 = a7;
  v223 = 1;
LABEL_92:
  v80 = *((_WORD *)v79 + 1);
  if ( (v80 & 0x10) != 0 )
  {
    if ( v80 >= 0 )
    {
      v81 = (ACL *)*((_QWORD *)v79 + 3);
    }
    else
    {
      v93 = *((unsigned int *)v79 + 3);
      if ( (_DWORD)v93 )
      {
        v81 = (ACL *)((char *)v79 + v93);
      }
      else
      {
        v81 = 0LL;
      }
    }
  }
  else
  {
    v81 = 0LL;
  }
  GrantedAccess = 0;
  v257 = 0;
  v258 = 256;
  Index = 0;
  while ( 2 )
  {
    while ( 2 )
    {
      v82 = RtlFindAceByType(v81, 0x15u, &Index);
      if ( !v82 )
      {
LABEL_96:
        ++Index;
        if ( !v82 )
        {
          v57 = GrantedAccess;
          goto LABEL_98;
        }
        continue;
      }
      break;
    }
    if ( (v82[1] & 0xFF000000) != 0 )
    {
      goto LABEL_531;
    }
    if ( (*((_BYTE *)v82 + 1) & 0x40) == 0 )
    {
      v208 = *(_DWORD *)((char *)v82 + 10) - v257;
      if ( !v208 )
      {
        v208 = *((unsigned __int16 *)v82 + 7) - v258;
      }
      if ( v208 || *((_BYTE *)v82 + 9) != 1 || v82[4] )
      {
LABEL_531:
        v57 = -1073741811;
        goto LABEL_98;
      }
      goto LABEL_96;
    }
    if ( RtlpValidTrustSubjectContext(v71, (__int64)(v82 + 2), v83, &GrantedAccess) )
    {
      ++Index;
      continue;
    }
    break;
  }
  v57 = -1073741790;
LABEL_98:
  if ( v57 < 0 )
  {
LABEL_184:
    v99 = (ACL *)P;
    v104 = 0;
    v102 = *(unsigned __int16 **)&AccessMode[7];
    v103 = v215;
    goto LABEL_131;
  }
  v84 = (v77 >> 8) & 1 | 2;
  if ( (v77 & 0x200) == 0 )
  {
    v84 = (v77 >> 8) & 1;
  }
  v85 = v84 | 4;
  if ( (v77 & 0x400) == 0 )
  {
    v85 = v84;
  }
  if ( v85 )
  {
    v86 = (unsigned __int8 *)v240;
    v87 = v240;
    goto LABEL_105;
  }
  v106 = *((_WORD *)v79 + 1);
  if ( (v106 & 0x10) != 0 )
  {
    if ( v106 >= 0 )
    {
      v107 = (ACL *)*((_QWORD *)v79 + 3);
    }
    else
    {
      v110 = *((unsigned int *)v79 + 3);
      if ( (_DWORD)v110 )
      {
        v107 = (ACL *)((char *)v79 + v110);
      }
      else
      {
        v107 = 0LL;
      }
    }
  }
  else
  {
    v107 = 0LL;
  }
  v108 = (char *)RtlFindAceByType(v107, 0x11u, 0LL);
  v87 = v108;
  if ( !v108 )
  {
    v86 = (unsigned __int8 *)v240;
LABEL_105:
    v88 = Sid1;
    goto LABEL_190;
  }
  v115 = v108[1];
  v86 = (unsigned __int8 *)(v108 + 8);
  v85 = *((_DWORD *)v108 + 1);
  v240 = v108 + 8;
  v212 = v115;
  if ( v115 == 8 || (v115 & 0x10) != 0 )
  {
    v87 = 0LL;
    v240 = 0LL;
    v86 = 0LL;
    v212 = 0;
    v85 = 0;
    v88 = Sid1;
    goto LABEL_190;
  }
  v88 = Sid1;
  if ( (v115 & 8) != 0 )
  {
    v212 = v115;
    v240 = v108 + 8;
    if ( *RtlSubAuthoritySid(Sid1, 0) < 0x2000 )
    {
      v99 = (ACL *)P;
      v57 = -1073740730;
      v102 = *(unsigned __int16 **)&AccessMode[7];
      v104 = 0;
      v103 = v215;
      goto LABEL_131;
    }
  }
LABEL_190:
  if ( !v85 )
  {
    if ( v88 && *RtlSubAuthoritySid(v88, 0) < 0x2000 )
    {
      v85 = 1;
      goto LABEL_191;
    }
    v116 = SubjectSecurityContext;
LABEL_194:
    if ( v86 )
    {
      memset_0(v263, 0, sizeof(v263));
      Acl = (ACL)8388610LL;
      v259 = 0;
      v260 = 4096;
      if ( (unsigned __int64)v86 <= 0x7FFFFFFF0000LL || (*v86 & 0xF) != 1 || v86[1] > 0xFu )
      {
        v99 = (ACL *)P;
        v57 = -1073741704;
        v102 = *(unsigned __int16 **)&AccessMode[7];
        v104 = 0;
        v103 = v215;
        goto LABEL_131;
      }
      v117 = *(_DWORD *)(v86 + 2) - v259;
      if ( !v117 )
      {
        v117 = *((unsigned __int16 *)v86 + 3) - v260;
      }
      if ( v117 )
      {
LABEL_151:
        v57 = -1073741811;
        v104 = 0;
        goto LABEL_152;
      }
      if ( (v212 & 0xE0) != 0 )
      {
        v57 = -1073741811;
        v104 = 0;
        goto LABEL_152;
      }
      if ( (v85 & 0xFFFFFFF8) != 0 )
      {
        v57 = -1073741811;
        v104 = 0;
        goto LABEL_152;
      }
      if ( !RtlValidAcl(&Acl) )
      {
LABEL_523:
        v99 = (ACL *)P;
        v57 = -1073741705;
        v102 = *(unsigned __int16 **)&AccessMode[7];
        v104 = 0;
        v103 = v215;
        goto LABEL_131;
      }
      v118 = v263;
      for ( i = 0; i < Acl.AceCount; ++i )
      {
        if ( v118 >= (_BYTE *)&Acl + Acl.AclSize )
        {
          goto LABEL_523;
        }
        v118 += *((unsigned __int16 *)v118 + 1);
      }
      if ( v118 > (_BYTE *)&Acl + Acl.AclSize )
      {
        v118 = 0LL;
      }
      v120 = 4 * (v86[1] + 4);
      if ( !v118 || &v118[v120] > (_BYTE *)&Acl + Acl.AclSize )
      {
        v99 = (ACL *)P;
        v57 = -1073741671;
        v102 = *(unsigned __int16 **)&AccessMode[7];
        v104 = 0;
        v103 = v215;
        goto LABEL_131;
      }
      v121 = v212;
      *((_WORD *)v118 + 1) = v120;
      v118[1] = v121;
      *v118 = 17;
      *((_DWORD *)v118 + 1) = v85;
      memmove(v118 + 8, v86, 4LL * v86[1] + 8);
      ++Acl.AceCount;
      v122 = &Acl;
      Acl.AclRevision = 2;
      GrantedAccess = 0;
    }
    else
    {
      v122 = 0LL;
      p_Acl = 0LL;
    }
    if ( (a7 & 0x700) == 0 )
    {
      if ( !v87 && v122 )
      {
        v78 = 0;
      }
      else
      {
        v78 = (*((_WORD *)v79 + 1) & 0x2800 | (*((unsigned __int16 *)v79 + 1) >> 1) & 0x18u) >> 1;
      }
    }
    if ( v236 )
    {
      v187 = *(_WORD *)(v236 + 2);
      if ( (v187 & 0x10) != 0 )
      {
        if ( v187 >= 0 )
        {
          v123 = *(_BYTE **)(v236 + 24);
LABEL_214:
          v57 = 0;
          if ( !v78 && !v123 )
          {
            goto LABEL_216;
          }
          v175 = 200;
          v176 = 0;
          GrantedAccess = 200;
          while ( 1 )
          {
            v126 = 0LL;
            if ( v176 >= 2 )
            {
              break;
            }
            v177 = (ACL *)ExAllocatePool2(POOL_FLAG_PAGED, v175, 'cAeS');
            v126 = v177;
            if ( !v177 )
            {
              goto LABEL_183;
            }
            v57 = RtlpInheritAcl2(
                    v123,
                    (unsigned __int8 *)p_Acl,
                    v78,
                    a6,
                    1,
                    0,
                    (unsigned __int8 *)Src,
                    (__int64)v231,
                    v237,
                    v242,
                    v233,
                    3,
                    v243,
                    a5,
                    &GrantedAccess,
                    v177,
                    (_BYTE *)v226 + 1,
                    (int *)&v224);
            if ( v57 >= 0 )
            {
              if ( !GrantedAccess )
              {
                ExFreePoolWithTag(v126, 0);
                v126 = 0LL;
              }
              break;
            }
            ExFreePoolWithTag(v126, 0);
            v126 = 0LL;
            if ( v57 != -1073741789 )
            {
              break;
            }
            v175 = GrantedAccess;
            ++v176;
          }
          if ( v57 != -2147483637 )
          {
            if ( v57 < 0 )
            {
              goto LABEL_184;
            }
            v125 = v224;
            v124 = p_Acl;
          }
          else
          {
LABEL_216:
            v124 = p_Acl;
            v125 = 0;
            v126 = p_Acl;
            LODWORD(v224) = 0;
          }
          v99 = (ACL *)P;
          v57 = RtlpCombineAcls(
                  (unsigned __int8 *)P,
                  (unsigned __int8 *)v126,
                  (unsigned __int8 *)v225,
                  (unsigned __int8 *)v225,
                  (unsigned __int8 *)v249,
                  (unsigned __int8 *)v225,
                  v250,
                  &v246,
                  &v234);
          v234 |= (v62 & 0x2000) << 17;
          if ( v126 && v126 != v124 )
          {
            ExFreePoolWithTag(v126, 0);
          }
          if ( v57 >= 0 )
          {
            v127 = v246;
            if ( v246 )
            {
              if ( v214 && v99 )
              {
                ExFreePoolWithTag(v99, 0);
                v127 = v246;
              }
              v99 = v127;
              P = v127;
              LOBYTE(v222) = 1;
              v246 = 0LL;
              v228 = (2 * (v125 & 0x1400 | (2 * (v125 & 8 | 4)))) | v62;
            }
            v128 = a7;
            if ( (a7 & 8) != 0 )
            {
              goto LABEL_234;
            }
            v129 = (char *)RtlFindAceByType(v99, 0x11u, 0LL);
            if ( v129 )
            {
              v130 = v129 + 8;
            }
            else
            {
              v130 = v240;
            }
            if ( !v130 )
            {
LABEL_233:
              v128 = a7;
LABEL_234:
              v132 = v229;
              v133 = (v128 & 4) != 0;
              v134 = v128 & 1;
              v135 = *((_WORD *)v229 + 1);
              if ( (v135 & 4) != 0 )
              {
                if ( v135 >= 0 )
                {
                  v136 = (unsigned __int8 *)*((_QWORD *)v229 + 4);
                }
                else
                {
                  v145 = *((unsigned int *)v229 + 4);
                  if ( (_DWORD)v145 )
                  {
                    v136 = (unsigned __int8 *)v229 + v145;
                  }
                  else
                  {
                    v136 = 0LL;
                  }
                }
              }
              else
              {
                v136 = 0LL;
              }
              v137 = v236;
              if ( !v236 )
              {
                goto LABEL_237;
              }
              v185 = *(_WORD *)(v236 + 2);
              if ( (v185 & 4) == 0 )
              {
                goto LABEL_237;
              }
              if ( v185 >= 0 )
              {
                v138 = *(_BYTE **)(v236 + 32);
                goto LABEL_238;
              }
              v186 = *(unsigned int *)(v236 + 16);
              if ( (_DWORD)v186 )
              {
                v138 = (_BYTE *)(v236 + v186);
              }
              else
              {
LABEL_237:
                v138 = 0LL;
              }
LABEL_238:
              v57 = 0;
              v139 = *((_WORD *)v229 + 1) & 0x140C;
              if ( v139 || v138 )
              {
                v178 = 200;
                v179 = 0;
                GrantedAccess = 200;
                while ( 1 )
                {
                  v141 = 0LL;
                  if ( v179 >= 2 )
                  {
                    break;
                  }
                  v180 = (ACL *)ExAllocatePool2(POOL_FLAG_PAGED, v178, 'cAeS');
                  *(_QWORD *)&AccessMode[7] = v180;
                  if ( !v180 )
                  {
                    v99 = (ACL *)P;
                    v57 = -1073741801;
                    v103 = v215;
                    v102 = 0LL;
                    v104 = 0;
                    goto LABEL_131;
                  }
                  v57 = RtlpInheritAcl2(
                          v138,
                          v136,
                          v139,
                          a6,
                          v134,
                          v133,
                          (unsigned __int8 *)Src,
                          (__int64)v231,
                          v237,
                          v242,
                          v233,
                          1,
                          v243,
                          a5,
                          &GrantedAccess,
                          v180,
                          &v217,
                          (int *)&v224);
                  if ( v57 >= 0 )
                  {
                    if ( GrantedAccess )
                    {
                      v141 = *(unsigned __int16 **)&AccessMode[7];
                    }
                    else
                    {
                      ExFreePoolWithTag(*(PVOID *)&AccessMode[7], 0);
                      v141 = 0LL;
                    }
                    break;
                  }
                  ExFreePoolWithTag(*(PVOID *)&AccessMode[7], 0);
                  v141 = 0LL;
                  if ( v57 != -1073741789 )
                  {
                    break;
                  }
                  v178 = GrantedAccess;
                  ++v179;
                }
                *(_QWORD *)&AccessMode[7] = v141;
                if ( v57 >= 0 )
                {
                  v144 = 1;
                  v140 = v217;
                  v128 = a7;
                  v142 = v224 & 0x1408 | 4 | v228;
                  v137 = v236;
                  v209 = 1;
                  goto LABEL_251;
                }
                *(_QWORD *)&AccessMode[7] = v141;
                if ( v57 == -2147483637 )
                {
                  v140 = v217;
                  v132 = v229;
                  v128 = a7;
                  v137 = v236;
                  goto LABEL_241;
                }
                v99 = (ACL *)P;
                v102 = v141;
                v103 = v215;
                v104 = 0;
                goto LABEL_131;
              }
              v140 = 0;
              *(_QWORD *)&AccessMode[7] = 0LL;
              v141 = 0LL;
LABEL_241:
              v142 = v228;
              if ( (v128 & 1) != 0 )
              {
                v142 = v228 | 0x400;
              }
              v143 = *((_WORD *)v132 + 1);
              if ( (v143 & 0xC) == 0xC )
              {
                if ( (v143 & 4) != 0 )
                {
                  if ( v143 >= 0 )
                  {
                    v141 = (unsigned __int16 *)*((_QWORD *)v132 + 4);
                  }
                  else
                  {
                    v193 = *((unsigned int *)v132 + 4);
                    if ( (_DWORD)v193 )
                    {
                      v141 = (unsigned __int16 *)((char *)v132 + v193);
                    }
                    else
                    {
                      v141 = 0LL;
                    }
                  }
                }
                else
                {
                  v141 = 0LL;
                }
                *(_QWORD *)&AccessMode[7] = v141;
                v140 = 1;
                v142 |= v143 & 0x1000 | 4;
                v144 = 0;
              }
              else
              {
                if ( v247 )
                {
                  v141 = v247;
                  *(_QWORD *)&AccessMode[7] = v247;
                  v142 |= 4u;
                }
                v144 = 0;
              }
LABEL_251:
              v146 = SubjectSecurityContext;
              if ( (v128 & 0x1000) == 0 && v220 && SubjectSecurityContext && v137 )
              {
                GenericMapping = v233;
                GrantedAccess = 0;
                AccessStatus = 0;
                v57 = RtlpNewSecurityObject(
                        v137,
                        0LL,
                        &SecurityDescriptor,
                        v243,
                        a5,
                        a6,
                        v128 | 1,
                        SubjectSecurityContext,
                        v233,
                        v253,
                        0LL);
                if ( v57 < 0 )
                {
LABEL_398:
                  v104 = v209;
                  goto LABEL_152;
                }
                v182 = *((_WORD *)SecurityDescriptor + 1);
                if ( (v182 & 4) != 0 )
                {
                  if ( v182 >= 0 )
                  {
                    v183 = (char *)*((_QWORD *)SecurityDescriptor + 4);
                  }
                  else
                  {
                    v189 = *((_DWORD *)SecurityDescriptor + 4);
                    if ( v189 )
                    {
                      v183 = (char *)SecurityDescriptor + v189;
                    }
                    else
                    {
                      v183 = 0LL;
                    }
                  }
                }
                else
                {
                  v183 = 0LL;
                }
                v184 = RtlpOwnerAcesPresent(0x10u, (__int64)v183);
                v147 = AccessMode[1];
                if ( v184
                  && !SeAccessCheck(
                        SecurityDescriptor,
                        v146,
                        0,
                        0x40000u,
                        0,
                        0LL,
                        GenericMapping,
                        AccessMode[1],
                        &GrantedAccess,
                        &AccessStatus) )
                {
                  v57 = -1073741790;
                  goto LABEL_398;
                }
                v141 = *(unsigned __int16 **)&AccessMode[7];
                LOBYTE(v128) = a7;
              }
              else
              {
                v147 = AccessMode[1];
              }
              if ( (v128 & 1) != 0 && !v141 )
              {
                v142 |= 0x1000u;
              }
              v148 = (v234 & 0xFFFFFDFF) == 0 || (v234 & 0x1B0) != (v234 & 0xFFFFFDFF);
              if ( v147 != 1 )
              {
                goto LABEL_265;
              }
              if ( AccessMode[0] && (v128 & 8) == 0 && v148 )
              {
                if ( !v146 )
                {
                  goto LABEL_529;
                }
                RequiredPrivileges.Privilege[0].Luid = SeSecurityPrivilege;
                RequiredPrivileges.PrivilegeCount = 1;
                RequiredPrivileges.Control = 1;
                RequiredPrivileges.Privilege[0].Attributes = 0;
                v206 = SePrivilegeCheck(&RequiredPrivileges, v146, 1);
                SePrivilegedServiceAuditAlarm(0LL, v146, &RequiredPrivileges.PrivilegeCount, v206);
                if ( !v206 )
                {
                  v104 = v209;
                  v57 = -1073741727;
                  goto LABEL_152;
                }
                LOBYTE(v128) = a7;
              }
              if ( !(_BYTE)v239 || (v128 & 8) != 0 )
              {
                goto LABEL_263;
              }
              if ( v146 )
              {
                RequiredPrivileges.Privilege[0].Luid = (LUID)SeRelabelPrivilege;
                RequiredPrivileges.PrivilegeCount = 1;
                RequiredPrivileges.Control = 1;
                RequiredPrivileges.Privilege[0].Attributes = 0;
                v194 = SePrivilegeCheck(&RequiredPrivileges, v146, 1);
                SePrivilegedServiceAuditAlarm(0LL, v146, &RequiredPrivileges.PrivilegeCount, v194);
                if ( !v194 )
                {
                  v104 = v209;
                  v57 = -1073741727;
                  goto LABEL_152;
                }
LABEL_263:
                v149 = v227;
                if ( HIBYTE(v217) && (a7 & 0x10) == 0 && !SepValidOwnerSubjectContext(v146, Src, v227) )
                {
                  v57 = -1073741734;
                  goto LABEL_398;
                }
                if ( v140 && v149 )
                {
                  v102 = *(unsigned __int16 **)&AccessMode[7];
                  v57 = RtlpCreateServerAcl(
                          *(__int64 *)&AccessMode[7],
                          v251,
                          (unsigned __int8 *)v237,
                          (ACL **)&v248,
                          &v221);
                  if ( v57 < 0 )
                  {
                    v99 = (ACL *)P;
                    v104 = v209;
                    goto LABEL_153;
                  }
                  if ( v144 && v102 )
                  {
                    ExFreePoolWithTag(v102, 0);
                  }
                  v150 = (unsigned __int16 *)v248;
                  *(_QWORD *)&AccessMode[7] = v248;
                  v248 = 0LL;
LABEL_266:
                  v151 = 4 * *((unsigned __int8 *)Src + 1) + 8;
                  if ( v231 )
                  {
                    v152 = 4 * *((unsigned __int8 *)v231 + 1) + 8;
                  }
                  else
                  {
                    v152 = 0;
                  }
                  if ( (v142 & 0x10) != 0 && P )
                  {
                    v153 = (*((unsigned __int16 *)P + 1) + 3) & 0xFFFFFFFC;
                  }
                  else
                  {
                    v153 = 0;
                  }
                  if ( (v142 & 4) != 0 && v150 )
                  {
                    v154 = (v150[1] + 3) & 0xFFFFFFFC;
                  }
                  else
                  {
                    v154 = 0;
                  }
                  v215 = ExAllocatePool2(POOL_FLAG_PAGED, v151 + v152 + v153 + v154 + 20, 'dSeS');
                  v103 = v215;
                  if ( !v215 )
                  {
                    v102 = *(unsigned __int16 **)&AccessMode[7];
                    v57 = -1073741670;
                    v99 = (ACL *)P;
                    v104 = v209;
                    goto LABEL_131;
                  }
                  v96 = (__int64)v215 + 20;
                  *v215 = 0LL;
                  *((_DWORD *)v103 + 4) = 0;
                  *((_WORD *)v103 + 1) |= v142;
                  *(_BYTE *)v103 = 1;
                  if ( (v142 & 0x10) != 0 && P )
                  {
                    v155 = (unsigned __int8 *)v103 + 20;
                    v250 = (unsigned __int8 *)v96;
                    if ( (a7 & 0x4000) != 0 )
                    {
                      v191 = v233;
                      if ( v214 )
                      {
                        v191 = 0LL;
                      }
                      RtlpNormalizeAcl(v96, (__int64)P, v191);
                      if ( *(_WORD *)(v96 + 4) )
                      {
                        v153 = *(unsigned __int16 *)(v96 + 2);
                      }
                      else
                      {
                        v155 = 0LL;
                        v153 = 0;
                      }
                    }
                    else
                    {
                      memmove((void *)v96, P, *((unsigned __int16 *)P + 1));
                      if ( !v214 )
                      {
                        if ( v96 )
                        {
                          v156 = (unsigned __int8 *)(v96 + 8);
                          v157 = 0;
                          if ( *(_WORD *)(v96 + 4) )
                          {
                            v158 = v233;
                            v159 = 1651;
                            do
                            {
                              if ( (*v156 <= 0xAu || (unsigned __int8)(*v156 - 13) <= 1u) && (v156[1] & 8) == 0 )
                              {
                                v160 = *((_DWORD *)v156 + 1);
                                if ( v160 < 0 )
                                {
                                  v160 |= v158->GenericRead;
                                }
                                if ( (v160 & 0x40000000) != 0 )
                                {
                                  v160 |= v158->GenericWrite;
                                }
                                if ( (v160 & 0x20000000) != 0 )
                                {
                                  v160 |= v158->GenericExecute;
                                }
                                if ( (v160 & 0x10000000) != 0 )
                                {
                                  v160 |= v158->GenericAll;
                                }
                                v161 = v160 & 0xFFFFFFF;
                                *((_DWORD *)v156 + 1) = v161;
                                v162 = *v156;
                                if ( (unsigned __int8)v162 <= 0xAu && _bittest(&v159, v162) )
                                {
                                  GenericAll = v158->GenericAll;
                                }
                                else
                                {
                                  GenericAll = v158->GenericAll | 0x1000000;
                                }
                                *((_DWORD *)v156 + 1) = v161 & GenericAll;
                              }
                              ++v157;
                              v156 += *((unsigned __int16 *)v156 + 1);
                            }
                            while ( v157 < *(unsigned __int16 *)(v96 + 4) );
                            v155 = v250;
                          }
                        }
                      }
                      v164 = *((unsigned __int16 *)P + 1);
                      if ( v153 > (unsigned int)v164 )
                      {
                        memset_0((void *)(v96 + v164), 0, v153 - (unsigned int)v164);
                      }
                    }
                    if ( v155 )
                    {
                      v96 += v153;
                      v165 = v215;
                      v166 = (_DWORD)v155 - (_DWORD)v215;
                    }
                    else
                    {
                      v165 = v215;
                      v166 = 0;
                    }
                    *((_DWORD *)v165 + 3) = v166;
                    v103 = v215;
                  }
                  v102 = *(unsigned __int16 **)&AccessMode[7];
                  if ( (v142 & 4) != 0 )
                  {
                    if ( *(_QWORD *)&AccessMode[7] )
                    {
                      if ( (a7 & 0x4000) != 0 )
                      {
                        v104 = v209;
                        v190 = v233;
                        if ( v209 )
                        {
                          v190 = 0LL;
                        }
                        RtlpNormalizeAcl(v96, *(__int64 *)&AccessMode[7], v190);
                        v154 = *(unsigned __int16 *)(v96 + 2);
                      }
                      else
                      {
                        memmove(
                          (void *)v96,
                          *(const void **)&AccessMode[7],
                          *(unsigned __int16 *)(*(_QWORD *)&AccessMode[7] + 2LL));
                        v104 = v209;
                        if ( !v209 )
                        {
                          if ( v96 )
                          {
                            v167 = (unsigned __int8 *)(v96 + 8);
                            v168 = 0;
                            if ( *(_WORD *)(v96 + 4) )
                            {
                              v169 = v233;
                              v170 = 1651;
                              do
                              {
                                if ( (*v167 <= 0xAu || (unsigned __int8)(*v167 - 13) <= 1u) && (v167[1] & 8) == 0 )
                                {
                                  v171 = *((_DWORD *)v167 + 1);
                                  if ( v171 < 0 )
                                  {
                                    v171 |= v169->GenericRead;
                                  }
                                  if ( (v171 & 0x40000000) != 0 )
                                  {
                                    v171 |= v169->GenericWrite;
                                  }
                                  if ( (v171 & 0x20000000) != 0 )
                                  {
                                    v171 |= v169->GenericExecute;
                                  }
                                  if ( (v171 & 0x10000000) != 0 )
                                  {
                                    v171 |= v169->GenericAll;
                                  }
                                  v172 = v171 & 0xFFFFFFF;
                                  *((_DWORD *)v167 + 1) = v172;
                                  v173 = *v167;
                                  if ( (unsigned __int8)v173 <= 0xAu && _bittest(&v170, v173) )
                                  {
                                    v174 = v169->GenericAll;
                                  }
                                  else
                                  {
                                    v174 = v169->GenericAll | 0x1000000;
                                  }
                                  *((_DWORD *)v167 + 1) = v172 & v174;
                                }
                                ++v168;
                                v167 += *((unsigned __int16 *)v167 + 1);
                              }
                              while ( v168 < *(unsigned __int16 *)(v96 + 4) );
                              v103 = v215;
                              v104 = 0;
                            }
                          }
                        }
                        v95 = v102[1];
                        if ( v154 > (unsigned int)v95 )
                        {
                          memset_0((void *)(v96 + v95), 0, v154 - (unsigned int)v95);
                        }
                      }
                      *((_DWORD *)v103 + 4) = v96 - (_DWORD)v103;
                      v96 += v154;
                      goto LABEL_128;
                    }
                    *((_DWORD *)v103 + 4) = 0;
                  }
                  v104 = v209;
LABEL_128:
                  memmove((void *)v96, Src, v151);
                  v97 = v96;
                  v98 = (void *)(v151 + v96);
                  *((_DWORD *)v103 + 1) = v97 - (_DWORD)v103;
                  if ( v231 )
                  {
                    memmove(v98, v231, v152);
                    *((_DWORD *)v103 + 2) = (_DWORD)v98 - (_DWORD)v103;
                  }
                  v99 = (ACL *)P;
                  v57 = 0;
                  goto LABEL_131;
                }
LABEL_265:
                v150 = *(unsigned __int16 **)&AccessMode[7];
                goto LABEL_266;
              }
LABEL_529:
              v57 = -1073741700;
              goto LABEL_398;
            }
            if ( !v116 )
            {
              v102 = *(unsigned __int16 **)&AccessMode[7];
              v57 = -1073741700;
              v103 = v215;
              v104 = 0;
              goto LABEL_131;
            }
            v57 = RtlSidDominates(Sid1, v130, &v219);
            if ( v57 >= 0 )
            {
              v131 = (unsigned __int8)v239;
              if ( !v219 )
              {
                v131 = 1;
              }
              v239 = v131;
              goto LABEL_233;
            }
          }
LABEL_525:
          v102 = *(unsigned __int16 **)&AccessMode[7];
          v104 = 0;
          v103 = v215;
          goto LABEL_131;
        }
        v188 = *(unsigned int *)(v236 + 12);
        if ( (_DWORD)v188 )
        {
          v123 = (_BYTE *)(v236 + v188);
          goto LABEL_214;
        }
      }
    }
    v123 = 0LL;
    goto LABEL_214;
  }
LABEL_191:
  v116 = SubjectSecurityContext;
  if ( v87 )
  {
    goto LABEL_194;
  }
  if ( SubjectSecurityContext )
  {
    v86 = (unsigned __int8 *)Sid1;
    v240 = Sid1;
    v212 = 0;
    goto LABEL_194;
  }
  v99 = (ACL *)P;
  v57 = -1073741700;
  v102 = *(unsigned __int16 **)&AccessMode[7];
  v104 = 0;
  v103 = v215;
LABEL_131:
  if ( SecurityDescriptor )
  {
    ExFreePoolWithTag(SecurityDescriptor, 0);
  }
  if ( v221 && v248 )
  {
    ExFreePoolWithTag(v248, 0);
  }
  if ( v244 )
  {
    ExFreePoolWithTag(v244, 0);
  }
  if ( (v214 || (_BYTE)v222) && v99 )
  {
    ExFreePoolWithTag(v99, 0);
  }
  if ( HIBYTE(v222) && v225 )
  {
    ExFreePoolWithTag(v225, 0);
  }
  if ( v249 && v223 )
  {
    ExFreePoolWithTag(v249, 0);
  }
  if ( v104 )
  {
    if ( v102 )
    {
      ExFreePoolWithTag(v102, 0);
    }
  }
  *v254 = v103;
  return (unsigned int)v57;
}
