/*
 * XREFs of RtlpSetSecurityObject
 * Callers:
 *     CmpSetSecurityDescriptorInfo
 *     IopSetDeviceSecurityDescriptor
 *     ObSetSecurityDescriptorInfo
 *     SeDefaultObjectMethod
 *     SeSetSecurityDescriptorInfo
 *     SeSetSecurityDescriptorInfoEx
 * Callees:
 *     __security_check_cookie
 *     ExAcquireResourceSharedLite
 *     ExAllocatePoolWithTag
 *     ExFreePoolWithTag
 *     ExReleaseResourceLite
 *     KeLeaveCriticalRegionThread
 *     memmove
 *     memset_0
 *     RtlFindAceBySid
 *     RtlFindAceByType
 *     RtlpCombineAcls
 *     RtlpComputeMergedAcl
 *     RtlpCreateServerAcl
 *     RtlpNormalizeAcl
 *     RtlpValidFilterAclSubjectContext
 *     RtlpValidTrustSubjectContext
 *     RtlSidDominates
 *     SeCaptureSubjectContext
 *     SepCopyTokenIntegrity
 *     SepLocateTokenTrustLevel
 *     SepValidOwnerSubjectContext
 *     SeReleaseSubjectContext
 *     SeSinglePrivilegeCheckEx
 */

