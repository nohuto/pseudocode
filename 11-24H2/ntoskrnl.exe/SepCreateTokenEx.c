/*
 * XREFs of SepCreateTokenEx
 * Callers:
 *     NtCreateTokenEx
 *     SepCreateToken
 * Callees:
 *     __security_check_cookie
 *     DbgPrint
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExInitializeResourceLite2
 *     Feature_AgentId2__private_IsEnabledDeviceUsageNoInline
 *     Feature_Servicing_PlatformAssignedAppIdentity__private_IsEnabledDeviceUsageNoInline
 *     memmove
 *     memset_0
 *     ObCreateObject
 *     ObfDereferenceObjectWithTag
 *     ObInsertObject
 *     RtlCopySid
 *     RtlCopySidAndAttributesArray
 *     RtlEqualSid
 *     RtlIdentifierAuthoritySid
 *     RtlLengthRequiredSid
 *     RtlSidHashInitialize
 *     RtlWalkFrameChain
 *     SeCaptureObjectAttributeSecurityDescriptorPresent
 *     SeCreateAccessState
 *     SeDeleteAccessState
 *     SepAddTokenLogonSession
 *     SepCreateAgentIdDescriptor
 *     SepFinalizeTokenAcls
 *     SepGetAgentIdClaimValue
 *     SepReferenceLogonSession
 *     SepSetTokenClaims
 *     SepSetTokenTrust
 *     SepSetTokenUserAndGroups
 *     SepUserClaimsContainAgentId
 */

