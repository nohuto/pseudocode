/*
 * XREFs of RtlpSetSecurityObject
 * Callers:
 *     RtlSetSecurityObject
 *     RtlSetSecurityObjectEx
 * Callees:
 *     __security_check_cookie
 *     memmove
 *     memset$thunk$772440563353939046
 *     NtClose
 *     NtOpenProcessToken
 *     NtQueryInformationToken
 *     RtlAllocateHeap
 *     RtlEqualSid
 *     RtlFreeHeap
 *     RtlpApplyAclToObject
 *     RtlpCombineAcls
 *     RtlpComputeMergedAcl
 *     RtlpCreateServerAcl
 *     RtlpGetDefaultTrustSubjectContext
 *     RtlpNormalizeAcl
 *     RtlpValidFilterAclSubjectContext
 *     RtlpValidLabelSubjectContext
 *     RtlpValidOwnerSubjectContext
 *     RtlSidDominatesForTrust
 *     RtlValidSid
 */

__int64 __fastcall RtlpSetSecurityObject(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        PVOID *a4,
        __int16 a5,
        int a6,
        __int64 a7,
        void *a8)
{
  __int64 v8; // rbx
  __int16 v10; // dx
  unsigned __int16 *v12; // r15
  int v13; // r13d
  __int64 v14; // r11
  unsigned int *v15; // rcx
  __int16 v16; // ax
  unsigned __int16 *v17; // rsi
  void *ProcessHeap; // r14
  int v19; // r9d
  int v20; // r10d
  __int64 v21; // rax
  bool v22; // zf
  char *v23; // rax
  _QWORD *v24; // rax
  __int64 v25; // rcx
  char *v26; // rcx
  PVOID v27; // rsi
  __int16 v28; // cx
  unsigned __int16 *v29; // r12
  int DefaultTrustSubjectContext; // ebx
  int v31; // ecx
  int v32; // r8d
  unsigned int v33; // edi
  unsigned int v34; // r14d
  char *v35; // rbx
  unsigned __int16 *v36; // rsi
  __int64 v37; // rax
  __int16 v38; // cx
  char *v39; // r15
  void *v40; // rcx
  __int64 v41; // rdx
  int v42; // r15d
  PVOID *v43; // r15
  __int64 v44; // rcx
  __int64 v45; // rdi
  char *v46; // rsi
  int v47; // eax
  char *v48; // rsi
  void *v49; // rdi
  __int64 v51; // rax
  __int64 v52; // rax
  PVOID v53; // r14
  PVOID v54; // rax
  __int64 v55; // r9
  char v56; // bl
  unsigned int v57; // edx
  int v58; // r14d
  unsigned int v59; // edx
  unsigned int v60; // edx
  unsigned int v61; // edx
  __int64 v62; // rcx
  unsigned int v63; // edx
  PVOID v64; // r14
  unsigned int *v65; // rax
  __int16 v66; // cx
  unsigned int v67; // edi
  int v68; // edx
  __int16 v69; // ax
  __int64 v70; // rax
  char *v71; // rax
  unsigned __int8 *v72; // r12
  unsigned int v73; // r13d
  unsigned int v74; // eax
  unsigned int v75; // ecx
  unsigned __int8 *v76; // rcx
  unsigned int v77; // eax
  __int64 v78; // rax
  void *v79; // rax
  __int64 v80; // rax
  unsigned __int8 **Heap; // rdi
  unsigned int v82; // eax
  __int64 v83; // r14
  PVOID v84; // rcx
  int v85; // edi
  unsigned int v86; // eax
  int v87; // eax
  unsigned __int8 *v88; // r8
  _QWORD *v89; // rax
  __int16 v90; // dx
  _BYTE *v91; // rcx
  unsigned int v92; // r8d
  void *v93; // rbx
  unsigned int v94; // edx
  _BYTE *v95; // rcx
  unsigned int v96; // eax
  unsigned int i; // ecx
  __int16 v98; // cx
  __int64 v99; // rcx
  __int64 v100; // rax
  __int64 v101; // rcx
  __int64 v102; // rax
  BOOLEAN v103; // al
  unsigned __int8 *v104; // [rsp+30h] [rbp-D0h]
  BOOLEAN DominatesTrust; // [rsp+50h] [rbp-B0h] BYREF
  char v106; // [rsp+51h] [rbp-AFh]
  char v107[2]; // [rsp+52h] [rbp-AEh] BYREF
  _DWORD Size[3]; // [rsp+54h] [rbp-ACh]
  __int64 v109; // [rsp+60h] [rbp-A0h] BYREF
  char v110; // [rsp+68h] [rbp-98h]
  char v111; // [rsp+69h] [rbp-97h]
  char v112; // [rsp+6Ah] [rbp-96h]
  char v113; // [rsp+6Bh] [rbp-95h]
  PVOID v114; // [rsp+70h] [rbp-90h]
  HANDLE HeapHandle; // [rsp+78h] [rbp-88h]
  PVOID v116; // [rsp+80h] [rbp-80h] BYREF
  char v117; // [rsp+88h] [rbp-78h]
  char v118; // [rsp+89h] [rbp-77h]
  PVOID v119; // [rsp+90h] [rbp-70h] BYREF
  size_t v120; // [rsp+98h] [rbp-68h] BYREF
  void *Src; // [rsp+A0h] [rbp-60h]
  void *v122; // [rsp+A8h] [rbp-58h]
  __int64 v123; // [rsp+B0h] [rbp-50h]
  unsigned int j; // [rsp+B8h] [rbp-48h]
  __int64 v125; // [rsp+C0h] [rbp-40h]
  __int16 v126; // [rsp+C8h] [rbp-38h]
  int v127; // [rsp+CCh] [rbp-34h]
  HANDLE TokenHandle; // [rsp+D0h] [rbp-30h] BYREF
  ULONG ReturnLength; // [rsp+D8h] [rbp-28h] BYREF
  ULONG TokenInformationLength; // [rsp+DCh] [rbp-24h] BYREF
  __int64 v131; // [rsp+E0h] [rbp-20h] BYREF
  PVOID BaseAddress; // [rsp+E8h] [rbp-18h] BYREF
  PVOID v133; // [rsp+F0h] [rbp-10h] BYREF
  PVOID v134; // [rsp+F8h] [rbp-8h] BYREF
  PVOID v135; // [rsp+100h] [rbp+0h] BYREF
  PVOID v136; // [rsp+108h] [rbp+8h] BYREF
  PVOID v137; // [rsp+110h] [rbp+10h] BYREF
  PSID v138; // [rsp+118h] [rbp+18h]
  PVOID *v139; // [rsp+120h] [rbp+20h]
  __int128 TokenInformation; // [rsp+128h] [rbp+28h] BYREF
  __int128 v141; // [rsp+138h] [rbp+38h]
  __int128 v142; // [rsp+148h] [rbp+48h]
  __int64 v143; // [rsp+158h] [rbp+58h]
  _DWORD Sid2[12]; // [rsp+160h] [rbp+60h] BYREF

  v8 = a3;
  v139 = a4;
  v10 = *(_WORD *)(a3 + 2);
  v125 = a7;
  v123 = a3;
  v12 = 0LL;
  v114 = a8;
  v13 = 0x8000;
  v107[0] = 0;
  v106 = 0;
  v112 = 0;
  v113 = 0;
  v110 = 0;
  v111 = 0;
  BaseAddress = 0LL;
  v136 = 0LL;
  v116 = 0LL;
  v119 = 0LL;
  v131 = 0LL;
  v133 = 0LL;
  v134 = 0LL;
  v138 = 0LL;
  DominatesTrust = 0;
  LOBYTE(j) = 0;
  LOBYTE(v127) = 0;
  v109 = 0LL;
  v137 = 0LL;
  if ( (v10 & 0x10) != 0 )
  {
    if ( v10 >= 0 )
    {
      v14 = *(_QWORD *)(a3 + 24);
    }
    else
    {
      v52 = *(unsigned int *)(a3 + 12);
      if ( (_DWORD)v52 )
      {
        v14 = a3 + v52;
      }
      else
      {
        v14 = 0LL;
      }
    }
  }
  else
  {
    v14 = 0LL;
  }
  v15 = (unsigned int *)*a4;
  *(_QWORD *)&Size[1] = v14;
  v16 = *((_WORD *)v15 + 1);
  if ( (v16 & 0x10) != 0 )
  {
    if ( v16 >= 0 )
    {
      v17 = (unsigned __int16 *)*((_QWORD *)v15 + 3);
    }
    else
    {
      v51 = v15[3];
      if ( (_DWORD)v51 )
      {
        v17 = (unsigned __int16 *)((char *)v15 + v51);
      }
      else
      {
        v17 = 0LL;
      }
    }
  }
  else
  {
    v17 = 0LL;
  }
  ReturnLength = 0;
  TokenHandle = 0LL;
  TokenInformation = 0LL;
  v143 = 0LL;
  v141 = 0LL;
  v135 = 0LL;
  v142 = 0LL;
  ProcessHeap = NtCurrentPeb()->ProcessHeap;
  HeapHandle = ProcessHeap;
  if ( *((__int16 *)v15 + 1) >= 0 )
  {
    return (unsigned int)-1073741593;
  }
  v126 = v10 & 0x80;
  v117 = v126 != 0;
  v19 = a2 & 0x80;
  v20 = a2 & 0x100;
  v118 = (v10 & 0x40) != 0;
  if ( (a2 & 0x10000) != 0 )
  {
    v85 = a2 | 0x1FF;
    v86 = v85 & 0xFFFFFF7F;
    if ( v19 )
    {
      v86 = v85;
    }
    a2 = v86 & 0xFFFFFEFF;
    if ( v20 )
    {
      a2 = v86;
    }
    if ( !v17 && !v14 )
    {
      a2 &= 0xFFFFFE07;
      if ( (v10 & 0x10) != 0 )
      {
        a2 |= 8u;
      }
      else
      {
        v87 = (unsigned __int8)v127;
        if ( (v10 & 0x800) != 0 )
        {
          v87 = 1;
        }
        v127 = v87;
      }
    }
  }
  if ( (a2 & 1) == 0 )
  {
    v21 = v15[1];
    if ( !(_DWORD)v21 )
    {
      return (unsigned int)-1073741734;
    }
    v22 = (unsigned int *)((char *)v15 + v21) == 0LL;
    v23 = (char *)v15 + v21;
    Src = v23;
    if ( v22 )
    {
      return (unsigned int)-1073741734;
    }
    goto LABEL_10;
  }
  v77 = a2 >> 2;
  LOBYTE(v77) = (a2 & 4) == 0;
  j = v77;
  if ( v10 >= 0 )
  {
    v79 = *(void **)(a3 + 8);
  }
  else
  {
    v78 = *(unsigned int *)(a3 + 4);
    if ( !(_DWORD)v78 )
    {
      Src = 0LL;
      goto LABEL_134;
    }
    v79 = (void *)(a3 + v78);
  }
  Src = v79;
LABEL_134:
  BYTE4(v109) = 1;
  if ( (a5 & 8) == 0 )
  {
    if ( !v114 )
    {
      return (unsigned int)-1073741734;
    }
    LODWORD(v120) = NtQueryInformationToken(v114, TokenStatistics, &TokenInformation, 0x38u, &ReturnLength);
    DefaultTrustSubjectContext = v120;
    if ( (v120 & 0x80000000) != 0LL )
    {
      return (unsigned int)DefaultTrustSubjectContext;
    }
    if ( SHIDWORD(v141) < 1 && DWORD2(v141) == 2 )
    {
      return (unsigned int)-1073741659;
    }
    if ( !RtlpValidOwnerSubjectContext(v114, Src, v117, (NTSTATUS *)&v120) )
    {
      return (unsigned int)-1073741734;
    }
    v8 = v123;
  }
  v23 = (char *)Src;
LABEL_10:
  if ( !RtlValidSid(v23) )
  {
    return (unsigned int)-1073741734;
  }
  if ( (a2 & 2) != 0 )
  {
    if ( *(__int16 *)(v8 + 2) >= 0 )
    {
      v26 = *(char **)(v8 + 16);
    }
    else
    {
      v80 = *(unsigned int *)(v8 + 8);
      if ( (_DWORD)v80 )
      {
        v26 = (char *)(v8 + v80);
        BYTE5(v109) = 1;
        goto LABEL_15;
      }
      v26 = 0LL;
    }
    BYTE5(v109) = 1;
    goto LABEL_15;
  }
  v24 = *a4;
  if ( *((__int16 *)*a4 + 1) >= 0 )
  {
    v26 = (char *)v24[2];
  }
  else
  {
    v25 = *((unsigned int *)v24 + 2);
    if ( !(_DWORD)v25 )
    {
      return (unsigned int)-1073741733;
    }
    v26 = (char *)v24 + v25;
  }
LABEL_15:
  v122 = v26;
  if ( !v26 || !RtlValidSid(v26) )
  {
    return (unsigned int)-1073741733;
  }
  if ( (a2 & 0x1F8) == 0 )
  {
    v12 = v17;
    *(_QWORD *)&Size[1] = v17;
    v27 = v119;
    v114 = (PVOID)v131;
    goto LABEL_19;
  }
  if ( (a2 & 0x10) != 0 )
  {
    v82 = 0;
    Size[0] = 0;
    do
    {
      if ( *(_QWORD *)&Size[1] )
      {
        v83 = *(_QWORD *)&Size[1] + 8LL;
        for ( i = 0; ; ++i )
        {
          if ( i >= *(unsigned __int16 *)(*(_QWORD *)&Size[1] + 4LL) )
          {
            goto LABEL_153;
          }
          if ( i >= v82 && *(_BYTE *)v83 == 17 )
          {
            break;
          }
          v83 += *(unsigned __int16 *)(v83 + 2);
          v82 = Size[0];
        }
        v22 = (*(_DWORD *)(v83 + 4) & 0xFFFFFFF8) == 0;
        v138 = (PSID)(v83 + 8);
        DominatesTrust = *(_BYTE *)(v83 + 1);
        Size[0] = i;
        if ( !v22 )
        {
          return (unsigned int)-1073740730;
        }
      }
      else
      {
LABEL_153:
        v83 = 0LL;
      }
      if ( v114 )
      {
        LODWORD(v120) = NtQueryInformationToken(v114, TokenStatistics, &TokenInformation, 0x38u, &ReturnLength);
        DefaultTrustSubjectContext = v120;
        if ( (v120 & 0x80000000) != 0LL )
        {
          return (unsigned int)DefaultTrustSubjectContext;
        }
        if ( DWORD2(v141) == 2 && SHIDWORD(v141) < 1 )
        {
          return (unsigned int)-1073741659;
        }
        v84 = v114;
      }
      else
      {
        LODWORD(v120) = NtOpenProcessToken((HANDLE)0xFFFFFFFFFFFFFFFFLL, 8u, &TokenHandle);
        DefaultTrustSubjectContext = v120;
        if ( (v120 & 0x80000000) != 0LL )
        {
          return (unsigned int)DefaultTrustSubjectContext;
        }
        v84 = TokenHandle;
      }
      if ( !RtlpValidLabelSubjectContext(v84, v138, DominatesTrust, (NTSTATUS *)&v120) )
      {
        NtClose(TokenHandle);
        return (unsigned int)-1073740730;
      }
      NtClose(TokenHandle);
      v82 = ++Size[0];
    }
    while ( v83 );
  }
  DefaultTrustSubjectContext = RtlpGetDefaultTrustSubjectContext(v114, &v135);
  if ( DefaultTrustSubjectContext >= 0 )
  {
    v53 = v135;
    v54 = *(PVOID *)v135;
    v114 = *(PVOID *)v135;
    if ( (a2 & 0x80u) == 0 )
    {
      v55 = *(_QWORD *)&Size[1];
      goto LABEL_81;
    }
    if ( !v54 )
    {
LABEL_275:
      DefaultTrustSubjectContext = -1073741790;
      goto LABEL_276;
    }
    v55 = *(_QWORD *)&Size[1];
    v92 = 0;
    if ( !*(_QWORD *)&Size[1] )
    {
      goto LABEL_81;
    }
    v93 = v54;
    do
    {
      v94 = *(unsigned __int16 *)(v55 + 4);
      v95 = (_BYTE *)(v55 + 8);
      v96 = 0;
      Size[0] = 0;
      while ( 1 )
      {
        v135 = v95;
        if ( v96 >= v94 )
        {
          v54 = v93;
          goto LABEL_81;
        }
        if ( v96 >= v92 && *v95 == 20 )
        {
          break;
        }
        Size[0] = v96 + 1;
        v95 += *((unsigned __int16 *)v95 + 1);
        ++v96;
      }
      if ( (*((_DWORD *)v95 + 1) & 0xFF000000) != 0 )
      {
        DefaultTrustSubjectContext = -1073740730;
        RtlFreeHeap(HeapHandle, 0, v53);
        return (unsigned int)DefaultTrustSubjectContext;
      }
      DominatesTrust = 0;
      RtlSidDominatesForTrust(v93, v95 + 8, &DominatesTrust);
      if ( !DominatesTrust )
      {
        goto LABEL_275;
      }
      v55 = *(_QWORD *)&Size[1];
      v92 = Size[0] + 1;
    }
    while ( v135 );
    v54 = v93;
LABEL_81:
    if ( (a2 & 0x100) == 0 )
    {
LABEL_82:
      v56 = a5;
      goto LABEL_83;
    }
    DefaultTrustSubjectContext = RtlpValidFilterAclSubjectContext(v55, v54);
    if ( DefaultTrustSubjectContext < 0 )
    {
LABEL_276:
      RtlFreeHeap(HeapHandle, 0, v53);
      return (unsigned int)DefaultTrustSubjectContext;
    }
    v56 = a5;
    if ( (a5 & 2) == 0 )
    {
      DefaultTrustSubjectContext = RtlpValidFilterAclSubjectContext((__int64)v17, v114);
      if ( DefaultTrustSubjectContext >= 0 )
      {
        goto LABEL_82;
      }
      goto LABEL_276;
    }
LABEL_83:
    RtlFreeHeap(HeapHandle, 0, v53);
    if ( (a2 & 8) != 0 )
    {
      v57 = *(unsigned __int16 *)(v123 + 2);
      v58 = v56 & 2;
      if ( (v56 & 2) != 0 )
      {
        DefaultTrustSubjectContext = RtlpComputeMergedAcl(
                                       v17,
                                       (*((_WORD *)*a4 + 1) & 0x2800 | (*((unsigned __int16 *)*a4 + 1) >> 1) & 0x18u) >> 1,
                                       *(unsigned __int8 **)&Size[1],
                                       (v57 & 0x2800 | (v57 >> 1) & 0x18) >> 1,
                                       (__int64)Src,
                                       (__int64)v122,
                                       (_DWORD *)v125,
                                       2,
                                       &v116,
                                       &v109);
        if ( DefaultTrustSubjectContext >= 0 )
        {
          v56 = a5;
          v113 = 1;
          v13 = 2 * (v109 & 0x1400 | (2 * (v109 & 8 | 0x2004)));
          goto LABEL_87;
        }
LABEL_277:
        v49 = (void *)v131;
        ProcessHeap = HeapHandle;
LABEL_58:
        v27 = v119;
LABEL_59:
        if ( v116 && v113 )
        {
          RtlFreeHeap(ProcessHeap, 0, v116);
        }
        if ( v49 && BYTE6(v109) )
        {
          RtlFreeHeap(ProcessHeap, 0, v49);
        }
        if ( v27 && HIBYTE(v109) )
        {
          RtlFreeHeap(ProcessHeap, 0, v27);
        }
        if ( v133 && v110 )
        {
          RtlFreeHeap(ProcessHeap, 0, v133);
        }
        if ( v134 && v111 )
        {
          RtlFreeHeap(ProcessHeap, 0, v134);
        }
        if ( v12 && v112 )
        {
          RtlFreeHeap(ProcessHeap, 0, v12);
        }
        if ( v107[0] )
        {
          RtlFreeHeap(ProcessHeap, 0, v137);
        }
        return (unsigned int)DefaultTrustSubjectContext;
      }
      v116 = *(PVOID *)&Size[1];
      v13 = v57 & 0x2000 | 0x8010;
      if ( (v57 & 0xA00) == 0xA00 )
      {
        v13 = v57 & 0x2000 | 0x8810;
      }
    }
    else
    {
      v116 = v17;
      v58 = v56 & 2;
    }
LABEL_87:
    Size[0] = v13;
    if ( (a2 & 0x20) != 0 )
    {
      v59 = *(unsigned __int16 *)(v123 + 2);
      if ( v58 )
      {
        DefaultTrustSubjectContext = RtlpComputeMergedAcl(
                                       v17,
                                       (*((_WORD *)*a4 + 1) & 0x800 | (*((unsigned __int16 *)*a4 + 1) >> 1) & 0x18u) >> 1,
                                       *(unsigned __int8 **)&Size[1],
                                       (v59 & 0x800 | (v59 >> 1) & 0x18) >> 1,
                                       (__int64)Src,
                                       (__int64)v122,
                                       (_DWORD *)v125,
                                       2,
                                       (PVOID *)&v131,
                                       &v109);
        if ( DefaultTrustSubjectContext < 0 )
        {
          goto LABEL_277;
        }
        BYTE6(v109) = 1;
        v114 = (PVOID)v131;
        v13 = Size[0] | (2 * (v109 & 0x1400 | (2 * (v109 & 8 | 4))));
      }
      else
      {
        v114 = *(PVOID *)&Size[1];
        v13 |= v59 & 0x2000 | 0x10;
        if ( (v59 & 0xA00) == 0xA00 )
        {
          v13 |= 0x800u;
          v58 = v56 & 2;
        }
      }
    }
    else
    {
      v114 = v17;
    }
    Size[0] = v13;
    if ( (a2 & 0x40) != 0 )
    {
      v60 = *(unsigned __int16 *)(v123 + 2);
      if ( v58 )
      {
        DefaultTrustSubjectContext = RtlpComputeMergedAcl(
                                       v17,
                                       (*((_WORD *)*a4 + 1) & 0x800 | (*((unsigned __int16 *)*a4 + 1) >> 1) & 0x18u) >> 1,
                                       *(unsigned __int8 **)&Size[1],
                                       (v60 & 0x800 | (v60 >> 1) & 0x18) >> 1,
                                       (__int64)Src,
                                       (__int64)v122,
                                       (_DWORD *)v125,
                                       2,
                                       &v119,
                                       &v109);
        if ( DefaultTrustSubjectContext < 0 )
        {
          goto LABEL_278;
        }
        HIBYTE(v109) = 1;
        v13 = Size[0] | (2 * (v109 & 0x1400 | (2 * (v109 & 8 | 4))));
      }
      else
      {
        v119 = *(PVOID *)&Size[1];
        v13 |= v60 & 0x2000 | 0x10;
        if ( (v60 & 0xA00) == 0xA00 )
        {
          v13 |= 0x800u;
          v58 = a5 & 2;
        }
      }
    }
    else
    {
      v119 = v17;
    }
    Size[0] = v13;
    if ( (a2 & 0x80u) == 0 )
    {
      v133 = v17;
    }
    else
    {
      v61 = *(unsigned __int16 *)(v123 + 2);
      if ( v58 )
      {
        DefaultTrustSubjectContext = RtlpComputeMergedAcl(
                                       v17,
                                       (*((_WORD *)*a4 + 1) & 0x800 | (*((unsigned __int16 *)*a4 + 1) >> 1) & 0x18u) >> 1,
                                       *(unsigned __int8 **)&Size[1],
                                       (v61 & 0x800 | (v61 >> 1) & 0x18) >> 1,
                                       (__int64)Src,
                                       (__int64)v122,
                                       (_DWORD *)v125,
                                       2,
                                       &v133,
                                       &v109);
        if ( DefaultTrustSubjectContext < 0 )
        {
          goto LABEL_278;
        }
        v110 = 1;
        v13 = Size[0] | (2 * (v109 & 0x1400 | (2 * (v109 & 8 | 4))));
      }
      else
      {
        v133 = *(PVOID *)&Size[1];
        v13 |= v61 & 0x2000 | 0x10;
        if ( (v61 & 0xA00) == 0xA00 )
        {
          v13 |= 0x800u;
          v58 = a5 & 2;
        }
      }
    }
    v62 = v123;
    Size[0] = v13;
    if ( (a2 & 0x100) == 0 )
    {
      v134 = v17;
      goto LABEL_103;
    }
    v63 = *(unsigned __int16 *)(v123 + 2);
    if ( !v58 )
    {
      v134 = *(PVOID *)&Size[1];
      LOWORD(v13) = v63 & 0x2000 | 0x10 | v13;
      if ( (v63 & 0xA00) == 0xA00 )
      {
        LOWORD(v13) = v13 | 0x800;
      }
      goto LABEL_103;
    }
    DefaultTrustSubjectContext = RtlpComputeMergedAcl(
                                   v17,
                                   (*((_WORD *)*a4 + 1) & 0x800 | (*((unsigned __int16 *)*a4 + 1) >> 1) & 0x18u) >> 1,
                                   *(unsigned __int8 **)&Size[1],
                                   (v63 & 0x800 | (v63 >> 1) & 0x18) >> 1,
                                   (__int64)Src,
                                   (__int64)v122,
                                   (_DWORD *)v125,
                                   2,
                                   &v134,
                                   &v109);
    if ( DefaultTrustSubjectContext >= 0 )
    {
      v62 = v123;
      v111 = 1;
      LOWORD(v13) = LOWORD(Size[0]) | (2 * (v109 & 0x1400 | (2 * (v109 & 8 | 4))));
LABEL_103:
      if ( (a2 & 0x10) != 0 )
      {
        v98 = *(_WORD *)(v62 + 2);
        LOWORD(v13) = v98 & 0x2000 | 0x10 | v13;
        if ( (v98 & 0xA00) == 0xA00 )
        {
          LOWORD(v13) = v13 | 0x800;
        }
      }
      else
      {
        *(_QWORD *)&Size[1] = v17;
      }
      v64 = v116;
      v104 = (unsigned __int8 *)v17;
      v27 = v119;
      DefaultTrustSubjectContext = RtlpCombineAcls(
                                     (unsigned __int8 *)v116,
                                     *(unsigned __int8 **)&Size[1],
                                     (unsigned __int8 *)v114,
                                     (unsigned __int8 *)v119,
                                     (unsigned __int8 *)v133,
                                     (unsigned __int8 *)v134,
                                     v104,
                                     &v136,
                                     0LL);
      if ( DefaultTrustSubjectContext < 0 )
      {
        goto LABEL_281;
      }
      v12 = (unsigned __int16 *)v136;
      *(_QWORD *)&Size[1] = v136;
      if ( v64 || !v136 )
      {
        ProcessHeap = HeapHandle;
      }
      else
      {
        ProcessHeap = HeapHandle;
        if ( !*((_WORD *)v136 + 2) )
        {
          RtlFreeHeap(HeapHandle, 0, v136);
          v12 = 0LL;
          v112 = 1;
          *(_QWORD *)&Size[1] = 0LL;
          v136 = 0LL;
          goto LABEL_19;
        }
      }
      v112 = 1;
LABEL_19:
      if ( (a2 & 4) == 0 )
      {
        v65 = (unsigned int *)*a4;
        v66 = *((_WORD *)*a4 + 1);
        if ( (v66 & 4) != 0 )
        {
          if ( v66 < 0 )
          {
            v99 = v65[4];
            if ( (_DWORD)v99 )
            {
              v29 = (unsigned __int16 *)((char *)v65 + v99);
            }
            else
            {
              v29 = 0LL;
            }
          }
          else
          {
            v29 = (unsigned __int16 *)*((_QWORD *)v65 + 4);
          }
        }
        else
        {
          v29 = 0LL;
        }
        goto LABEL_26;
      }
      v28 = *(_WORD *)(v123 + 2);
      if ( (a5 & 1) == 0 )
      {
        if ( (v28 & 4) != 0 )
        {
          if ( v28 < 0 )
          {
            v102 = *(unsigned int *)(v123 + 16);
            if ( (_DWORD)v102 )
            {
              v29 = (unsigned __int16 *)(v123 + v102);
            }
            else
            {
              v29 = 0LL;
            }
          }
          else
          {
            v29 = *(unsigned __int16 **)(v123 + 32);
          }
        }
        else
        {
          v29 = 0LL;
        }
        LOWORD(v13) = v28 & 0x1000 | 4 | v13;
        if ( (v28 & 0x500) == 0x500 )
        {
          LOWORD(v13) = v13 | 0x400;
        }
LABEL_25:
        if ( v126 )
        {
          TokenInformationLength = 76;
          Heap = (unsigned __int8 **)RtlAllocateHeap(ProcessHeap, NtdllBaseTag + 1310720, 0x4CuLL);
          if ( !Heap )
          {
            DefaultTrustSubjectContext = -1073741801;
            goto LABEL_55;
          }
          DefaultTrustSubjectContext = NtOpenProcessToken((HANDLE)0xFFFFFFFFFFFFFFFFLL, 8u, &TokenHandle);
          if ( DefaultTrustSubjectContext < 0
            || (DefaultTrustSubjectContext = NtQueryInformationToken(
                                               TokenHandle,
                                               TokenOwner,
                                               Heap,
                                               TokenInformationLength,
                                               &TokenInformationLength),
                NtClose(TokenHandle),
                DefaultTrustSubjectContext < 0) )
          {
            RtlFreeHeap(ProcessHeap, 0, Heap);
            goto LABEL_55;
          }
          DefaultTrustSubjectContext = RtlpCreateServerAcl((__int64)v29, v118, *Heap, (ACL **)&v137, v107);
          RtlFreeHeap(ProcessHeap, 0, Heap);
          if ( DefaultTrustSubjectContext < 0 )
          {
            goto LABEL_55;
          }
          if ( v107[0] )
          {
            if ( v106 )
            {
              RtlFreeHeap(ProcessHeap, 0, BaseAddress);
            }
            BaseAddress = v137;
            v107[0] = 0;
            v106 = 1;
          }
          v29 = (unsigned __int16 *)v137;
        }
LABEL_26:
        v31 = 4 * *((unsigned __int8 *)Src + 1) + 8;
        Size[0] = v31;
        v32 = 4 * *((unsigned __int8 *)v122 + 1) + 8;
        LODWORD(v120) = v32;
        if ( v12 )
        {
          v33 = (v12[1] + 3) & 0xFFFFFFFC;
        }
        else
        {
          v33 = 0;
        }
        if ( v29 )
        {
          v34 = (v29[1] + 3) & 0xFFFFFFFC;
        }
        else
        {
          v34 = 0;
        }
        v35 = (char *)RtlAllocateHeap(HeapHandle, NtdllBaseTag + 1310720, v31 + 20 + v34 + v33 + v32);
        if ( v35 )
        {
          v36 = (unsigned __int16 *)(v35 + 20);
          *(_OWORD *)v35 = 0LL;
          *((_DWORD *)v35 + 4) = 0;
          *v35 = 1;
          if ( (_BYTE)v127 )
          {
            LOWORD(v13) = v13 | 0x800;
          }
          v37 = v123;
          v38 = *((_WORD *)v35 + 1) | v13;
          *((_WORD *)v35 + 1) = v38;
          if ( (*(_WORD *)(v37 + 2) & 0x4000) != 0 )
          {
            v35[1] = *(_BYTE *)(v37 + 1);
            *((_WORD *)v35 + 1) = v38 | 0x4000;
          }
          if ( !v12 )
          {
            goto LABEL_115;
          }
          v39 = v35 + 20;
          v40 = v35 + 20;
          if ( (a5 & 0x4000) != 0 )
          {
            RtlpNormalizeAcl((__int64)v40, *(__int64 *)&Size[1], (_DWORD *)v125);
            if ( *((_WORD *)v35 + 12) )
            {
              v33 = *((unsigned __int16 *)v35 + 11);
            }
            else
            {
              v39 = 0LL;
              v33 = 0;
            }
          }
          else
          {
            memmove(v40, *(const void **)&Size[1], *(unsigned __int16 *)(*(_QWORD *)&Size[1] + 2LL));
            RtlpApplyAclToObject((__int64)(v35 + 20), (_DWORD *)v125);
            v41 = *(unsigned __int16 *)(*(_QWORD *)&Size[1] + 2LL);
            if ( v33 > (unsigned int)v41 )
            {
              memset_thunk_772440563353939046((char *)v36 + v41, 0, v33 - (unsigned int)v41);
            }
          }
          if ( v39 )
          {
            v36 = (unsigned __int16 *)((char *)v36 + v33);
            v42 = (_DWORD)v39 - (_DWORD)v35;
          }
          else
          {
LABEL_115:
            v42 = 0;
          }
          *((_DWORD *)v35 + 3) = v42;
          v43 = v139;
          if ( (v13 & 0x10) == 0 )
          {
            *((_WORD *)v35 + 1) |= *((_WORD *)*v139 + 1) & 0x2830;
          }
          if ( v29 )
          {
            memmove(v36, v29, v29[1]);
            RtlpApplyAclToObject((__int64)v36, (_DWORD *)v125);
            *((_DWORD *)v35 + 4) = (_DWORD)v36 - (_DWORD)v35;
            v44 = v29[1];
            if ( v34 > (unsigned int)v44 )
            {
              memset_thunk_772440563353939046((char *)v36 + v44, 0, v34 - (unsigned int)v44);
            }
          }
          else
          {
            *((_DWORD *)v35 + 4) = 0;
          }
          if ( (v13 & 4) == 0 )
          {
            *((_WORD *)v35 + 1) |= *((_WORD *)*v43 + 1) & 0x140C;
            if ( (_BYTE)j )
            {
              Sid2[0] = 257;
              v67 = 0;
              Sid2[1] = 50331648;
              v68 = 4089359;
              Sid2[2] = 4;
LABEL_118:
              v69 = *((_WORD *)v35 + 1);
              if ( (v69 & 4) != 0 )
              {
                if ( v69 >= 0 )
                {
                  v71 = (char *)*((_QWORD *)v35 + 4);
LABEL_122:
                  if ( v71 )
                  {
                    v72 = (unsigned __int8 *)(v71 + 8);
                    v73 = 0;
                    v74 = *((unsigned __int16 *)v71 + 2);
                    for ( j = v74; ; v74 = j )
                    {
                      if ( v73 >= v74 )
                      {
                        goto LABEL_47;
                      }
                      v75 = *v72;
                      if ( (unsigned __int8)v75 <= 0x15u && _bittest(&v68, v75) )
                      {
                        v76 = v72 + 8;
                      }
                      else if ( (_BYTE)v75 == 4 )
                      {
                        v76 = v72 + 12;
                      }
                      else
                      {
                        if ( (unsigned __int8)(v75 - 5) > 3u
                          && (unsigned __int8)(v75 - 11) > 1u
                          && (unsigned __int8)(v75 - 15) > 1u )
                        {
                          goto LABEL_295;
                        }
                        v76 = &v72[16 * (*((_DWORD *)v72 + 2) & 1) + ((8LL * (*((_DWORD *)v72 + 2) & 2)) | 0xC)];
                      }
                      if ( v76 )
                      {
                        if ( v73 >= v67 )
                        {
                          v103 = RtlEqualSid(v76, Sid2);
                          v68 = 4089359;
                          if ( v103 )
                          {
                            v67 = v73 + 1;
                            v72[1] = v72[1] & 0xF4 | 8;
                            goto LABEL_118;
                          }
                        }
                      }
LABEL_295:
                      ++v73;
                      v72 += *((unsigned __int16 *)v72 + 1);
                    }
                  }
                  goto LABEL_47;
                }
                v70 = *((unsigned int *)v35 + 4);
                if ( (_DWORD)v70 )
                {
                  v71 = &v35[v70];
                  goto LABEL_122;
                }
              }
            }
          }
LABEL_47:
          if ( *((_DWORD *)v35 + 4) && (a5 & 0x4000) != 0 )
          {
            RtlpNormalizeAcl((__int64)v36, (__int64)v36, 0LL);
            v34 = v36[1];
          }
          v45 = Size[0];
          v46 = (char *)v36 + v34;
          memmove(v46, Src, Size[0]);
          v47 = (int)v46;
          v48 = &v46[v45];
          v22 = BYTE4(v109) == 0;
          *((_DWORD *)v35 + 1) = v47 - (_DWORD)v35;
          if ( v22 )
          {
            *((_WORD *)v35 + 1) |= *((_WORD *)*v43 + 1) & 1;
          }
          memmove(v48, v122, (unsigned int)v120);
          v22 = BYTE5(v109) == 0;
          *((_DWORD *)v35 + 2) = (_DWORD)v48 - (_DWORD)v35;
          if ( v22 )
          {
            *((_WORD *)v35 + 1) |= *((_WORD *)*v43 + 1) & 2;
          }
          ProcessHeap = HeapHandle;
          RtlFreeHeap(HeapHandle, 0, *v43);
          *v43 = v35;
          DefaultTrustSubjectContext = 0;
          v12 = *(unsigned __int16 **)&Size[1];
          goto LABEL_55;
        }
        ProcessHeap = HeapHandle;
        DefaultTrustSubjectContext = -1073741801;
LABEL_55:
        if ( v106 )
        {
          RtlFreeHeap(ProcessHeap, 0, BaseAddress);
        }
        goto LABEL_57;
      }
      if ( (v28 & 4) != 0 )
      {
        if ( v28 < 0 )
        {
          v100 = *(unsigned int *)(v123 + 16);
          if ( (_DWORD)v100 )
          {
            v88 = (unsigned __int8 *)(v123 + v100);
          }
          else
          {
            v88 = 0LL;
          }
        }
        else
        {
          v88 = *(unsigned __int8 **)(v123 + 32);
        }
      }
      else
      {
        v88 = 0LL;
      }
      v89 = *a4;
      v90 = *((_WORD *)*a4 + 1);
      if ( (v90 & 4) != 0 )
      {
        if ( v90 < 0 )
        {
          v101 = *((unsigned int *)v89 + 4);
          if ( (_DWORD)v101 )
          {
            v91 = (char *)v89 + v101;
          }
          else
          {
            v91 = 0LL;
          }
        }
        else
        {
          v91 = (_BYTE *)v89[4];
        }
      }
      else
      {
        v91 = 0LL;
      }
      DefaultTrustSubjectContext = RtlpComputeMergedAcl(
                                     v91,
                                     v90 & 0x140C,
                                     v88,
                                     *(_WORD *)(v123 + 2) & 0x140C,
                                     (__int64)Src,
                                     (__int64)v122,
                                     (_DWORD *)v125,
                                     1,
                                     &BaseAddress,
                                     &v109);
      if ( DefaultTrustSubjectContext >= 0 )
      {
        v29 = (unsigned __int16 *)BaseAddress;
        v106 = 1;
        LOWORD(v13) = v109 & 0x1408 | 4 | v13;
        goto LABEL_25;
      }
LABEL_281:
      ProcessHeap = HeapHandle;
      v49 = v114;
      goto LABEL_59;
    }
LABEL_278:
    ProcessHeap = HeapHandle;
LABEL_57:
    v49 = v114;
    goto LABEL_58;
  }
  return (unsigned int)DefaultTrustSubjectContext;
}