__int64 RtlpSetSecurityObject(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        __int64 *a4,
        __int16 a5,
        int a6,
        PGENERIC_MAPPING a7,
        __int64 *a8,
        ...)
{
  _DWORD *p_GenericRead; // rbx
  __int64 v10; // r13
  _UNKNOWN **v12; // r11
  char *v13; // r12
  __int16 v14; // ax
  ACL *v15; // rsi
  __int64 v16; // rax
  __int16 v17; // cx
  ACL *v18; // r15
  __int64 v19; // rcx
  __int64 v20; // rcx
  __int16 v21; // dx
  unsigned int v22; // r8d
  unsigned int v23; // r9d
  unsigned int v24; // eax
  _BYTE *v25; // r10
  __int64 v26; // rax
  __int64 v27; // rcx
  _BYTE *v28; // rdi
  void *v29; // r12
  unsigned __int16 *v30; // rsi
  void *v31; // r15
  __int16 v32; // cx
  unsigned __int16 *v33; // r12
  int valid; // ebx
  int v35; // edx
  int v36; // edx
  unsigned int v37; // eax
  int v38; // eax
  unsigned int v39; // r8d
  unsigned __int8 *v40; // rcx
  __int64 v41; // rsi
  unsigned int *v42; // rdi
  __int64 v43; // rcx
  unsigned int v44; // r15d
  __int64 v45; // rdi
  char *v46; // rbx
  int v47; // eax
  char *v48; // rbx
  bool v49; // zf
  ACL *v50; // r13
  void *v51; // rsi
  void *v52; // rdi
  void *v53; // r14
  int v55; // edx
  int v56; // edx
  int v57; // eax
  unsigned int v58; // r9d
  unsigned __int8 *v59; // rcx
  __int64 v60; // r13
  __int64 v61; // rcx
  unsigned __int16 *v62; // rbx
  int v63; // r14d
  __int64 *v64; // r13
  char v65; // r14
  _DWORD *v66; // rsi
  int v67; // r9d
  int v68; // r14d
  int v69; // ecx
  int v70; // eax
  unsigned int v71; // edi
  __int16 v72; // cx
  __int64 v73; // r14
  void *v74; // rcx
  _DWORD *v75; // rsi
  int v76; // r13d
  unsigned int v77; // r8d
  __int64 v78; // rax
  __int16 v79; // cx
  PSID v80; // r15
  int v81; // edx
  __int64 v82; // rcx
  char v83; // r13
  _BYTE *AceByType; // rax
  _BYTE *v85; // rdi
  PSID SeMediumMandatorySid; // rsi
  PACCESS_TOKEN ClientToken; // rbx
  struct _KTHREAD *CurrentThread; // rax
  _DWORD *TokenTrustLevel; // rax
  void *v90; // rdi
  _DWORD *v91; // rax
  __int64 v92; // r8
  _DWORD *v93; // rbx
  _DWORD *v94; // rax
  __int64 v95; // rcx
  unsigned __int16 v96; // dx
  int v97; // r9d
  __int16 v98; // ax
  ACL *v99; // rcx
  unsigned __int8 *AceBySid; // rax
  int v101; // esi
  unsigned int v102; // edx
  unsigned __int8 *v103; // r8
  int v104; // esi
  unsigned int v105; // edx
  int v106; // esi
  unsigned int v107; // edx
  unsigned __int8 *v108; // r10
  unsigned __int8 *v109; // r11
  int v110; // esi
  unsigned int v111; // edx
  unsigned __int8 *v112; // r8
  __int16 v113; // ax
  int v114; // r9d
  __int64 v115; // rax
  __int64 v116; // rax
  ACL *v117; // rbx
  unsigned int v118; // eax
  __int64 v119; // rax
  void *v120; // rax
  __int64 v121; // rax
  __int64 v122; // rax
  unsigned __int8 *v123; // r8
  unsigned __int8 v124; // cl
  unsigned int v125; // r14d
  unsigned int v126; // eax
  int v127; // ecx
  __int64 v128; // rax
  __int64 v129; // rax
  __int16 v130; // dx
  _BYTE *v131; // rcx
  __int64 v132; // rcx
  unsigned __int8 *v133; // [rsp+38h] [rbp-D0h]
  BOOLEAN Dominates[4]; // [rsp+58h] [rbp-B0h] BYREF
  int v135; // [rsp+5Ch] [rbp-ACh]
  int v136; // [rsp+60h] [rbp-A8h] BYREF
  ULONG Index; // [rsp+64h] [rbp-A4h] BYREF
  int v138; // [rsp+68h] [rbp-A0h] BYREF
  bool v139; // [rsp+6Ch] [rbp-9Ch]
  char v140; // [rsp+6Dh] [rbp-9Bh]
  __int16 v141; // [rsp+6Eh] [rbp-9Ah]
  int v142; // [rsp+70h] [rbp-98h]
  char v143; // [rsp+74h] [rbp-94h]
  char v144; // [rsp+75h] [rbp-93h]
  size_t v145; // [rsp+78h] [rbp-90h] BYREF
  int v146[2]; // [rsp+80h] [rbp-88h]
  void *v147; // [rsp+88h] [rbp-80h]
  void *Src; // [rsp+90h] [rbp-78h]
  PVOID v149; // [rsp+98h] [rbp-70h]
  PVOID v150; // [rsp+A0h] [rbp-68h]
  PVOID v151; // [rsp+A8h] [rbp-60h]
  PVOID P; // [rsp+B0h] [rbp-58h]
  PVOID v153; // [rsp+B8h] [rbp-50h]
  __int64 *v154; // [rsp+C0h] [rbp-48h]
  __int64 v155; // [rsp+C8h] [rbp-40h]
  int v156; // [rsp+D0h] [rbp-38h]
  _DWORD Size[3]; // [rsp+D4h] [rbp-34h]
  SECURITY_SUBJECT_CONTEXT *p_SubjectContext; // [rsp+E0h] [rbp-28h]
  __int64 v159; // [rsp+E8h] [rbp-20h]
  __int64 PoolWithTag; // [rsp+F0h] [rbp-18h] BYREF
  unsigned int v161; // [rsp+F8h] [rbp-10h]
  PSID Sid1[2]; // [rsp+100h] [rbp-8h] BYREF
  __int64 v163; // [rsp+110h] [rbp+8h] BYREF
  __int64 v164; // [rsp+118h] [rbp+10h] BYREF
  __int64 v165; // [rsp+120h] [rbp+18h] BYREF
  __int64 v166; // [rsp+128h] [rbp+20h] BYREF
  PVOID v167; // [rsp+130h] [rbp+28h] BYREF
  ACL *v168; // [rsp+138h] [rbp+30h] BYREF
  int v169; // [rsp+140h] [rbp+38h]
  __int64 v170; // [rsp+148h] [rbp+40h] BYREF
  struct _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+150h] [rbp+48h] BYREF
  PVOID v172; // [rsp+170h] [rbp+68h]
  _DWORD v173[12]; // [rsp+178h] [rbp+70h] BYREF
  _UNKNOWN *retaddr; // [rsp+1F0h] [rbp+E8h] BYREF

  v12 = &retaddr;
  p_GenericRead = &a7->GenericRead;
  v10 = a3;
  v169 = a6;
  Dominates[0] = 0;
  LOWORD(v136) = 0;
  v144 = 0;
  v142 = 0;
  v143 = 0;
  LOBYTE(v12) = 0;
  v159 = a3;
  v154 = a4;
  Sid1[0] = 0LL;
  v13 = 0LL;
  PoolWithTag = 0LL;
  v172 = 0LL;
  v170 = 0LL;
  v151 = 0LL;
  v164 = 0LL;
  v150 = 0LL;
  v163 = 0LL;
  v149 = 0LL;
  v165 = 0LL;
  P = 0LL;
  v166 = 0LL;
  LOBYTE(v161) = 0;
  v153 = 0LL;
  v168 = 0LL;
  v14 = *(_WORD *)(a3 + 2);
  v155 = (__int64)a7;
  p_SubjectContext = (SECURITY_SUBJECT_CONTEXT *)a8;
  v141 = 0;
  LODWORD(v145) = 0;
  *(_QWORD *)&Size[1] = 0LL;
  v167 = 0LL;
  v156 = (int)v12;
  v138 = 0;
  v135 = 0x8000;
  memset(&SubjectContext, 0, sizeof(SubjectContext));
  if ( (v14 & 0x10) != 0 )
  {
    if ( v14 < 0 )
    {
      v115 = *(unsigned int *)(a3 + 12);
      if ( (_DWORD)v115 )
      {
        v15 = (ACL *)(v115 + a3);
      }
      else
      {
        v15 = 0LL;
      }
    }
    else
    {
      v15 = *(ACL **)(a3 + 24);
    }
  }
  else
  {
    v15 = 0LL;
  }
  v16 = *a4;
  *(_QWORD *)v146 = v15;
  v17 = *(_WORD *)(v16 + 2);
  if ( (v17 & 0x10) != 0 )
  {
    if ( v17 >= 0 )
    {
      v18 = *(ACL **)(v16 + 24);
    }
    else
    {
      v19 = *(unsigned int *)(v16 + 12);
      if ( (_DWORD)v19 )
      {
        v18 = (ACL *)(v16 + v19);
      }
      else
      {
        v18 = 0LL;
      }
    }
  }
  else
  {
    v18 = 0LL;
  }
  if ( !a8 )
  {
    SeCaptureSubjectContext(&SubjectContext);
    LOBYTE(v12) = v156;
    p_SubjectContext = &SubjectContext;
  }
  v20 = *a4;
  if ( *(__int16 *)(*a4 + 2) >= 0 )
  {
    valid = -1073741593;
    goto LABEL_71;
  }
  v21 = *(_WORD *)(v10 + 2);
  v139 = (v21 & 0x80u) != 0;
  v140 = (v21 & 0x40) != 0;
  v22 = a2 & 0x80;
  v23 = a2 & 0x100;
  if ( (a2 & 0x10000) != 0 )
  {
    v125 = a2 | 0x1FF;
    v126 = v125 & 0xFFFFFF7F;
    if ( v22 )
    {
      v126 = v125;
    }
    a2 = v126 & 0xFFFFFEFF;
    if ( v23 )
    {
      a2 = v126;
    }
    if ( !v18 && !v15 )
    {
      a2 &= 0xFFFFFE07;
      if ( (v21 & 0x10) != 0 )
      {
        a2 |= 8u;
      }
      else
      {
        LODWORD(v12) = (unsigned __int8)v12;
        if ( (v21 & 0x800) != 0 )
        {
          LODWORD(v12) = 1;
        }
        v156 = (int)v12;
      }
    }
  }
  if ( (a2 & 1) != 0 )
  {
    v118 = a2 >> 2;
    LOBYTE(v118) = (a2 & 4) == 0;
    v161 = v118;
    if ( v21 >= 0 )
    {
      v120 = *(void **)(v10 + 8);
    }
    else
    {
      v119 = *(unsigned int *)(v10 + 4);
      if ( (_DWORD)v119 )
      {
        v120 = (void *)(v10 + v119);
      }
      else
      {
        v120 = 0LL;
      }
    }
    Src = v120;
    LOBYTE(v141) = 1;
    if ( (a5 & 8) == 0 && !SepValidOwnerSubjectContext(p_SubjectContext, v120, (v21 & 0x80u) != 0) )
    {
      goto LABEL_236;
    }
    v25 = Src;
  }
  else
  {
    v24 = *(_DWORD *)(v20 + 4);
    if ( !v24 )
    {
      goto LABEL_236;
    }
    v25 = (_BYTE *)(v20 + v24);
    Src = v25;
    if ( !v25 )
    {
      goto LABEL_236;
    }
  }
  if ( (unsigned __int64)v25 <= 0x7FFFFFFF0000LL || (*v25 & 0xF) != 1 || v25[1] > 0xFu )
  {
LABEL_236:
    valid = -1073741734;
    goto LABEL_71;
  }
  if ( (a2 & 2) != 0 )
  {
    if ( *(__int16 *)(v10 + 2) >= 0 )
    {
      v28 = *(_BYTE **)(v10 + 16);
    }
    else
    {
      v121 = *(unsigned int *)(v10 + 8);
      if ( !(_DWORD)v121 )
      {
        v28 = 0LL;
        HIBYTE(v141) = 1;
        goto LABEL_22;
      }
      v28 = (_BYTE *)(v121 + v10);
    }
    HIBYTE(v141) = 1;
  }
  else
  {
    v26 = *a4;
    if ( *(__int16 *)(*a4 + 2) >= 0 )
    {
      v28 = *(_BYTE **)(v26 + 16);
    }
    else
    {
      v27 = *(unsigned int *)(v26 + 8);
      if ( !(_DWORD)v27 )
      {
LABEL_237:
        valid = -1073741733;
        goto LABEL_71;
      }
      v28 = (_BYTE *)(v26 + v27);
    }
  }