__int64 __fastcall SepCreateTokenEx(
        HANDLE *a1,
        char a2,
        int a3,
        __int64 a4,
        int a5,
        int a6,
        __int64 a7,
        _QWORD *a8,
        _SID_AND_ATTRIBUTES *a9,
        ULONG a10,
        _SID_AND_ATTRIBUTES *a11,
        unsigned int a12,
        unsigned int a13,
        __int64 a14,
        PSID a15,
        void *a16,
        void *a17,
        _OWORD *a18,
        __int64 a19,
        __int64 a20,
        unsigned int a21,
        char *a22,
        _DWORD *a23,
        char a24)
{
  _SID_AND_ATTRIBUTES *v24; // rdi
  unsigned int v27; // r13d
  __int64 result; // rax
  PSID Sid; // r14
  unsigned int v30; // ebx
  unsigned int v31; // esi
  __int64 v32; // rax
  PSID v33; // rbx
  bool v34; // r14
  int v35; // r10d
  bool v36; // si
  BOOLEAN v37; // al
  ULONG Attributes; // eax
  int v39; // r9d
  ULONG *p_Attributes; // r12
  unsigned int v41; // r15d
  ULONG v42; // ebx
  unsigned __int8 *v43; // rdi
  __int64 v44; // rdx
  PSID_IDENTIFIER_AUTHORITY v45; // rcx
  int v46; // r9d
  unsigned int v47; // r11d
  int v48; // edx
  int v49; // r8d
  __int64 v50; // rdx
  BOOLEAN v51; // al
  unsigned __int64 v52; // rbx
  __int64 v53; // r11
  __int64 v54; // rdi
  unsigned int v55; // r9d
  int *v56; // rdx
  unsigned __int64 v57; // r8
  int v58; // ecx
  _DWORD *Pool2; // rax
  _DWORD *v60; // rsi
  _QWORD *v61; // rax
  PVOID v62; // rbx
  void *v63; // rcx
  _ERESOURCE *v64; // rdi
  int v65; // ebx
  unsigned int v66; // r14d
  unsigned __int8 *v67; // rax
  ULONG v68; // r15d
  int v69; // r13d
  int AgentIdClaimValue; // ebx
  _QWORD *v71; // rbx
  char *v72; // rdi
  _QWORD *v73; // rax
  int v74; // eax
  unsigned int v75; // eax
  int v76; // eax
  __int64 v77; // rax
  PVOID v78; // rax
  _DWORD *v79; // rcx
  int v80; // esi
  _QWORD *v81; // rdx
  _KPROCESS *Process; // rdx
  __int64 v83; // rcx
  ULONG v84; // eax
  _SID_AND_ATTRIBUTES *v85; // rdx
  ULONG v86; // esi
  __int64 v87; // rcx
  char *v88; // rax
  char *v89; // rsi
  unsigned __int8 *v90; // r14
  ULONG v91; // ebx
  char *v92; // rsi
  unsigned __int16 *v93; // rax
  __int64 v94; // rsi
  char *v95; // rcx
  int v96; // edx
  struct _FILE_OBJECT *v97; // rdi
  char v98; // [rsp+50h] [rbp-B0h]
  char v99; // [rsp+51h] [rbp-AFh] BYREF
  char v100; // [rsp+52h] [rbp-AEh]
  char v101; // [rsp+53h] [rbp-ADh]
  int v102; // [rsp+54h] [rbp-ACh]
  ULONG Count; // [rsp+58h] [rbp-A8h] BYREF
  unsigned int v104; // [rsp+5Ch] [rbp-A4h]
  PVOID Object; // [rsp+60h] [rbp-A0h] BYREF
  unsigned int v106; // [rsp+68h] [rbp-98h]
  int v107; // [rsp+6Ch] [rbp-94h]
  __int64 v108; // [rsp+70h] [rbp-90h]
  PVOID P; // [rsp+78h] [rbp-88h]
  PSID_AND_ATTRIBUTES Src; // [rsp+80h] [rbp-80h]
  PSID SidArea; // [rsp+88h] [rbp-78h] BYREF
  PSID Sid1; // [rsp+90h] [rbp-70h]
  PSID v113; // [rsp+98h] [rbp-68h]
  int v114; // [rsp+A0h] [rbp-60h]
  __int64 v115; // [rsp+A8h] [rbp-58h]
  PHANDLE Handle; // [rsp+B0h] [rbp-50h]
  __int64 v117; // [rsp+B8h] [rbp-48h]
  __int64 v118; // [rsp+C0h] [rbp-40h]
  __int64 v119; // [rsp+C8h] [rbp-38h]
  PSID_AND_ATTRIBUTES v120; // [rsp+D0h] [rbp-30h]
  void *v121; // [rsp+D8h] [rbp-28h]
  __int128 v122; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v123; // [rsp+F0h] [rbp-10h]
  char *v124; // [rsp+F8h] [rbp-8h]
  __int64 v125; // [rsp+100h] [rbp+0h]
  struct _ACCESS_STATE PassedAccessState; // [rsp+110h] [rbp+10h] BYREF
  _QWORD v127[28]; // [rsp+1B0h] [rbp+B0h] BYREF

  v24 = a9;
  v27 = a10;
  v107 = -1;
  v119 = a7;
  v108 = a14;
  Sid1 = a16;
  v121 = a17;
  *(_QWORD *)&v122 = a19;
  v125 = a20;
  v114 = a3;
  v101 = a2;
  Handle = a1;
  v124 = a22;
  v123 = a4;
  Src = a9;
  Count = a10;
  v120 = a11;
  v113 = a15;
  Object = 0LL;
  SidArea = 0LL;
  v102 = 0;
  memset_0(&PassedAccessState, 0, sizeof(PassedAccessState));
  memset_0(v127, 0, sizeof(v127));
  v115 = 0LL;
  v98 = 0;
  v100 = 0;
  v99 = 0;
  P = 0LL;
  result = SeCaptureObjectAttributeSecurityDescriptorPresent((POBJECT_ATTRIBUTES)a4, a2, &v99);
  if ( (int)result >= 0 )
  {
    Sid = a9->Sid;
    v30 = 0;
    if ( a10 )
    {
      do
      {
        v31 = v30;
        if ( v30 < v27 )
        {
          do
          {
            if ( !RtlEqualSid(Sid, a11[v31].Sid) || (a11[v31].Attributes & 0x20) != 0 )
            {
              ++v31;
            }
            else
            {
              a11[v31] = a11[--v27];
            }
          }
          while ( v31 < v27 );
          Count = v27;
        }
        v32 = v30++;
        Sid = a11[v32].Sid;
      }
      while ( v30 < v27 );
      v24 = Src;
    }
    v33 = v24->Sid;
    v34 = RtlEqualSid(Sid1, v24->Sid) != 0;
    if ( a15 )
    {
      v37 = RtlEqualSid(a15, v33);
      LOBYTE(v35) = 1;
      v36 = v37 != 0;
    }
    else
    {
      LOBYTE(v35) = 1;
      v36 = 1;
    }
    Attributes = v24->Attributes;
    if ( (Attributes & 0x10) != 0 )
    {
      if ( (Attributes & 6) != 0 )
      {
        return 3221225485LL;
      }
      v39 = 2048;
      v102 = 2048;
    }
    else
    {
      v39 = v102;
    }
    v106 = 0;
    if ( v27 )
    {
      v106 = 0;
      p_Attributes = &a11->Attributes;
      v41 = 1;
      while ( 1 )
      {
        v42 = *p_Attributes;
        v104 = v41;
        if ( ((unsigned __int8)v42 & (unsigned __int8)v35) != 0 )
        {
          v42 |= 6u;
          *p_Attributes = v42;
        }
        if ( (v42 & 0x10) != 0 )
        {
          if ( (v42 & 6) != 0 )
          {
            return 3221225485LL;
          }
          v102 = v39 | 0x800;
        }
        v43 = (unsigned __int8 *)*((_QWORD *)p_Attributes - 1);
        RtlIdentifierAuthoritySid(v43);
        v45 = RtlIdentifierAuthoritySid(SeUntrustedMandatorySid);
        if ( *(_DWORD *)v45->Value == *(_DWORD *)v44 && *(_WORD *)&v45->Value[4] == *(_WORD *)(v44 + 4) )
        {
          v48 = v43[1];
          if ( (_BYTE)v48 )
          {
            v49 = v43[1];
            if ( *(_DWORD *)&v43[4 * (v48 - 1) + 8] > 0x4000u )
            {
              return 3221226566LL;
            }
          }
          else
          {
            v49 = 0;
          }
          if ( (v42 & 0x40) != 0 )
          {
            if ( v107 != -1 )
            {
              return 3221225485LL;
            }
            v107 = v41;
            if ( !(_BYTE)v48 )
            {
              v98 = 0;
LABEL_37:
              v100 = v35;
              goto LABEL_40;
            }
            v50 = (unsigned int)(v49 - 1);
            if ( *(_DWORD *)&v43[4 * v50 + 8] >= 0x3000u )
            {
              v98 = v35;
            }
            else
            {
              v98 = 0;
              if ( *(_DWORD *)&v43[4 * v50 + 8] < v47 )
              {
                goto LABEL_37;
              }
            }
            v102 = v47 | v46;
          }
        }
LABEL_40:
        if ( !v34 )
        {
          v51 = RtlEqualSid(Sid1, v43);
          v35 = 1;
          v34 = v51 != 0;
        }
        if ( !v36 )
        {
          if ( RtlEqualSid(v113, v43) )
          {
            if ( (v42 & 8) == 0 )
            {
              return 3221225562LL;
            }
            v35 = 1;
            v106 = v41;
            v36 = 1;
          }
          else
          {
            v35 = 1;
          }
        }
        v41 += v35;
        p_Attributes += 4;
        if ( v104 >= v27 )
        {
          break;
        }
        v39 = v102;
      }
    }
    if ( !v34 )
    {
      return 3221225563LL;
    }
    if ( !v36 )
    {
      return 3221225562LL;
    }
    v52 = 0LL;
    v113 = 0LL;
    v53 = 0LL;
    v117 = 0LL;
    v54 = 0LL;
    v118 = 0LL;
    v55 = 0;
    if ( a13 )
    {
      v56 = (int *)(v108 + 8);
      while ( (*v56 & 0x7FFFFFF8) == 0 )
      {
        v57 = (unsigned int)*(v56 - 2);
        v58 = *v56 & 3;
        *v56 = v58;
        if ( (unsigned int)v57 > 0x24 )
        {
          return 3221225568LL;
        }
        if ( _bittest64(&v53, v57) )
        {
          return 3221225894LL;
        }
        v53 |= 1LL << v57;
        v117 = v53;
        if ( (v58 & 2) != 0 )
        {
          _bittestandset64(&v54, (unsigned int)v57);
          v118 = v54;
        }
        if ( (v58 & 1) != 0 )
        {
          v52 |= 1LL << v57;
          v113 = (PSID)v52;
        }
        ++v55;
        v56 += 3;
        if ( v55 >= a13 )
        {
          goto LABEL_64;
        }
      }
      return 3221225485LL;
    }
LABEL_64:
    if ( a23 && (*a23 & 0xFFFFFFFC) != 0 )
    {
      return 3221225485LL;
    }
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x30uLL, 'tAeS');
    v60 = Pool2;
    if ( !Pool2 )
    {
      return 3221225626LL;
    }
    *Pool2 = 0;
    v61 = Pool2 + 2;
    v60[6] = 0;
    v61[1] = v61;
    *v61 = v61;
    *((_QWORD *)v60 + 5) = v60 + 8;
    *((_QWORD *)v60 + 4) = v60 + 8;
    if ( SeTokenLeakTracking )
    {
      P = ExAllocatePool2(POOL_FLAG_PAGED, 0x120uLL, 'tAeS');
      v62 = P;
      if ( !P )
      {
        v63 = v60;
        goto LABEL_77;
      }
    }
    else
    {
      v62 = P;
    }
    v115 = ExpLuidIncrement + _InterlockedExchangeAdd64(&ExpLuid, ExpLuidIncrement);
    v64 = (_ERESOURCE *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x68uLL, 'lTeS');
    if ( !v64 )
    {
      ExFreePoolWithTag(v60, 0);
      if ( !SeTokenLeakTracking )
      {
        return 3221225626LL;
      }
      v63 = v62;
LABEL_77:
      ExFreePoolWithTag(v63, 0);
      return 3221225626LL;
    }
    v65 = 16 * v27;
    if ( SepTokenSidSharingEnabled )
    {
      v66 = (v65 + 23) & 0xFFFFFFF8;
      v104 = a12;
    }
    else
    {
      v67 = (unsigned __int8 *)Src->Sid;
      v104 = (a12 + 7) & 0xFFFFFFF8;
      v66 = v65 + ((RtlLengthRequiredSid(v67[1]) + 3) & 0xFFFFFFFC) + v104 + 16;
    }
    v68 = (RtlLengthRequiredSid(*((unsigned __int8 *)Sid1 + 1)) + 3) & 0xFFFFFFFC;
    if ( v121 )
    {
      v68 += (*((unsigned __int16 *)v121 + 1) + 3) & 0xFFFFFFFC;
    }
    v69 = 4096;
    if ( v68 >= 0x1000 )
    {
      v69 = v68;
    }
    AgentIdClaimValue = ObCreateObject(
                          v101,
                          (POBJECT_TYPE)SeTokenObjectType,
                          v123,
                          1,
                          0,
                          v66 + 1480,
                          v66 + 1480 + v69,
                          0,
                          &Object);
    if ( AgentIdClaimValue < 0 )
    {
      ExFreePoolWithTag(v60, 0);
      if ( SeTokenLeakTracking )
      {
        ExFreePoolWithTag(P, 0);
      }
      ExFreePoolWithTag(v64, 0);
      return (unsigned int)AgentIdClaimValue;
    }
    v71 = Object;
    *((_QWORD *)Object + 6) = v64;
    ExInitializeResourceLite2(v64, -1);
    v72 = (char *)Object;
    v71[2] = ExpLuidIncrement + _InterlockedExchangeAdd64(&ExpLuid, ExpLuidIncrement);
    *((_QWORD *)v72 + 4) = 0LL;
    v73 = (_QWORD *)v119;
    *((_QWORD *)v72 + 28) = 0LL;
    v108 = 0LL;
    *((_QWORD *)v72 + 3) = *v73;
    v72[204] = 0;
    if ( (unsigned int)Feature_Servicing_PlatformAssignedAppIdentity__private_IsEnabledDeviceUsageNoInline() )
    {
      v72[205] = 0;
    }
    *((_QWORD *)v72 + 7) = v115;
    *((_QWORD *)v72 + 5) = *a8;
    *((_DWORD *)v72 + 48) = a5;
    *((_DWORD *)v72 + 49) = a6;
    v74 = v102;
    *(_OWORD *)v72 = *a18;
    *((_DWORD *)v72 + 50) = v74;
    v75 = v106;
    *((_DWORD *)v72 + 30) = 0;
    *((_QWORD *)v72 + 145) = 0LL;
    *((_DWORD *)v72 + 34) = v69;
    *((_DWORD *)v72 + 35) = 0;
    *((_DWORD *)v72 + 36) = v75;
    v76 = v107;
    *((_QWORD *)v72 + 23) = 0LL;
    *((_QWORD *)v72 + 140) = 0LL;
    *((_QWORD *)v72 + 141) = 0LL;
    *((_DWORD *)v72 + 33) = v66;
    *((_DWORD *)v72 + 52) = v76;
    v77 = v117;
    *((_DWORD *)v72 + 53) = 0;
    *((_QWORD *)v72 + 8) = v77;
    *((_QWORD *)v72 + 9) = v118;
    *((_QWORD *)v72 + 10) = v113;
    *((_DWORD *)v72 + 200) = 0;
    *((_QWORD *)v72 + 99) = 0LL;
    *((_QWORD *)v72 + 98) = 0LL;
    *((_QWORD *)v72 + 135) = 0LL;
    *((_QWORD *)v72 + 136) = 0LL;
    *((_QWORD *)v72 + 144) = 0LL;
    memset_0(v72 + 808, 0, 0x110uLL);
    v78 = P;
    *((_QWORD *)v72 + 138) = 0LL;
    *((_QWORD *)v72 + 139) = 0LL;
    *((_QWORD *)v72 + 142) = 0LL;
    *((_QWORD *)v72 + 143) = v78;
    if ( a23 )
    {
      *((_DWORD *)v72 + 53) = *a23;
    }
    if ( !v98 )
    {
      *((_QWORD *)v72 + 9) &= 0xFFFFFFEEDFE9F97BuLL;
      *((_QWORD *)v72 + 10) &= 0xFFFFFFEEDFE9F97BuLL;
    }
    if ( v100 == 1 )
    {
      *((_QWORD *)v72 + 9) &= 0x202800000uLL;
      *((_QWORD *)v72 + 10) &= 0x202800000uLL;
    }
    v79 = (_DWORD *)v119;
    *(_OWORD *)(v72 + 88) = 0LL;
    *(_OWORD *)(v72 + 104) = 0LL;
    *((_QWORD *)v72 + 97) = v60;
    *((_QWORD *)v72 + 137) = 0LL;
    *((_QWORD *)v72 + 22) = 0LL;
    v80 = SepReferenceLogonSession(v79, (__int64 *)v72 + 27);
    if ( v80 < 0 )
    {
      *((_DWORD *)v72 + 50) |= 0x20u;
      *((_QWORD *)v72 + 27) = 0LL;
      ObfDereferenceObjectWithTag(v72, 'tlfD');
      return (unsigned int)v80;
    }
    if ( SeTokenLeakTracking )
    {
      **((_QWORD **)Object + 143) = KeGetCurrentThread()[1].CycleTime;
      v81 = Object;
      *(_QWORD *)(*((_QWORD *)Object + 143) + 8LL) = *(_QWORD *)&KeGetCurrentThread()[1].CurrentRunTime;
      *(_DWORD *)(v81[143] + 32LL) = 12;
      *(_DWORD *)(v81[143] + 280LL) = 0;
      *(_DWORD *)(v81[143] + 284LL) = 0;
      v72 = (char *)Object;
      Process = KeGetCurrentThread()->ApcState.Process;
      v83 = *((_QWORD *)Object + 143);
      *(_QWORD *)(v83 + 16) = Process[1].SecureState.SecureHandle;
      *(_DWORD *)(v83 + 24) = Process[1].KernelWaitTime;
      *(_WORD *)(v83 + 28) = WORD2(Process[1].KernelWaitTime);
      *(_BYTE *)(v83 + 30) = BYTE6(Process[1].KernelWaitTime);
      v84 = RtlWalkFrameChain((PVOID *)(*((_QWORD *)v72 + 143) + 40LL), 0x1Eu, 0);
      if ( KeGetCurrentIrql() < 2u )
      {
        RtlWalkFrameChain((PVOID *)(*((_QWORD *)v72 + 143) + 40LL + 8LL * v84), 30 - v84, 1u);
      }
      SepAddTokenLogonSession((__int64)v72);
    }
    v85 = Src;
    if ( SepTokenSidSharingEnabled )
    {
      AgentIdClaimValue = SepSetTokenUserAndGroups((__int64)v72, (unsigned __int8 **)Src, Count, (__int64)v120, v104);
      if ( AgentIdClaimValue < 0 )
      {
        goto LABEL_123;
      }
    }
    else
    {
      v86 = Count;
      *((_QWORD *)v72 + 19) = v72 + 1480;
      v87 = v86 + 1;
      *((_DWORD *)v72 + 31) = v87;
      SidArea = &v72[16 * v87 + 1480];
      Count = v66 - 16 * v86 - 16;
      RtlCopySidAndAttributesArray(1u, v85, Count, (PSID_AND_ATTRIBUTES)(v72 + 1480), SidArea, &SidArea, &Count);
      RtlCopySidAndAttributesArray(v86, v120, Count, (PSID_AND_ATTRIBUTES)(v72 + 1496), SidArea, &SidArea, &Count);
    }
    RtlSidHashInitialize(
      *((PSID_AND_ATTRIBUTES *)v72 + 19),
      *((_DWORD *)v72 + 31),
      (PSID_AND_ATTRIBUTES_HASH)(v72 + 232));
    *((_QWORD *)v72 + 20) = 0LL;
    *((_DWORD *)v72 + 32) = 0;
    *((_QWORD *)v72 + 149) = 0LL;
    v88 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, v68, 'dTeS');
    *((_QWORD *)v72 + 22) = v88;
    v89 = v88;
    if ( v88 )
    {
      v90 = (unsigned __int8 *)Sid1;
      *((_QWORD *)v72 + 21) = v88;
      v91 = RtlLengthRequiredSid(v90[1]);
      RtlCopySid(v91, v89, v90);
      v92 = &v89[(v91 + 3) & 0xFFFFFFFC];
      v93 = (unsigned __int16 *)v121;
      if ( v121 )
      {
        *((_QWORD *)v72 + 23) = v92;
        memmove(v92, v93, v93[1]);
      }
      v94 = v122;
      AgentIdClaimValue = SepSetTokenClaims((__int64)v72, v122, v125, a21, v124);
      if ( AgentIdClaimValue < 0 )
      {
        goto LABEL_123;
      }
      if ( (unsigned int)Feature_AgentId2__private_IsEnabledDeviceUsageNoInline() && SepUserClaimsContainAgentId(v94) )
      {
        if ( (unsigned int)Feature_Servicing_PlatformAssignedAppIdentity__private_IsEnabledDeviceUsageNoInline() )
        {
          v122 = 0LL;
          AgentIdClaimValue = SepGetAgentIdClaimValue((__int64)v72, &v122);
          if ( AgentIdClaimValue < 0 )
          {
            goto LABEL_123;
          }
          AgentIdClaimValue = SepCreateAgentIdDescriptor((const void **)&v122, (_QWORD *)v72 + 149);
          if ( AgentIdClaimValue < 0 )
          {
            goto LABEL_123;
          }
        }
        *((_DWORD *)v72 + 292) |= 2u;
      }
      if ( !a24
        || (AgentIdClaimValue = SepSetTokenTrust((__int64)v72, (unsigned __int8 *)SeProcTrustWinTcbSid),
            AgentIdClaimValue >= 0) )
      {
        if ( SeTokenLeakTracking && SepTokenLeakMethodWatch == 12 )
        {
          if ( KeGetCurrentThread()->ApcState.Process[1].Header.WaitListHead.Flink == (struct _LIST_ENTRY *)SepTokenLeakProcessCid )
          {
            v72 = (char *)Object;
            *(_DWORD *)(*((_QWORD *)Object + 143) + 280LL) = _InterlockedIncrement(&SepTokenLeakMethodCount);
            v96 = *(_DWORD *)(*((_QWORD *)v72 + 143) + 280LL);
            if ( v96 >= SepTokenLeakBreakCount )
            {
              DbgPrint("\nToken number 0x%x = 0x%p\n", v96, v72);
              __debugbreak();
            }
          }
          else
          {
            v72 = (char *)Object;
          }
        }
        if ( a24 )
        {
          v97 = (struct _FILE_OBJECT *)Object;
          if ( KeGetCurrentThread()->ApcState.Process[1].ActiveProcessors )
          {
            AgentIdClaimValue = ObInsertObject(Object, 0LL, 0, 0, 0LL, 0LL);
          }
          if ( AgentIdClaimValue < 0 )
          {
            *Handle = 0LL;
          }
          else
          {
            if ( !v99 )
            {
              SepFinalizeTokenAcls(v97);
            }
            *Handle = v97;
          }
          return (unsigned int)AgentIdClaimValue;
        }
        AgentIdClaimValue = SeCreateAccessState(&PassedAccessState, v127, v114, (_DWORD *)SeTokenObjectType + 19);
        v95 = v72;
        if ( AgentIdClaimValue < 0 )
        {
          goto LABEL_124;
        }
        AgentIdClaimValue = ObInsertObject(v72, &PassedAccessState, 0, 1u, 0LL, Handle);
        SeDeleteAccessState((__int64)&PassedAccessState);
        if ( AgentIdClaimValue < 0 )
        {
          return (unsigned int)AgentIdClaimValue;
        }
        if ( !v99 )
        {
          SepFinalizeTokenAcls((struct _FILE_OBJECT *)v72);
        }
      }
    }
    else
    {
      AgentIdClaimValue = -1073741801;
    }
LABEL_123:
    v95 = v72;
LABEL_124:
    ObfDereferenceObjectWithTag(v95, 'tlfD');
    return (unsigned int)AgentIdClaimValue;
  }
  return result;
}
