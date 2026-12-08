/*
 * XREFs of SeSubProcessToken
 * Callers:
 *     PspInitializeProcessSecurity
 * Callees:
 *     __security_check_cookie
 *     EtwTimLogProhibitChildProcessCreation
 *     Feature_2477151544__private_IsEnabledDeviceUsageNoInline
 *     Feature_AgentId2__private_IsEnabledDeviceUsageNoInline
 *     Feature_DecoupleAppContainerAndIntegrityLevel__private_IsEnabledDeviceUsageNoInline
 *     Feature_OutsideInProtection__private_IsEnabledDeviceUsageNoInline
 *     Feature_Servicing_PlatformAssignedAppIdentity__private_IsEnabledDeviceUsageNoInline
 *     Feature_ShadowAdmin__private_IsEnabledDeviceUsageNoInline
 *     memset_0
 *     ObFastDereferenceObject
 *     ObfDereferenceObject
 *     ObfDereferenceObjectWithTag
 *     ObInsertObjectEx
 *     PsReferenceEffectiveToken
 *     RtlQueryElevationFlags
 *     RtlSubAuthorityCountSid
 *     RtlSubAuthoritySid
 *     SeCreateAccessState
 *     SeDeleteAccessState
 *     SepAddAgentIdClaimToToken
 *     SepAddAgentIdClaimToTokenShared
 *     SepAddTokenOriginClaim
 *     SepAppendAceToTokenObjectAcl
 *     SepCreateAccessStateFromSubjectContext
 *     SepCreateAgentIdDescriptor
 *     SepCreateAppContainerToken
 *     SepDeleteAccessState
 *     SepDereferenceAntiTamperEntry
 *     SepDereferenceLowBoxNumberEntry
 *     SepDesktopAppxSubProcessToken
 *     SepDuplicateToken
 *     SepFinalizeTokenAcls
 *     SepGetAgentIdFromOriginClaim
 *     SepLocateTokenIntegrity
 *     SepMandatorySubProcessToken
 *     SepSetProcessUniqueAttribute
 *     SepSetTokenAllApplicationPackagesPolicy
 *     SepSetTokenAntiTamperEntry
 *     SepSetTokenBnoIsolation
 *     SepSetTokenLowboxNumber
 *     SepSetTokenLowboxNumberEntry
 *     SepSetTokenSessionById
 *     SepSetTrustLevelForProcessToken
 *     SeTokenGetNoChildProcessRestricted
 *     SeTokenIsNoChildProcessRestrictionEnforced
 */