LABEL_22:
  v147 = v28;
  if ( (unsigned __int64)v28 <= 0x7FFFFFFF0000LL || (*v28 & 0xF) != 1 || v28[1] > 0xFu )
  {
    goto LABEL_237;
  }
  if ( (a2 & 0x1F8) == 0 )
  {
    v29 = v151;
    v30 = (unsigned __int16 *)v18;
    *(_QWORD *)&Size[1] = v18;
    v31 = v150;
    goto LABEL_27;
  }
  Size[0] = a2 & 0x10;
  if ( (a2 & 0x10) != 0 )
  {
    Index = 0;
    v83 = 0;
    do
    {
      AceByType = RtlFindAceByType(v15, 0x11u, &Index);
      v85 = AceByType;
      if ( AceByType )
      {
        v13 = AceByType + 8;
        v83 = AceByType[1];
        if ( (*((_DWORD *)AceByType + 1) & 0xFFFFFFF8) != 0 )
        {
          goto LABEL_173;
        }
      }
      Dominates[0] = 0;
      SeMediumMandatorySid = v13;
      *(_OWORD *)Sid1 = 0LL;
      if ( !v13 )
      {
        SeMediumMandatorySid = SeExports->SeMediumMandatorySid;
      }
      ClientToken = p_SubjectContext->ClientToken;
      if ( !p_SubjectContext->ClientToken )
      {
        ClientToken = p_SubjectContext->PrimaryToken;
      }
      if ( *((_DWORD *)ClientToken + 48) == 2 && *((int *)ClientToken + 49) < 2 )
      {
        goto LABEL_173;
      }
      CurrentThread = KeGetCurrentThread();
      --CurrentThread->KernelApcDisable;
      ExAcquireResourceSharedLite(*((PERESOURCE *)ClientToken + 6), 1u);
      SepCopyTokenIntegrity((__int64)ClientToken, (_SID_AND_ATTRIBUTES *)Sid1);
      ExReleaseResourceLite(*((PERESOURCE *)ClientToken + 6));
      KeLeaveCriticalRegionThread();
      if ( (v83 & 8) != 0 )
      {
        if ( RtlSidDominates(SeMediumMandatorySid, SeExports->SeMediumMandatorySid, Dominates) < 0 )
        {
          goto LABEL_173;
        }
        if ( !Dominates[0] )
        {
          SeMediumMandatorySid = SeExports->SeMediumMandatorySid;
        }
      }
      if ( RtlSidDominates(Sid1[0], SeMediumMandatorySid, Dominates) < 0
        || !Dominates[0] && !(unsigned __int8)SeSinglePrivilegeCheckEx(SeRelabelPrivilege, p_SubjectContext, 1) )
      {
LABEL_173:
        valid = -1073740730;
        goto LABEL_71;
      }
      ++Index;
      v15 = *(ACL **)v146;
    }
    while ( v85 );
    Dominates[0] = v136;
    Sid1[0] = (PSID)PoolWithTag;
    v150 = (PVOID)v163;
    v149 = (PVOID)v165;
    v151 = (PVOID)v164;
    v153 = v168;
    P = (PVOID)v166;
  }
  TokenTrustLevel = SepLocateTokenTrustLevel(p_SubjectContext);
  v90 = TokenTrustLevel;
  if ( (a2 & 0x80) != 0 )
  {
    if ( TokenTrustLevel )
    {
      Index = 0;
      while ( 1 )
      {
        v91 = RtlFindAceByType(v15, 0x14u, &Index);
        v93 = v91;
        if ( v91 )
        {
          if ( (v91[1] & 0xFF000000) != 0 )
          {
            goto LABEL_173;
          }
          if ( !RtlpValidTrustSubjectContext(v90, (__int64)(v91 + 2), v92, &v145) )
          {
            break;
          }
        }
        ++Index;
        if ( !v93 )
        {
          goto LABEL_154;
        }
      }
    }
    valid = -1073741790;
    goto LABEL_71;
  }
