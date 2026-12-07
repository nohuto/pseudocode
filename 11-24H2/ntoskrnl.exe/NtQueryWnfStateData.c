/*
 * XREFs of NtQueryWnfStateData
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     ExfAcquirePushLockSharedEx
 *     ExfAcquireRundownProtection
 *     ExFreePoolWithTag
 *     ExfReleasePushLockShared
 *     ExfReleaseRundownProtection
 *     ExpWnfCheckCrossScopeAccess
 *     ExpWnfCreateNameInstance
 *     ExpWnfLookupPermanentName
 *     ExpWnfReadStateData
 *     ExpWnfResolveScopeInstance
 *     ExpWnfValidatePubSubPreconditions
 *     ExRaiseAccessViolation
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegionThread
 *     ObfDereferenceObjectWithTag
 *     ObpReferenceObjectByHandleWithTag
 *     PsGetSessionById
 *     RtlCopyVolatileMemory
 *     SeAccessCheck
 *     SeCaptureSid
 *     SeCaptureSubjectContext
 *     SeReleaseSubjectContext
 */

NTSTATUS NtQueryWnfStateData(
        PCWNF_STATE_NAME StateName,
        PCWNF_TYPE_ID TypeId,
        PCSID ExplicitScope,
        PWNF_CHANGE_STAMP ChangeStamp,
        PVOID Buffer,
        PULONG BufferLength)
{
  PWNF_CHANGE_STAMP v6; // r10
  PULONG v9; // r9
  struct _KTHREAD *CurrentThread; // rax
  char PreviousMode; // r13
  __int64 v12; // rsi
  _WNF_STATE_NAME v13; // rbx
  unsigned __int64 v14; // rbx
  __int64 v15; // rdx
  __int64 v16; // rcx
  _BOOL8 v17; // r8
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // rax
  unsigned int v21; // edx
  __int64 v22; // rcx
  PVOID v23; // r15
  unsigned __int64 v24; // rcx
  unsigned __int64 v25; // rdx
  unsigned __int64 v26; // rdx
  int v27; // edi
  int v28; // eax
  PVOID *v29; // rcx
  unsigned int v30; // ecx
  __int64 v31; // rdx
  NTSTATUS v32; // r14d
  struct _KTHREAD *v33; // r8
  PEPROCESS Process; // rsi
  signed __int64 *v35; // rbx
  __int64 *v36; // rdi
  _QWORD *v37; // rdx
  _EX_RUNDOWN_REF *v38; // rbx
  unsigned __int64 v39; // rtt
  __int64 v40; // rdi
  int v41; // eax
  void *Ptr; // rbx
  NTSTATUS v43; // eax
  _QWORD *Count; // rcx
  _EX_RUNDOWN_REF *v45; // rcx
  unsigned __int64 v46; // rtt
  _EX_RUNDOWN_REF *v47; // rcx
  unsigned __int64 v48; // rtt
  PULONG v50; // rax
  PVOID v51; // rcx
  ULONG v52; // edx
  __int64 v53; // r8
  int PreviouslyGrantedAccess; // [rsp+20h] [rbp-148h]
  NTSTATUS StateData; // [rsp+50h] [rbp-118h]
  int v56; // [rsp+5Ch] [rbp-10Ch]
  unsigned int v57; // [rsp+60h] [rbp-108h]
  unsigned __int64 v58; // [rsp+70h] [rbp-F8h]
  _EX_RUNDOWN_REF *v59; // [rsp+78h] [rbp-F0h] BYREF
  int v60[2]; // [rsp+80h] [rbp-E8h] BYREF
  NTSTATUS AccessStatus; // [rsp+88h] [rbp-E0h] BYREF
  PSID Sid; // [rsp+90h] [rbp-D8h]
  PVOID P; // [rsp+98h] [rbp-D0h] BYREF
  PVOID Object[2]; // [rsp+A0h] [rbp-C8h] BYREF
  PULONG v65; // [rsp+B0h] [rbp-B8h]
  PWNF_CHANGE_STAMP v66; // [rsp+B8h] [rbp-B0h]
  int v67; // [rsp+C0h] [rbp-A8h]
  ACCESS_MASK GrantedAccess; // [rsp+C4h] [rbp-A4h] BYREF
  _WNF_STATE_NAME v69; // [rsp+C8h] [rbp-A0h] BYREF
  _QWORD *p_Data1; // [rsp+D0h] [rbp-98h]
  unsigned __int64 v71; // [rsp+D8h] [rbp-90h]
  struct _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+F0h] [rbp-78h] BYREF
  __int128 Destination; // [rsp+110h] [rbp-58h] BYREF

  v6 = ChangeStamp;
  v66 = ChangeStamp;
  v9 = BufferLength;
  v65 = BufferLength;
  Destination = 0LL;
  Sid = 0LL;
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  P = 0LL;
  *(_QWORD *)v60 = 0LL;
  v59 = 0LL;
  v56 = 0;
  *(_OWORD *)Object = 0LL;
  p_Data1 = &TypeId->TypeId.Data1;
  v69 = 0LL;
  v12 = 0x7FFFFFFF0000LL;
  if ( PreviousMode )
  {
    v31 = 0x7FFFFFFF0000LL;
    if ( (unsigned __int64)StateName < 0x7FFFFFFF0000LL )
    {
      v31 = (__int64)StateName;
    }
    RtlCopyVolatileMemory(&v69, (const volatile void *)v31, 8uLL);
    v13 = v69;
    v9 = v65;
    v6 = v66;
  }
  else
  {
    v13 = *StateName;
    v69 = *StateName;
  }
  v14 = *(_QWORD *)&v13 ^ 0x41C64E6DA3BC0074LL;
  v58 = v14;
  if ( (v14 & 0xF) != 1
    || (v15 = (v14 >> 6) & 0xF, v16 = (v14 >> 4) & 3, v71 = v14 >> 10, v17 = (v14 & 0x400) != 0, (_DWORD)v16 != 3)
    && (_DWORD)v16
    && (unsigned int)(v16 - 1) >= 2
    || (_DWORD)v15 != 5 && (unsigned int)v15 > 2 && (unsigned int)(v15 - 3) > 1
    || (v14 & 0x400) != 0 && (((v14 >> 6) & 9) != 0 || (_DWORD)v15 == 6) )
  {
    StateData = STATUS_INVALID_PARAMETER;
    goto LABEL_89;
  }
  if ( PreviousMode )
  {
    if ( TypeId )
    {
      v18 = 0x7FFFFFFF0000LL;
      if ( (unsigned __int64)TypeId < 0x7FFFFFFF0000LL )
      {
        v18 = (__int64)TypeId;
      }
      RtlCopyVolatileMemory(&Destination, (const volatile void *)v18, 0x10uLL);
      p_Data1 = &Destination;
      v9 = v65;
      v6 = v66;
    }
    v19 = 0x7FFFFFFF0000LL;
    if ( (unsigned __int64)v6 < 0x7FFFFFFF0000LL )
    {
      v19 = (__int64)v6;
    }
    *(_DWORD *)v19 = *(_DWORD *)v19;
    v20 = 0x7FFFFFFF0000LL;
    if ( (unsigned __int64)v9 < 0x7FFFFFFF0000LL )
    {
      v20 = (__int64)v9;
    }
    v21 = *(_DWORD *)v20;
    v57 = *(_DWORD *)v20;
    v22 = 0x7FFFFFFF0000LL;
    if ( (unsigned __int64)v9 < 0x7FFFFFFF0000LL )
    {
      v22 = (__int64)v9;
    }
    *(_DWORD *)v22 = *(_DWORD *)v22;
    v23 = Buffer;
    if ( v21 )
    {
      v24 = (unsigned __int64)Buffer;
      v25 = (unsigned __int64)Buffer + v21 - 1;
      if ( (unsigned __int64)Buffer > v25 || v25 >= 0x7FFFFFFF0000LL )
      {
        ExRaiseAccessViolation();
      }
      v26 = (v25 & 0xFFFFFFFFFFFFF000uLL) + 4096;
      do
      {
        *(_BYTE *)v24 = *(_BYTE *)v24;
        v24 = (v24 & 0xFFFFFFFFFFFFF000uLL) + 4096;
      }
      while ( v24 != v26 );
    }
  }
  else
  {
    v57 = *v9;
    v23 = Buffer;
  }
  v67 = (v14 >> 4) & 3;
  v27 = (v14 >> 6) & 0xF;
  v56 = v27;
  if ( !ExplicitScope )
  {
    Sid = 0LL;
    goto LABEL_59;
  }
  switch ( v27 )
  {
    case 3:
      v28 = ObpReferenceObjectByHandleWithTag(
              (ULONG_PTR)ExplicitScope,
              0,
              (__int64)PsProcessType,
              PreviousMode,
              ' fnW',
              Object,
              0LL,
              0LL);
      if ( v28 < 0 )
      {
        break;
      }
      v29 = Object;
      goto LABEL_28;
    case 0:
LABEL_42:
      v28 = -1073741811;
      break;
    case 1:
      if ( PreviousMode )
      {
        if ( (unsigned __int64)ExplicitScope < 0x7FFFFFFF0000LL )
        {
          v12 = (__int64)ExplicitScope;
        }
        v30 = *(_DWORD *)v12;
        LODWORD(Object[1]) = *(_DWORD *)v12;
      }
      else
      {
        v30 = *(_DWORD *)&ExplicitScope->Revision;
        LODWORD(Object[1]) = *(_DWORD *)&ExplicitScope->Revision;
      }
      Object[0] = PsGetSessionById(v30);
      if ( Object[0] )
      {
        Sid = &Object[1];
        v28 = 0;
        break;
      }
      goto LABEL_42;
    case 2:
      v28 = SeCaptureSid(ExplicitScope, PreviousMode, v17, (__int64)v9, PreviouslyGrantedAccess, 0, Object);
      if ( v28 >= 0 )
      {
        v29 = (PVOID *)Object[0];
LABEL_28:
        Sid = v29;
      }
      break;
    default:
      v28 = -1073741811;
      break;
  }
  StateData = v28;
  if ( v28 < 0 )
  {
    goto LABEL_89;
  }