__int64 __fastcall SeSubProcessToken(
        _WORD *a1,
        __int64 a2,
        PVOID *a3,
        int a4,
        unsigned int a5,
        __int64 a6,
        unsigned int a7,
        _DWORD *a8,
        int a9,
        __int128 *a10,
        char *a11)
{
  ULONG v14; // r12d
  char v15; // di
  BOOLEAN v16; // si
  unsigned int v17; // edi
  void *v18; // rax
  BOOLEAN *v19; // rdx
  void *v20; // rbx
  int AgentIdDescriptor; // ebx
  __int64 v22; // rdx
  UNICODE_STRING *v23; // r9
  __int64 v24; // rax
  bool v25; // cf
  __int64 v26; // rdx
  char v27; // di
  int v28; // eax
  PSID *TokenIntegrity; // rax
  PSID v30; // rbx
  int v31; // ecx
  int IsEnabledDeviceUsageNoInline; // eax
  _QWORD *v33; // rcx
  unsigned int v34; // r8d
  __int64 v35; // rsi
  _DWORD *v36; // rcx
  __int64 v37; // r8
  int v38; // eax
  bool v39; // sf
  unsigned int v40; // eax
  __int64 v41; // r9
  _WORD *v42; // rdi
  int v43; // r14d
  PSID *v44; // rax
  PSID *v45; // rbx
  PSID v46; // rdi
  int v47; // ecx
  ULONG v48; // eax
  PSID v49; // rsi
  PVOID v50; // r8
  _DWORD *v51; // rbx
  const void **v52; // rdi
  __int64 v53; // r8
  int v54; // eax
  __int64 v55; // r8
  char *v56; // rcx
  __int64 v58; // [rsp+28h] [rbp-D8h]
  PVOID Object; // [rsp+48h] [rbp-B8h] BYREF
  char v60; // [rsp+50h] [rbp-B0h] BYREF
  BOOLEAN Enforced; // [rsp+51h] [rbp-AFh] BYREF
  BOOLEAN AuditOnly; // [rsp+52h] [rbp-AEh] BYREF
  BOOLEAN UnlessSecure; // [rsp+53h] [rbp-ADh] BYREF
  char v64; // [rsp+54h] [rbp-ACh]
  char v65; // [rsp+55h] [rbp-ABh] BYREF
  char v66[2]; // [rsp+56h] [rbp-AAh] BYREF
  int v67; // [rsp+58h] [rbp-A8h]
  _RTL_ELEVATION_FLAGS Flags; // [rsp+5Ch] [rbp-A4h] BYREF
  int v69; // [rsp+60h] [rbp-A0h] BYREF
  _WORD *v70; // [rsp+68h] [rbp-98h] BYREF
  void *v71; // [rsp+70h] [rbp-90h] BYREF
  UNICODE_STRING *v72; // [rsp+78h] [rbp-88h]
  _DWORD *v73; // [rsp+80h] [rbp-80h]
  __int128 *v74; // [rsp+88h] [rbp-78h]
  PVOID *v75; // [rsp+90h] [rbp-70h]
  char *v76; // [rsp+98h] [rbp-68h]
  __int128 v77; // [rsp+A0h] [rbp-60h] BYREF
  __int128 v78; // [rsp+B0h] [rbp-50h]
  __int128 v79; // [rsp+C0h] [rbp-40h]
  int v80[4]; // [rsp+D0h] [rbp-30h] BYREF
  __int128 v81; // [rsp+E0h] [rbp-20h]
  __int128 v82; // [rsp+F0h] [rbp-10h]
  __int128 v83; // [rsp+100h] [rbp+0h] BYREF
  PVOID v84; // [rsp+110h] [rbp+10h]
  struct _LIST_ENTRY *Flink; // [rsp+118h] [rbp+18h]
  struct _ACCESS_STATE v86; // [rsp+120h] [rbp+20h] BYREF
  _QWORD v87[28]; // [rsp+1C0h] [rbp+C0h] BYREF

  v73 = a8;
  v14 = 0;
  v74 = a10;
  v75 = a3;
  v70 = a1;
  *(_QWORD *)&v79 = 0LL;
  DWORD2(v79) = 0;
  v15 = a4;
  v67 = a4;
  v76 = a11;
  Object = 0LL;
  v77 = 0LL;
  HIDWORD(v83) = 0;
  v78 = 0LL;
  memset_0(&v86, 0, sizeof(v86));
  memset_0(v87, 0, sizeof(v87));
  Enforced = 0;
  *(_QWORD *)&v82 = 0LL;
  *(_OWORD *)v80 = 0LL;
  DWORD2(v82) = 0;
  v81 = 0LL;
  UnlessSecure = 0;
  AuditOnly = 0;
  if ( (unsigned int)Feature_2477151544__private_IsEnabledDeviceUsageNoInline() )
  {
    Object = 0LL;
  }
  *a3 = 0LL;
  *(_WORD *)a11 = 0;
  a11[2] = 0;
  v60 = 0;
  v65 = 0;
  v66[0] = 0;
  v71 = 0LL;
  v72 = 0LL;
  v64 = 0;
  SeTokenGetNoChildProcessRestricted((PACCESS_TOKEN)a2, &Enforced, &UnlessSecure, &AuditOnly);
  v16 = Enforced;
  if ( __PAIR16__(Enforced, 0) != AuditOnly )
  {
    v17 = -1073740643;
    if ( (*(_DWORD *)a6 & 2) != 0 )
    {
      v69 = 0;
      Flags.Flags = 0;
      v18 = (void *)PsReferenceEffectiveToken(
                      (__int64)KeGetCurrentThread(),
                      0x74726853u,
                      &v69,
                      (bool *)&AuditOnly,
                      (int *)&Flags,
                      0LL);
      v20 = v18;
      if ( v69 == 2 && (int)Flags.Flags < 2
        || (v17 = SeTokenIsNoChildProcessRestrictionEnforced(v18, v19) != 0 ? 0xC000049D : 0, v69 != 1) )
      {
        if ( v20 )
        {
          ObfDereferenceObjectWithTag(v20, 'trhS');
        }
      }
      else
      {
        ObFastDereferenceObject(
          (signed __int64 *)&KeGetCurrentThread()->ApcState.Process[1].ActiveProcessors,
          (ULONG_PTR)v20,
          1953654867LL);
      }
      v16 = Enforced;
    }
    AgentIdDescriptor = 0;
    if ( *(_DWORD *)(a6 + 8) != 1 )
    {
      AgentIdDescriptor = v17;
    }
    if ( (*((_DWORD *)a1 + 383) & 1) != 0 && !*((_QWORD *)a1 + 200) )
    {
      v15 = v67;
    }
    else
    {
      if ( AgentIdDescriptor < 0 && (!UnlessSecure || !*(_DWORD *)(a6 + 12)) )
      {
        v22 = *(_QWORD *)(a6 + 24);
        v23 = (UNICODE_STRING *)((v22 + 112) & -(__int64)(v22 != 0));
        v24 = v22 + 96;
        v25 = v22 != 0;
        v26 = *(_QWORD *)(a6 + 16);
        v72 = (UNICODE_STRING *)(v24 & -(__int64)v25);
        EtwTimLogProhibitChildProcessCreation((v16 != 0) + 1, v26, v72, v23);
        if ( v16 )
        {
          Object = 0LL;
          v27 = 0;
          goto LABEL_110;
        }
      }
      v15 = v67;
    }
  }
  if ( (unsigned int)Feature_ShadowAdmin__private_IsEnabledDeviceUsageNoInline() )
  {
    Flags.Flags = 0;
    RtlQueryElevationFlags(&Flags);
    if ( (Flags.Flags & 0x18) == 0x10 && (*(_DWORD *)(*(_QWORD *)(a2 + 216) + 40LL) & 4) != 0 )
    {
      v28 = *(_DWORD *)(a2 + 200);
      if ( (v28 & 0x8000000) != 0 && (v28 & 0x1000) != 0 && (v15 & 2) != 0 )
      {
        v64 = 1;
        TokenIntegrity = (PSID *)SepLocateTokenIntegrity(a2);
        if ( TokenIntegrity )
        {
          v30 = *TokenIntegrity;
          v31 = *RtlSubAuthorityCountSid(*TokenIntegrity);
          if ( (_BYTE)v31 )
          {
            v14 = *RtlSubAuthoritySid(v30, v31 - 1);
          }
          else
          {
            v14 = 0;
          }
        }
      }
    }
  }
  *((_QWORD *)&v77 + 1) = 0LL;
  LODWORD(v77) = 48;
  v79 = 0LL;
  DWORD2(v78) = 0;
  *(_QWORD *)&v78 = 0LL;
  if ( (unsigned int)Feature_DecoupleAppContainerAndIntegrityLevel__private_IsEnabledDeviceUsageNoInline()
    && *(_QWORD *)(a6 + 32) )
  {
    v58 = *(_QWORD *)(a6 + 32);
    v80[0] = 48;
    *(_QWORD *)&v80[2] = 0LL;
    DWORD2(v81) = 1536;
    *(_QWORD *)&v81 = 0LL;
    v82 = 0LL;
    AgentIdDescriptor = SepCreateAppContainerToken(0LL, &Object, 0xF01FFu, (__int64)v80, 0, v58);
    if ( AgentIdDescriptor < 0 )
    {
      goto LABEL_109;
    }
  }
  else
  {
    AgentIdDescriptor = SepDuplicateToken(a2, (__int64)&v77, 0, 1, 0, 0, 1, (char **)&Object);
    if ( AgentIdDescriptor < 0 )
    {
      Object = 0LL;
      goto LABEL_109;
    }
  }
  IsEnabledDeviceUsageNoInline = Feature_OutsideInProtection__private_IsEnabledDeviceUsageNoInline();
  v33 = Object;
  if ( IsEnabledDeviceUsageNoInline )
  {
    v34 = *((_DWORD *)Object + 30);
    if ( v34 != a5 )
    {
      if ( _bittest((const signed __int32 *)Object + 50, 0xEu) )
      {
        SepDereferenceLowBoxNumberEntry(v34, *((_QWORD *)Object + 135));
        *((_QWORD *)Object + 135) = 0LL;
        AgentIdDescriptor = SepSetTokenLowboxNumberEntry((__int64)Object, a5, *((_QWORD *)Object + 98));
        if ( AgentIdDescriptor < 0 )
        {
          goto LABEL_109;
        }
        v33 = Object;
      }
      v35 = v33[184];
      if ( v35 )
      {
        v33[184] = 0LL;
        v36 = Object;
        v37 = *((_QWORD *)Object + 147);
        if ( v37 )
        {
          v38 = SepSetTokenAntiTamperEntry((__int64)Object, a5, *(unsigned __int8 **)(v37 + 16), *(_QWORD *)(v35 + 48));
          v36 = Object;
          AgentIdDescriptor = v38;
        }
        SepDereferenceAntiTamperEntry(v36[30], v35);
        v39 = AgentIdDescriptor < 0;
LABEL_50:
        if ( !v39 )
        {
          v33 = Object;
          goto LABEL_52;
        }
LABEL_109:
        v27 = 0;
        goto LABEL_110;
      }
    }
  }
  else if ( _bittest((const signed __int32 *)Object + 50, 0xEu) )
  {
    v40 = *((_DWORD *)Object + 30);
    if ( v40 != a5 )
    {
      SepDereferenceLowBoxNumberEntry(v40, *((_QWORD *)Object + 135));
      *((_QWORD *)Object + 135) = 0LL;
      SepSetTokenSessionById((__int64)Object, a5, 0, 0LL, 0LL);
      *((_DWORD *)Object + 30) = a5;
      AgentIdDescriptor = SepSetTokenLowboxNumber((__int64)Object, *((_QWORD *)Object + 98));
      v39 = AgentIdDescriptor < 0;
      goto LABEL_50;
    }
  }
LABEL_52:
  SepSetTokenSessionById((__int64)v33, a5, 0, 0LL, 0LL);
  *((_DWORD *)Object + 30) = a5;
  *((_DWORD *)Object + 50) &= ~0x200000u;
  if ( (*(_DWORD *)a6 & 1) != 0 )
  {
    *((_DWORD *)Object + 50) |= 0x80000u;
    if ( (*(_DWORD *)a6 & 4) != 0 )
    {
      *((_DWORD *)Object + 50) |= 0x100000u;
    }
  }
  AgentIdDescriptor = SepSetTokenBnoIsolation((__int64)Object, 0, 0LL, 0, 0LL);
  if ( AgentIdDescriptor < 0 )
  {
    goto LABEL_109;
  }
  v42 = v70;
  v43 = v67 & 2;
  AgentIdDescriptor = SepDesktopAppxSubProcessToken(
                        (PERESOURCE *)Object,
                        (__int64)v70,
                        0LL,
                        v41,
                        *(_DWORD *)(a6 + 4),
                        &v65,
                        v66);
  if ( AgentIdDescriptor < 0 )
  {
    goto LABEL_109;
  }
  AgentIdDescriptor = SepMandatorySubProcessToken(
                        (_DWORD *)(a2 & -(__int64)(v43 != 0)),
                        (__int64)Object,
                        (__int64)v42,
                        &v71);
  if ( AgentIdDescriptor < 0 )
  {
    goto LABEL_108;
  }
  if ( (unsigned int)Feature_ShadowAdmin__private_IsEnabledDeviceUsageNoInline()
    && v64
    && v14
    && (v44 = (PSID *)SepLocateTokenIntegrity((__int64)Object), (v45 = v44) != 0LL)
    && ((v46 = *v44, v47 = *RtlSubAuthorityCountSid(*v44), (_BYTE)v47)
      ? (v48 = *RtlSubAuthoritySid(v46, v47 - 1))
      : (v48 = 0),
        v48 < v14) )
  {
    *RtlSubAuthoritySid(v46, 0) = v14;
    v49 = *v45;
    if ( v14 >= 0x2000 )
    {
      *((_DWORD *)Object + 50) |= 0x2000u;
    }
  }
  else
  {
    v49 = v71;
  }
  AgentIdDescriptor = SepSetTrustLevelForProcessToken((__int64)Object, (__int64)v70, &v60);
  if ( AgentIdDescriptor < 0 )
  {
    goto LABEL_108;
  }
  if ( (SepTokenSingletonAttributesConfig & 3) == 3 )
  {
    AgentIdDescriptor = SepSetProcessUniqueAttribute((__int64)Object);
    if ( AgentIdDescriptor < 0 )
    {
      goto LABEL_108;
    }
  }
  v50 = Object;
  if ( (*((_DWORD *)Object + 50) & 0x4000) != 0 && (a7 & 1) != 0 )
  {
    AgentIdDescriptor = SepSetTokenAllApplicationPackagesPolicy((__int64)Object, a7);
    if ( AgentIdDescriptor < 0 )
    {
      goto LABEL_108;
    }
    v50 = Object;
  }
  v51 = v73;
  if ( v73 )
  {
    SepAddTokenOriginClaim(v73, a9, (__int64)v50, 0);
  }
  if ( (unsigned int)Feature_AgentId2__private_IsEnabledDeviceUsageNoInline() )
  {
    v70 = 0LL;
    if ( SepGetAgentIdFromOriginClaim((__int64)v51, a9, &v70) )
    {
      if ( (*((_DWORD *)Object + 292) & 2) == 0 )
      {
        v52 = (const void **)v70;
        if ( !v70 || !*v70 )
        {
          v52 = 0LL;
          if ( v72 )
          {
            v52 = (const void **)v72;
          }
        }
        if ( (unsigned int)Feature_Servicing_PlatformAssignedAppIdentity__private_IsEnabledDeviceUsageNoInline() )
        {
          if ( v52 )
          {
            if ( (unsigned int)Feature_AgentId2__private_IsEnabledDeviceUsageNoInline() )
            {
              AgentIdDescriptor = SepCreateAgentIdDescriptor(v52, (_QWORD *)Object + 149);
              if ( AgentIdDescriptor < 0 )
              {
                goto LABEL_108;
              }
            }
            v54 = SepAddAgentIdClaimToTokenShared((__int64)Object, (__int64)v52);
LABEL_92:
            AgentIdDescriptor = v54;
            if ( v54 >= 0 )
            {
              *((_DWORD *)Object + 292) |= 2u;
              goto LABEL_94;
            }
LABEL_108:
            v27 = 0;
            goto LABEL_110;
          }
        }
        else if ( v52 )
        {
          v54 = SepAddAgentIdClaimToToken((__int64)Object, (__int64)v52, v53);
          goto LABEL_92;
        }
      }
    }
  }
LABEL_94:
  if ( v74 )
  {
    AgentIdDescriptor = SepSetTokenBnoIsolation(
                          (__int64)Object,
                          *((_BYTE *)v74 + 32),
                          v74,
                          *((_DWORD *)v74 + 4),
                          *((HANDLE **)v74 + 3));
    if ( AgentIdDescriptor < 0 )
    {
      goto LABEL_108;
    }
  }
  if ( !v43 || v49 )
  {
    v60 = 1;
  }
  if ( v60 )
  {
    v84 = Object;
    *(_QWORD *)&v83 = 0LL;
    DWORD2(v83) = 0;
    Flink = KeGetCurrentThread()->ApcState.Process[1].Header.WaitListHead.Flink;
    SepCreateAccessStateFromSubjectContext(&v83, &v86, v87, 0, 0LL);
  }
  else
  {
    SeCreateAccessState(&v86, v87, 0, 0LL);
  }
  v27 = 1;
  AgentIdDescriptor = ObInsertObjectEx(Object, &v86, 0, 0, 0, 0LL, 0LL);
  if ( AgentIdDescriptor >= 0 )
  {
    if ( !(unsigned int)Feature_DecoupleAppContainerAndIntegrityLevel__private_IsEnabledDeviceUsageNoInline()
      || (v55 = *(_QWORD *)(a6 + 32)) == 0
      || (AgentIdDescriptor = SepAppendAceToTokenObjectAcl(
                                (struct _FILE_OBJECT *)Object,
                                983551,
                                *(_WORD **)(*(_QWORD *)(v55 + 8) + 16LL)),
          AgentIdDescriptor >= 0) )
    {
      SepFinalizeTokenAcls((struct _FILE_OBJECT *)Object);
      *((_BYTE *)Object + 204) = v67 & 1;
      *v75 = Object;
      v56 = v76;
      *v76 = v60;
      v56[1] = v65;
      v56[2] = v66[0];
LABEL_113:
      if ( v60 )
      {
        SepDeleteAccessState(&v86);
      }
      else
      {
        SeDeleteAccessState((__int64)&v86);
      }
      return (unsigned int)AgentIdDescriptor;
    }
  }
  else
  {
    Object = 0LL;
  }
LABEL_110:
  if ( Object )
  {
    ObfDereferenceObject(Object);
  }
  if ( v27 )
  {
    goto LABEL_113;
  }
  return (unsigned int)AgentIdDescriptor;
}