LABEL_154:
  if ( (a2 & 0x100) == 0 )
  {
    goto LABEL_162;
  }
  WORD2(v172) = 256;
  LODWORD(v145) = 0;
  LODWORD(v172) = 0;
  for ( Index = 0; ; ++Index )
  {
    while ( 1 )
    {
      v94 = RtlFindAceByType(v15, 0x15u, &Index);
      if ( !v94 )
      {
        goto LABEL_157;
      }
      if ( (v94[1] & 0xFF000000) != 0 )
      {
        goto LABEL_281;
      }
      if ( (*((_BYTE *)v94 + 1) & 0x40) != 0 )
      {
        break;
      }
      v127 = *(_DWORD *)((char *)v94 + 10) - (_DWORD)v172;
      if ( !v127 )
      {
        v127 = *((unsigned __int16 *)v94 + 7) - WORD2(v172);
      }
      if ( v127 || *((_BYTE *)v94 + 9) != 1 || v94[4] )
      {
LABEL_281:
        valid = -1073741811;
        goto LABEL_159;
      }
LABEL_157:
      ++Index;
      if ( !v94 )
      {
        valid = v145;
        goto LABEL_159;
      }
    }
    if ( !RtlpValidTrustSubjectContext(v90, (__int64)(v94 + 2), (__int64)v94, &v145) )
    {
      break;
    }
  }
  valid = -1073741790;
LABEL_159:
  if ( valid < 0 )
  {
    goto LABEL_71;
  }
  if ( (a5 & 2) == 0 )
  {
    valid = RtlpValidFilterAclSubjectContext(v18, v90);
    if ( valid < 0 )
    {
      goto LABEL_71;
    }
  }
LABEL_162:
  v95 = v159;
  if ( (a2 & 8) == 0 )
  {
    v172 = v18;
    v97 = 0x8000;
    goto LABEL_181;
  }
  v96 = *(_WORD *)(v159 + 2);
  if ( (a5 & 2) != 0 )
  {
    valid = RtlpComputeMergedAcl(
              v18,
              (*(_WORD *)(*v154 + 2) & 0x2800 | (*(unsigned __int16 *)(*v154 + 2) >> 1) & 0x18u) >> 1,
              (unsigned __int8 *)v15,
              (v96 & 0x2800 | (v96 >> 1) & 0x18u) >> 1,
              (unsigned __int8 *)Src,
              (__int64)v147,
              (_DWORD *)v155,
              2,
              (PVOID *)&v170,
              &v138);
    if ( valid >= 0 )
    {
      v95 = v159;
      LOBYTE(v142) = 1;
      v97 = 2 * (v138 & 0x1400 | (2 * (v138 & 8 | 0x2004)));
      v172 = (PVOID)v170;
      v135 = v97;
      goto LABEL_181;
    }
    v51 = (void *)v170;
    v31 = v150;
    goto LABEL_271;
  }
  v172 = v15;
  v97 = v96 & 0x2000 | 0x8010;
  v135 = v97;
  if ( (v96 & 0xA00) == 0xA00 )
  {
    v97 = v96 & 0x2000 | 0x8810;
    v135 = v97;
  }