LABEL_59:
  if ( PreviousMode )
  {
    v32 = 0;
    if ( ExplicitScope )
    {
      StateData = ExpWnfCheckCrossScopeAccess(v14);
      if ( StateData < 0 )
      {
        goto LABEL_89;
      }
    }
  }
  else
  {
    v32 = STATUS_WAIT_1;
  }
  if ( PreviousMode )
  {
    v33 = KeGetCurrentThread();
    Process = v33->ApcState.Process;
  }
  else
  {
    v33 = 0LL;
    Process = PsInitialSystemProcess;
  }
  StateData = ExpWnfResolveScopeInstance(
                (_EX_RUNDOWN_REF **)v60,
                (__int64)Process,
                (__int64)v33,
                (v14 >> 6) & 0xF,
                (__int64 *)Sid);
  if ( StateData >= 0 )
  {
    v35 = (signed __int64 *)(*(_QWORD *)v60 + 48LL);
    v36 = KeAbPreAcquire(*(_QWORD *)v60 + 48LL, 0LL, 0LL);
    if ( _InterlockedCompareExchange64(v35, 17LL, 0LL) )
    {
      ExfAcquirePushLockSharedEx(v35, 0, v36, (__int64)v35);
    }
    if ( v36 )
    {
      *((_BYTE *)v36 + 10) = 1;
    }
    v37 = *(_QWORD **)(*(_QWORD *)v60 + 56LL);
    if ( !v37 )
    {
      goto LABEL_100;
    }
    do
    {
      if ( v58 < v37[3] )
      {
        v37 = (_QWORD *)*v37;
      }
      else
      {
        if ( v58 <= v37[3] )
        {
          break;
        }
        v37 = (_QWORD *)v37[1];
      }
    }
    while ( v37 );
    if ( v37 )
    {
      v38 = (_EX_RUNDOWN_REF *)(v37 - 2);
      if ( v37 != (_QWORD *)16 )
      {
        _m_prefetchw(&v38[1]);
        v39 = v38[1].Count & 0xFFFFFFFFFFFFFFFEuLL;
        if ( v39 != _InterlockedCompareExchange64((volatile signed __int64 *)&v38[1], v39 + 2, v39)
          && !ExfAcquireRundownProtection(v38 + 1) )
        {
          v38 = 0LL;
        }
      }
    }
    else
    {
LABEL_100:
      v38 = 0LL;
    }
    v40 = *(_QWORD *)v60;
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)(*(_QWORD *)v60 + 48LL), 0LL, 17LL) != 17 )
    {
      ExfReleasePushLockShared((signed __int64 *)(v40 + 48));
    }
    KeAbPostRelease(v40 + 48);
    if ( v38 )
    {
      v59 = v38;
      v41 = 0;
    }
    else
    {
      v41 = -1073741772;
    }
    StateData = v41;
    if ( v41 == -1073741772 && v67 != 3 )
    {
      StateData = ExpWnfLookupPermanentName(v58, (PSECURITY_DESCRIPTOR **)&P);
      if ( StateData < 0 )
      {
        goto LABEL_89;
      }
      StateData = ExpWnfValidatePubSubPreconditions(1u, (__int64)P, 0, p_Data1, v32);
      if ( StateData < 0 )
      {
        goto LABEL_89;
      }
      if ( v56 == 5 || (v71 & 1) != 0 )
      {
        StateData = ExpWnfCreateNameInstance(*(__int64 *)v60, v58, (__int64)P, (unsigned __int64)Process, &v59);
        ExFreePoolWithTag(P, ' fnW');
        P = 0LL;
        if ( StateData < 0 )
        {
          goto LABEL_89;
        }
      }
LABEL_106:
      v50 = v65;
      if ( v59 )
      {
        StateData = ExpWnfReadStateData((__int64)v59, v66, v23, v57, v65);
      }
      else
      {
        *v66 = 0;
        *v50 = 0;
        StateData = 0;
      }
      goto LABEL_89;
    }
    if ( v41 < 0 )
    {
      goto LABEL_89;
    }
    if ( v32 )
    {
      goto LABEL_86;
    }
    Ptr = v59[9].Ptr;
    memset(&SubjectContext, 0, sizeof(SubjectContext));
    GrantedAccess = 0;
    AccessStatus = 0;
    SeCaptureSubjectContext(&SubjectContext);
    SeAccessCheck(
      Ptr,
      &SubjectContext,
      0,
      1u,
      0,
      0LL,
      (PGENERIC_MAPPING)&ExpWnfNotificationMapping,
      1,
      &GrantedAccess,
      &AccessStatus);
    SeReleaseSubjectContext(&SubjectContext);
    v43 = AccessStatus;
    if ( AccessStatus >= 0 )
    {
LABEL_86:
      Count = (_QWORD *)v59[8].Count;
      if ( !Count )
      {
LABEL_87:
        v43 = 0;
        goto LABEL_88;
      }
      if ( p_Data1 )
      {
        v53 = *Count - *p_Data1;
        if ( *Count == *p_Data1 )
        {
          v53 = Count[1] - p_Data1[1];
        }
        if ( !v53 )
        {
          goto LABEL_87;
        }
        v43 = STATUS_INVALID_PARAMETER;
      }
      else
      {
        v43 = STATUS_INVALID_PARAMETER;
      }
    }
