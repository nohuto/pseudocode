/*
 * XREFs of SeExchangePrimaryToken
 * Callers:
 *     PspAssignPrimaryToken
 * Callees:
 *     ExAcquireResourceExclusiveLite
 *     ExAcquireResourceSharedLite
 *     ExReleaseResourceLite
 *     Feature_AgentId2__private_IsEnabledDeviceUsageNoInline
 *     Feature_OutsideInProtection__private_IsEnabledDeviceUsageNoInline
 *     Feature_Servicing_PlatformAssignedAppIdentity__private_IsEnabledDeviceUsageNoInline
 *     KeLeaveCriticalRegion
 *     ObFastReferenceObjectLocked
 *     ObFastReplaceObject
 *     ObfDereferenceObject
 *     ObfDereferenceObjectWithTag
 *     PsGetSessionId
 *     PsGetSessionIdEx
 *     PsGetSessionObjectById
 *     PsReferenceSiloContext
 *     SeAuditingWithTokenForSubcategory
 *     SepAuditAssignPrimaryToken
 *     SepDereferenceAntiTamperEntry
 *     SepDereferenceLowBoxNumberEntry
 *     SepSetTokenAntiTamperEntry
 *     SepSetTokenLowboxNumber
 *     SepSetTokenLowboxNumberEntry
 *     SepSetTokenSessionById
 *     SepSetTrustLevelForProcessToken
 */

__int64 __fastcall SeExchangePrimaryToken(__int64 a1, ULONG_PTR a2, unsigned __int64 *a3)
{
  unsigned __int64 *v3; // r14
  bool v4; // zf
  void *SessionObjectById; // rdi
  __int64 v8; // r12
  __int64 result; // rax
  unsigned int SessionId; // eax
  unsigned int v11; // ebp
  unsigned __int64 v12; // rax
  unsigned __int64 v13; // rsi
  struct _KTHREAD *CurrentThread; // rcx
  struct _KTHREAD *v15; // rax
  int v16; // esi
  PVOID v17; // rcx
  __int64 v18; // r8
  __int64 v19; // r13
  __int64 v20; // r8
  unsigned __int64 v21; // rbx
  unsigned __int8 v22; // cf
  unsigned int v23; // ecx
  __int64 v24; // rdx
  struct _KTHREAD *v25; // rax
  signed __int32 v26[8]; // [rsp+0h] [rbp-78h] BYREF
  PVOID Object[9]; // [rsp+30h] [rbp-48h] BYREF
  char v28; // [rsp+88h] [rbp+10h]
  char v30; // [rsp+98h] [rbp+20h] BYREF

  v3 = a3;
  v4 = *(_DWORD *)(a2 + 192) == 1;
  Object[0] = 0LL;
  SessionObjectById = 0LL;
  v30 = 0;
  v8 = 0LL;
  v28 = 0;
  if ( !v4 )
  {
    return 3221225640LL;
  }
  SessionId = PsGetSessionIdEx(a1);
  if ( SessionId != -1 && !SeTokenDoesNotTrackSessionObject )
  {
    SessionObjectById = PsGetSessionObjectById(SessionId);
  }
  v11 = PsGetSessionId(a1);
  if ( (unsigned int)Feature_Servicing_PlatformAssignedAppIdentity__private_IsEnabledDeviceUsageNoInline() )
  {
    if ( (unsigned int)Feature_AgentId2__private_IsEnabledDeviceUsageNoInline() )
    {
      v12 = ObFastReferenceObjectLocked((_QWORD *)(a1 + 584), 0x74726853u);
      v13 = v12;
      if ( v12 )
      {
        CurrentThread = KeGetCurrentThread();
        --CurrentThread->KernelApcDisable;
        ExAcquireResourceSharedLite(*(PERESOURCE *)(v12 + 48), 1u);
        v28 = *(_BYTE *)(v13 + 205);
        ExReleaseResourceLite(*(PERESOURCE *)(v13 + 48));
        KeLeaveCriticalRegion();
        ObfDereferenceObjectWithTag((PVOID)v13, 'trhS');
      }
    }
  }
  v15 = KeGetCurrentThread();
  --v15->KernelApcDisable;
  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(a2 + 48), 1u);
  _InterlockedOr(v26, 0);
  if ( *(_BYTE *)(a2 + 204) )
  {
    _InterlockedOr(v26, 0);
    ExReleaseResourceLite(*(PERESOURCE *)(a2 + 48));
    KeLeaveCriticalRegion();
    if ( SessionObjectById )
    {
      ObfDereferenceObject(SessionObjectById);
    }
    return 3221225771LL;
  }
  *(_BYTE *)(a2 + 204) = 1;
  v16 = SepSetTrustLevelForProcessToken(a2, a1, &v30);
  if ( v16 < 0 )
  {
    goto LABEL_15;
  }
  if ( (unsigned int)Feature_OutsideInProtection__private_IsEnabledDeviceUsageNoInline() )
  {
    if ( *(_DWORD *)(a2 + 120) == v11 )
    {
      goto LABEL_33;
    }
    if ( _bittest((const signed __int32 *)(a2 + 200), 0xEu) )
    {
      v8 = *(_QWORD *)(a2 + 1080);
      v18 = *(_QWORD *)(a2 + 784);
      *(_QWORD *)(a2 + 1080) = 0LL;
      v16 = SepSetTokenLowboxNumberEntry(a2, v11, v18);
      if ( v16 < 0 )
      {
        *(_QWORD *)(a2 + 1080) = v8;
        *(_BYTE *)(a2 + 204) = 0;
LABEL_15:
        _InterlockedOr(v26, 0);
LABEL_16:
        ExReleaseResourceLite(*(PERESOURCE *)(a2 + 48));
        KeLeaveCriticalRegion();
        if ( !SessionObjectById )
        {
          return (unsigned int)v16;
        }
        v17 = SessionObjectById;
LABEL_18:
        ObfDereferenceObject(v17);
        return (unsigned int)v16;
      }
    }
    v19 = *(_QWORD *)(a2 + 1472);
    if ( v19 )
    {
      *(_QWORD *)(a2 + 1472) = 0LL;
      v20 = *(_QWORD *)(a2 + 1176);
      if ( v20 )
      {
        v16 = SepSetTokenAntiTamperEntry(a2, v11, *(unsigned __int8 **)(v20 + 16), *(_QWORD *)(v19 + 48));
      }
      if ( v16 < 0 )
      {
        v22 = _bittest((const signed __int32 *)(a2 + 200), 0xEu);
        *(_QWORD *)(a2 + 1472) = v19;
        if ( v22 )
        {
          SepDereferenceLowBoxNumberEntry(v11, *(_QWORD *)(a2 + 1080));
          *(_QWORD *)(a2 + 1080) = v8;
        }
        *(_BYTE *)(a2 + 204) = 0;
        _InterlockedOr(v26, 0);
        goto LABEL_16;
      }
      SepDereferenceAntiTamperEntry(*(_DWORD *)(a2 + 120), v19);
    }
    if ( v8 )
    {
      SepDereferenceLowBoxNumberEntry(*(_DWORD *)(a2 + 120), v8);
    }
  }
  else if ( _bittest((const signed __int32 *)(a2 + 200), 0xEu) )
  {
    v23 = *(_DWORD *)(a2 + 120);
    if ( v23 != v11 )
    {
      SepDereferenceLowBoxNumberEntry(v23, *(_QWORD *)(a2 + 1080));
      *(_QWORD *)(a2 + 1080) = 0LL;
      SepSetTokenSessionById(a2, v11, 1, (__int64)SessionObjectById, Object);
      v24 = *(_QWORD *)(a2 + 784);
      *(_DWORD *)(a2 + 120) = v11;
      v16 = SepSetTokenLowboxNumber(a2, v24);
      if ( v16 < 0 )
      {
        *(_BYTE *)(a2 + 204) = 0;
        _InterlockedOr(v26, 0);
        ExReleaseResourceLite(*(PERESOURCE *)(a2 + 48));
        KeLeaveCriticalRegion();
        v17 = Object[0];
        if ( !Object[0] )
        {
          return (unsigned int)v16;
        }
        goto LABEL_18;
      }
    }
  }
  v3 = a3;