LABEL_181:
  v101 = v97;
  if ( (a2 & 0x20) == 0 )
  {
    v150 = v18;
    goto LABEL_186;
  }
  v102 = *(unsigned __int16 *)(v95 + 2);
  v103 = *(unsigned __int8 **)v146;
  if ( (a5 & 2) != 0 )
  {
    valid = RtlpComputeMergedAcl(
              v18,
              (*(_WORD *)(*v154 + 2) & 0x800 | (*(unsigned __int16 *)(*v154 + 2) >> 1) & 0x18u) >> 1,
              *(unsigned __int8 **)v146,
              (v102 & 0x800 | (v102 >> 1) & 0x18) >> 1,
              (unsigned __int8 *)Src,
              (__int64)v147,
              (_DWORD *)v155,
              2,
              (PVOID *)&v163,
              &v138);
    if ( valid < 0 )
    {
      v31 = (void *)v163;
      v51 = v172;
LABEL_271:
      v29 = v151;
LABEL_272:
      v53 = v149;
LABEL_273:
      v52 = P;
LABEL_274:
      v50 = (ACL *)v153;
      goto LABEL_61;
    }
    v95 = v159;
    BYTE1(v142) = 1;
    v150 = (PVOID)v163;
    v97 = v101 | (2 * (v138 & 0x1400 | (2 * (v138 & 8 | 4))));
    v135 = v97;
LABEL_186:
    v103 = *(unsigned __int8 **)v146;
    goto LABEL_187;
  }
  v150 = *(PVOID *)v146;
  v97 |= v102 & 0x2000 | 0x10;
  v135 = v97;
  if ( (v102 & 0xA00) == 0xA00 )
  {
    v97 |= 0x800u;
    v135 = v97;
  }
LABEL_187:
  v104 = v97;
  if ( (a2 & 0x40) == 0 )
  {
    v151 = v18;
    goto LABEL_191;
  }
  v105 = *(unsigned __int16 *)(v95 + 2);
  if ( (a5 & 2) != 0 )
  {
    valid = RtlpComputeMergedAcl(
              v18,
              (*(_WORD *)(*v154 + 2) & 0x800 | (*(unsigned __int16 *)(*v154 + 2) >> 1) & 0x18u) >> 1,
              v103,
              (v105 & 0x800 | (v105 >> 1) & 0x18) >> 1,
              (unsigned __int8 *)Src,
              (__int64)v147,
              (_DWORD *)v155,
              2,
              (PVOID *)&v164,
              &v138);
    if ( valid >= 0 )
    {
      BYTE2(v142) = 1;
      v151 = (PVOID)v164;
      v97 = v104 | (2 * (v138 & 0x1400 | (2 * (v138 & 8 | 4))));
      v135 = v97;
      goto LABEL_191;
    }
    v29 = (void *)v164;
    v51 = v172;
    v31 = v150;
    goto LABEL_272;
  }
  v151 = v103;
  v97 |= v105 & 0x2000 | 0x10;
  v135 = v97;
  if ( (v105 & 0xA00) == 0xA00 )
  {
    v97 |= 0x800u;
    v135 = v97;
  }
LABEL_191:
  v106 = v97;
  v10 = v159;
  if ( (a2 & 0x80) == 0 )
  {
    v109 = (unsigned __int8 *)v18;
    v149 = v18;
    goto LABEL_197;
  }
  v107 = *(unsigned __int16 *)(v159 + 2);
  if ( (a5 & 2) != 0 )
  {
    valid = RtlpComputeMergedAcl(
              v18,
              (*(_WORD *)(*v154 + 2) & 0x800 | (*(unsigned __int16 *)(*v154 + 2) >> 1) & 0x18u) >> 1,
              *(unsigned __int8 **)v146,
              (v107 & 0x800 | (v107 >> 1) & 0x18) >> 1,
              (unsigned __int8 *)Src,
              (__int64)v147,
              (_DWORD *)v155,
              2,
              (PVOID *)&v165,
              &v138);
    if ( valid < 0 )
    {
      v53 = (void *)v165;
      v51 = v172;
      v31 = v150;
      v29 = v151;
      goto LABEL_273;
    }
    v109 = (unsigned __int8 *)v165;
    HIBYTE(v142) = 1;
    v149 = (PVOID)v165;
    v97 = v106 | (2 * (v138 & 0x1400 | (2 * (v138 & 8 | 4))));
    v135 = v97;
LABEL_197:
    v108 = *(unsigned __int8 **)v146;
    goto LABEL_198;
  }
  v108 = *(unsigned __int8 **)v146;
  v149 = *(PVOID *)v146;
  v97 |= v107 & 0x2000 | 0x10;
  v109 = *(unsigned __int8 **)v146;
  v135 = v97;
  if ( (v107 & 0xA00) == 0xA00 )
  {
    v97 |= 0x800u;
    v135 = v97;
  }