LABEL_88:
    StateData = v43;
    if ( v43 < 0 )
    {
      goto LABEL_89;
    }
    goto LABEL_106;
  }
LABEL_89:
  if ( v59 )
  {
    v45 = v59 + 1;
    _m_prefetchw(&v59[1]);
    v46 = v45->Count & 0xFFFFFFFFFFFFFFFEuLL;
    if ( v46 != _InterlockedCompareExchange64((volatile signed __int64 *)v45, v46 - 2, v46) )
    {
      ExfReleaseRundownProtection(v45);
    }
  }
  if ( *(_QWORD *)v60 )
  {
    v47 = (_EX_RUNDOWN_REF *)(*(_QWORD *)v60 + 8LL);
    _m_prefetchw((const void *)(*(_QWORD *)v60 + 8LL));
    v48 = v47->Count & 0xFFFFFFFFFFFFFFFEuLL;
    if ( v48 != _InterlockedCompareExchange64((volatile signed __int64 *)v47, v48 - 2, v48) )
    {
      ExfReleaseRundownProtection(v47);
    }
  }
  if ( P )
  {
    ExFreePoolWithTag(P, ' fnW');
  }
  KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
  if ( v56 )
  {
    switch ( v56 )
    {
      case 1:
        v51 = Object[0];
        if ( !Object[0] )
        {
          return StateData;
        }
        v52 = 2035381072;
        break;
      case 2:
        if ( Object[0] && PreviousMode == 1 )
        {
          ExFreePoolWithTag(Object[0], 0);
        }
        return StateData;
      case 3:
        v51 = Object[0];
        if ( !Object[0] )
        {
          return StateData;
        }
        v52 = 543583831;
        break;
      default:
        return StateData;
    }
    ObfDereferenceObjectWithTag(v51, v52);
  }
  return StateData;
}