LABEL_33:
  SepSetTokenSessionById(a2, v11, 1, (__int64)SessionObjectById, Object);
  *(_DWORD *)(a2 + 120) = v11;
  if ( (unsigned int)Feature_Servicing_PlatformAssignedAppIdentity__private_IsEnabledDeviceUsageNoInline() && v28 )
  {
    *(_BYTE *)(a2 + 205) = 1;
  }
  _InterlockedOr(v26, 0);
  ExReleaseResourceLite(*(PERESOURCE *)(a2 + 48));
  KeLeaveCriticalRegion();
  if ( Object[0] )
  {
    ObfDereferenceObject(Object[0]);
  }
  if ( SeAuditingWithTokenForSubcategory(134, 0LL) )
  {
    SepAuditAssignPrimaryToken(a1, a2);
  }
  PsReferenceSiloContext((PVOID)a2);
  v21 = ObFastReplaceObject((volatile __int64 *)(a1 + 584), a2);
  if ( !v21 )
  {
    return 3221225596LL;
  }
  v25 = KeGetCurrentThread();
  --v25->KernelApcDisable;
  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v21 + 48), 1u);
  _InterlockedOr(v26, 0);
  *(_BYTE *)(v21 + 204) = 0;
  _InterlockedOr(v26, 0);
  ExReleaseResourceLite(*(PERESOURCE *)(v21 + 48));
  KeLeaveCriticalRegion();
  result = 0LL;
  *v3 = v21;
  return result;
}