LABEL_198:
  v110 = v97;
  if ( (a2 & 0x100) == 0 )
  {
    v28 = v147;
    v112 = (unsigned __int8 *)v18;
    P = v18;
    goto LABEL_202;
  }
  v111 = *(unsigned __int16 *)(v10 + 2);
  v28 = v147;
  v112 = v108;
  if ( (a5 & 2) != 0 )
  {
    valid = RtlpComputeMergedAcl(
              v18,
              (*(_WORD *)(*v154 + 2) & 0x800 | (*(unsigned __int16 *)(*v154 + 2) >> 1) & 0x18u) >> 1,
              v108,
              (v111 & 0x800 | (v111 >> 1) & 0x18) >> 1,
              (unsigned __int8 *)Src,
              (__int64)v147,
              (_DWORD *)v155,
              2,
              (PVOID *)&v166,
              &v138);
    if ( valid >= 0 )
    {
      v112 = (unsigned __int8 *)v166;
      v108 = *(unsigned __int8 **)v146;
      v109 = (unsigned __int8 *)v149;
      v143 = 1;
      P = (PVOID)v166;
      v97 = v110 | (2 * (v138 & 0x1400 | (2 * (v138 & 8 | 4))));
      v135 = v97;
      goto LABEL_202;
    }
    v52 = (void *)v166;
    v51 = v172;
    v53 = v149;
    v31 = v150;
    v29 = v151;
    goto LABEL_274;
  }
  P = v108;
  v97 |= v111 & 0x2000 | 0x10;
  v135 = v97;
  if ( (v111 & 0xA00) == 0xA00 )
  {
    v97 |= 0x800u;
    v135 = v97;
  }
LABEL_202:
  if ( Size[0] )
  {
    v113 = *(_WORD *)(v10 + 2);
    v114 = v113 & 0x2000 | 0x10 | v97;
    v135 = v114;
    if ( (v113 & 0xA00) == 0xA00 )
    {
      v135 = v114 | 0x800;
    }
  }
  else
  {
    v108 = (unsigned __int8 *)v18;
  }
  v29 = v151;
  v51 = v172;
  v133 = (unsigned __int8 *)v18;
  v31 = v150;
  valid = RtlpCombineAcls(
            (unsigned __int8 *)v172,
            v108,
            (unsigned __int8 *)v150,
            (unsigned __int8 *)v151,
            v109,
            v112,
            v133,
            &v167,
            0LL);
  if ( valid < 0 )
  {
    goto LABEL_272;
  }
  v30 = (unsigned __int16 *)v167;
  *(_QWORD *)&Size[1] = v167;
  if ( !v172 && v167 && !*((_WORD *)v167 + 2) )
  {
    ExFreePoolWithTag(v167, 0);
    v30 = 0LL;
    *(_QWORD *)&Size[1] = 0LL;
    v167 = 0LL;
  }
  p_GenericRead = (_DWORD *)v155;
  v25 = Src;
  v144 = 1;
LABEL_27:
  if ( (a2 & 4) == 0 )
  {
    v68 = v135;
    v78 = *v154;
    v79 = *(_WORD *)(*v154 + 2);
    if ( (v79 & 4) != 0 )
    {
      if ( v79 >= 0 )
      {
        v33 = *(unsigned __int16 **)(v78 + 32);
      }
      else
      {
        v82 = *(unsigned int *)(v78 + 16);
        if ( (_DWORD)v82 )
        {
          v33 = (unsigned __int16 *)(v78 + v82);
        }
        else
        {
          v33 = 0LL;
        }
      }
    }
    else
    {
      v33 = 0LL;
    }
    goto LABEL_104;
  }
  v32 = *(_WORD *)(v10 + 2);
  if ( (a5 & 1) != 0 )
  {
    if ( (v32 & 4) != 0 )
    {
      if ( v32 >= 0 )
      {
        v123 = *(unsigned __int8 **)(v10 + 32);
      }
      else
      {
        v128 = *(unsigned int *)(v10 + 16);
        if ( (_DWORD)v128 )
        {
          v123 = (unsigned __int8 *)(v128 + v10);
        }
        else
        {
          v123 = 0LL;
        }
      }
    }
    else
    {
      v123 = 0LL;
    }
    v129 = *v154;
    v130 = *(_WORD *)(*v154 + 2);
    if ( (v130 & 4) != 0 )
    {
      if ( v130 >= 0 )
      {
        v131 = *(_BYTE **)(v129 + 32);
      }
      else
      {
        v132 = *(unsigned int *)(v129 + 16);
        if ( (_DWORD)v132 )
        {
          v131 = (_BYTE *)(v129 + v132);
        }
        else
        {
          v131 = 0LL;
        }
      }
    }
    else
    {
      v131 = 0LL;
    }
    valid = RtlpComputeMergedAcl(
              v131,
              v130 & 0x140C,
              v123,
              *(_WORD *)(v10 + 2) & 0x140C,
              v25,
              (__int64)v28,
              p_GenericRead,
              1,
              (PVOID *)&PoolWithTag,
              &v138);
    if ( valid >= 0 )
    {
      v80 = (PSID)PoolWithTag;
      v33 = (unsigned __int16 *)PoolWithTag;
      v25 = Src;
      BYTE1(v136) = 1;
      v68 = v138 & 0x1408 | 4 | v135;
      Sid1[0] = (PSID)PoolWithTag;
      v135 = v68;
      goto LABEL_103;
    }
    v51 = v172;
    goto LABEL_272;
  }
  if ( (v32 & 4) != 0 )
  {
    if ( v32 < 0 )
    {
      v116 = *(unsigned int *)(v10 + 16);
      if ( (_DWORD)v116 )
      {
        v33 = (unsigned __int16 *)(v116 + v10);
      }
      else
      {
        v33 = 0LL;
      }
    }
    else
    {
      v33 = *(unsigned __int16 **)(v10 + 32);
    }
  }
  else
  {
    v33 = 0LL;
  }
  v80 = Sid1[0];
  v81 = v32 & 0x1000 | 4 | v135;
  v135 = v81;
  if ( (v32 & 0x500) == 0x500 )
  {
    v135 = v81 | 0x400;
  }
  v68 = v135;
LABEL_103:
  if ( v139 )
  {
    valid = RtlpCreateServerAcl(
              (__int64)v33,
              v140,
              *(unsigned __int8 **)(*((_QWORD *)p_SubjectContext->PrimaryToken + 19)
                                  + 16LL * *((unsigned int *)p_SubjectContext->PrimaryToken + 36)),
              &v168,
              &v136);
    Dominates[0] = v136;
    if ( valid >= 0 )
    {
      v117 = v168;
      v153 = v168;
      if ( (_BYTE)v136 )
      {
        if ( BYTE1(v136) )
        {
          ExFreePoolWithTag(v80, 0);
        }
        Dominates[0] = 0;
        BYTE1(v136) = 1;
        Sid1[0] = v117;
      }
      v25 = Src;
      v33 = (unsigned __int16 *)v117;
      goto LABEL_104;
    }
    v50 = v168;
  }
  else
  {
LABEL_104:
    v69 = 4 * (unsigned __int8)v25[1] + 8;
    v70 = (unsigned __int8)v28[1];
    Size[0] = v69;
    LODWORD(v145) = 4 * v70 + 8;
    if ( v30 )
    {
      v71 = (v30[1] + 3) & 0xFFFFFFFC;
    }
    else
    {
      v71 = 0;
    }
    if ( v33 )
    {
      v44 = (v33[1] + 3) & 0xFFFFFFFC;
    }
    else
    {
      v44 = 0;
    }
    PoolWithTag = (__int64)ExAllocatePoolWithTag((POOL_TYPE)(v169 | 0x400), v69 + 20 + v44 + v71 + 4 * v70 + 8, 'dSeS');
    v41 = PoolWithTag;
    if ( PoolWithTag )
    {
      v62 = (unsigned __int16 *)(PoolWithTag + 20);
      *(_OWORD *)PoolWithTag = 0LL;
      *(_DWORD *)(v41 + 16) = 0;
      *(_BYTE *)v41 = 1;
      if ( (_BYTE)v156 )
      {
        v68 |= 0x800u;
        v135 = v68;
      }
      v72 = *(_WORD *)(v41 + 2) | v68;
      *(_WORD *)(v41 + 2) = v72;
      if ( (*(_WORD *)(v10 + 2) & 0x4000) != 0 )
      {
        *(_BYTE *)(v41 + 1) = *(_BYTE *)(v10 + 1);
        *(_WORD *)(v41 + 2) = v72 | 0x4000;
      }
      v60 = *(_QWORD *)&Size[1];
      if ( !*(_QWORD *)&Size[1] )
      {
        goto LABEL_216;
      }
      v73 = v41 + 20;
      v74 = (void *)(v41 + 20);
      if ( (a5 & 0x4000) != 0 )
      {
        RtlpNormalizeAcl((__int64)v74, *(__int64 *)&Size[1], (_DWORD *)v155);
        if ( *(_WORD *)(v41 + 24) )
        {
          v71 = *(unsigned __int16 *)(v41 + 22);
        }
        else
        {
          v73 = 0LL;
          v71 = 0;
        }
      }
      else
      {
        memmove(v74, *(const void **)&Size[1], *(unsigned __int16 *)(*(_QWORD *)&Size[1] + 2LL));
        if ( v41 != -20 )
        {
          v59 = (unsigned __int8 *)(v41 + 28);
          v58 = 0;
          if ( *(_WORD *)(v41 + 24) )
          {
            v75 = (_DWORD *)v155;
            v76 = 1651;
            do
            {
              v77 = *v59;
              if ( ((unsigned __int8)v77 <= 0xAu || (unsigned __int8)(v77 - 13) <= 1u) && (v59[1] & 8) == 0 )
              {
                v55 = *((_DWORD *)v59 + 1);
                if ( v55 < 0 )
                {
                  v55 |= *v75;
                }
                if ( (v55 & 0x40000000) != 0 )
                {
                  v55 |= v75[1];
                }
                if ( (v55 & 0x20000000) != 0 )
                {
                  v55 |= v75[2];
                }
                if ( (v55 & 0x10000000) != 0 )
                {
                  v55 |= v75[3];
                }
                v56 = v55 & 0xFFFFFFF;
                *((_DWORD *)v59 + 1) = v56;
                if ( (unsigned __int8)v77 <= 0xAu && _bittest(&v76, v77) )
                {
                  v57 = v75[3];
                }
                else
                {
                  v57 = v75[3] | 0x1000000;
                }
                *((_DWORD *)v59 + 1) = v56 & v57;
              }
              ++v58;
              v59 += *((unsigned __int16 *)v59 + 1);
            }
            while ( v58 < v62[2] );
            v41 = PoolWithTag;
            v60 = *(_QWORD *)&Size[1];
          }
        }
        v61 = *(unsigned __int16 *)(v60 + 2);
        if ( v71 > (unsigned int)v61 )
        {
          memset_0((char *)v62 + v61, 0, v71 - (unsigned int)v61);
        }
      }
      if ( v73 )
      {
        v62 = (unsigned __int16 *)((char *)v62 + v71);
        v63 = v73 - v41;
      }
      else
      {
LABEL_216:
        v63 = 0;
      }
      v64 = v154;
      *(_DWORD *)(v41 + 12) = v63;
      v65 = v135;
      if ( (v135 & 0x10) == 0 )
      {
        *(_WORD *)(v41 + 2) |= *(_WORD *)(*v64 + 2) & 0x2830;
      }
      if ( v33 )
      {
        memmove(v62, v33, v33[1]);
        if ( v62 )
        {
          v40 = (unsigned __int8 *)(v62 + 4);
          v39 = 0;
          if ( v62[2] )
          {
            v66 = (_DWORD *)v155;
            v67 = 1651;
            do
            {
              if ( (*v40 <= 0xAu || (unsigned __int8)(*v40 - 13) <= 1u) && (v40[1] & 8) == 0 )
              {
                v35 = *((_DWORD *)v40 + 1);
                if ( v35 < 0 )
                {
                  v35 |= *v66;
                }
                if ( (v35 & 0x40000000) != 0 )
                {
                  v35 |= v66[1];
                }
                if ( (v35 & 0x20000000) != 0 )
                {
                  v35 |= v66[2];
                }
                if ( (v35 & 0x10000000) != 0 )
                {
                  v35 |= v66[3];
                }
                v36 = v35 & 0xFFFFFFF;
                *((_DWORD *)v40 + 1) = v36;
                v37 = *v40;
                if ( (unsigned __int8)v37 <= 0xAu && _bittest(&v67, v37) )
                {
                  v38 = v66[3];
                }
                else
                {
                  v38 = v66[3] | 0x1000000;
                }
                *((_DWORD *)v40 + 1) = v36 & v38;
              }
              ++v39;
              v40 += *((unsigned __int16 *)v40 + 1);
            }
            while ( v39 < v62[2] );
            v41 = PoolWithTag;
          }
        }
        v42 = (unsigned int *)(v41 + 16);
        *(_DWORD *)(v41 + 16) = (_DWORD)v62 - v41;
        v43 = v33[1];
        if ( v44 > (unsigned int)v43 )
        {
          memset_0((char *)v62 + v43, 0, v44 - (unsigned int)v43);
        }
      }
      else
      {
        v42 = (unsigned int *)(v41 + 16);
        *(_DWORD *)(v41 + 16) = 0;
      }
      if ( (v65 & 4) == 0 )
      {
        *(_WORD *)(v41 + 2) |= *(_WORD *)(*v64 + 2) & 0x140C;
        if ( (_BYTE)v161 )
        {
          v173[0] = 257;
          Index = 0;
          v173[1] = 50331648;
          v173[2] = 4;
          while ( 1 )
          {
            v98 = *(_WORD *)(v41 + 2);
            if ( (v98 & 4) != 0 )
            {
              if ( v98 >= 0 )
              {
                v99 = *(ACL **)(v41 + 32);
              }
              else
              {
                v122 = *v42;
                v99 = (_DWORD)v122 ? (ACL *)(v41 + v122) : 0LL;
              }
            }
            else
            {
              v99 = 0LL;
            }
            AceBySid = RtlFindAceBySid(v99, v173, &Index);
            if ( !AceBySid )
            {
              break;
            }
            v124 = AceBySid[1] & 0xF4 | 8;
            ++Index;
            AceBySid[1] = v124;
          }
          v64 = v154;
        }
      }
      if ( *(_DWORD *)(v41 + 16) && (a5 & 0x4000) != 0 )
      {
        RtlpNormalizeAcl((__int64)v62, (__int64)v62, 0LL);
        v44 = v62[1];
      }
      v45 = Size[0];
      v46 = (char *)v62 + v44;
      memmove(v46, Src, Size[0]);
      v47 = (int)v46;
      v48 = &v46[v45];
      v49 = (_BYTE)v141 == 0;
      *(_DWORD *)(v41 + 4) = v47 - v41;
      if ( v49 )
      {
        *(_WORD *)(v41 + 2) |= *(_WORD *)(*v64 + 2) & 1;
      }
      memmove(v48, v147, (unsigned int)v145);
      v49 = HIBYTE(v141) == 0;
      *(_DWORD *)(v41 + 8) = (_DWORD)v48 - v41;
      if ( v49 )
      {
        *(_WORD *)(v41 + 2) |= *(_WORD *)(*v64 + 2) & 2;
      }
      *v64 = v41;
      valid = 0;
    }
    else
    {
      valid = -1073741801;
    }
    v50 = (ACL *)v153;
  }
  if ( BYTE1(v136) )
  {
    ExFreePoolWithTag(Sid1[0], 0);
  }
  v51 = v172;
  v52 = P;
  v53 = v149;
  v31 = v150;
  v29 = v151;
LABEL_61:
  if ( v51 && (_BYTE)v142 )
  {
    ExFreePoolWithTag(v51, 0);
  }
  if ( v31 && BYTE1(v142) )
  {
    ExFreePoolWithTag(v31, 0);
  }
  if ( v29 && BYTE2(v142) )
  {
    ExFreePoolWithTag(v29, 0);
  }
  if ( v53 && HIBYTE(v142) )
  {
    ExFreePoolWithTag(v53, 0);
  }
  if ( v52 && v143 )
  {
    ExFreePoolWithTag(v52, 0);
  }
  if ( *(_QWORD *)&Size[1] && v144 )
  {
    ExFreePoolWithTag(*(PVOID *)&Size[1], 0);
  }
  if ( Dominates[0] )
  {
    ExFreePoolWithTag(v50, 0);
  }
LABEL_71:
  if ( p_SubjectContext == &SubjectContext )
  {
    SeReleaseSubjectContext(&SubjectContext);
  }
  return (unsigned int)valid;
}
