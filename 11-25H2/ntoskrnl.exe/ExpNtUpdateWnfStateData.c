/*
 * XREFs of ExpNtUpdateWnfStateData
 * Callers:
 *     ExWnfCrossVmCallback
 *     NtUpdateWnfStateData
 *     PfSnPowerBoost
 *     PfSnPowerBoostUpdate
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     ExfAcquirePushLockSharedEx
 *     ExfAcquireRundownProtection
 *     ExFreePoolWithTag
 *     ExfReleasePushLockShared
 *     ExfReleaseRundownProtection
 *     ExGetExtensionTable
 *     ExpWnfCheckCrossScopeAccess
 *     ExpWnfCreateNameInstance
 *     ExpWnfLookupPermanentName
 *     ExpWnfNotifyNameSubscribers
 *     ExpWnfResolveScopeInstance
 *     ExpWnfValidatePubSubPreconditions
 *     ExpWnfWriteStateData
 *     ExReleaseExtensionTable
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

__int64 __fastcall ExpNtUpdateWnfStateData(
        __int64 *Source,
        void *a2,
        unsigned int a3,
        __int128 *a4,
        unsigned int *Src,
        int a6,
        int a7,
        int a8)
{
  struct _KTHREAD *CurrentThread; // rax
  char PreviousMode; // r12
  __int64 v11; // rsi
  __int64 v12; // rbx
  unsigned __int64 v13; // rbx
  __int64 v14; // r8
  __int64 v15; // r9
  unsigned int v16; // edi
  int v17; // eax
  PVOID *v18; // rcx
  __int64 v19; // rdx
  __int64 v20; // rdx
  unsigned int v21; // ecx
  struct _KTHREAD *v22; // rsi
  PEPROCESS Process; // r14
  signed __int64 *v24; // rbx
  __int64 *v25; // rdi
  _QWORD *v26; // rdx
  _EX_RUNDOWN_REF *v27; // rbx
  unsigned __int64 v28; // rtt
  __int64 v29; // rdi
  int v30; // eax
  void *Ptr; // rbx
  NTSTATUS v32; // eax
  unsigned int v33; // r15d
  _EX_RUNDOWN_REF *v34; // r15
  unsigned __int64 ExtensionTable; // r14
  int v36; // ebx
  _QWORD *Count; // rcx
  unsigned __int64 v38; // rbx
  _EX_RUNDOWN_REF *v39; // rcx
  unsigned __int64 v40; // rtt
  _EX_RUNDOWN_REF *v41; // rcx
  unsigned __int64 v42; // rtt
  PVOID v44; // rcx
  ULONG v45; // edx
  __int64 v46; // r8
  PVOID v47; // rsi
  _EX_RUNDOWN_REF *v48; // rbx
  __int64 *v49; // rdi
  unsigned __int64 v50; // rcx
  unsigned __int64 v51; // rsi
  int v52; // r14d
  unsigned int v53; // r12d
  _EX_RUNDOWN_REF *v54; // r15
  int PreviouslyGrantedAccess; // [rsp+20h] [rbp-148h]
  PPRIVILEGE_SET *Privileges; // [rsp+28h] [rbp-140h]
  int v57; // [rsp+50h] [rbp-118h]
  char v58; // [rsp+54h] [rbp-114h]
  char v59; // [rsp+57h] [rbp-111h]
  unsigned int v61; // [rsp+64h] [rbp-104h]
  unsigned __int64 v62; // [rsp+68h] [rbp-100h]
  _EX_RUNDOWN_REF *v63; // [rsp+70h] [rbp-F8h] BYREF
  PEPROCESS v64; // [rsp+78h] [rbp-F0h]
  NTSTATUS v65; // [rsp+80h] [rbp-E8h]
  PSID Sid; // [rsp+88h] [rbp-E0h]
  int v67[2]; // [rsp+90h] [rbp-D8h] BYREF
  NTSTATUS AccessStatus; // [rsp+98h] [rbp-D0h] BYREF
  PVOID Object[2]; // [rsp+A0h] [rbp-C8h] BYREF
  PVOID P; // [rsp+B0h] [rbp-B8h] BYREF
  int v71; // [rsp+B8h] [rbp-B0h]
  ACCESS_MASK GrantedAccess; // [rsp+BCh] [rbp-ACh] BYREF
  __int64 Destination; // [rsp+C0h] [rbp-A8h] BYREF
  __int128 *v74; // [rsp+C8h] [rbp-A0h]
  void *v75; // [rsp+D0h] [rbp-98h]
  struct _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+E8h] [rbp-80h] BYREF
  __int64 v77; // [rsp+108h] [rbp-60h] BYREF
  __int64 v78; // [rsp+110h] [rbp-58h] BYREF
  __int128 v79; // [rsp+118h] [rbp-50h] BYREF

  v75 = a2;
  v79 = 0LL;
  Sid = 0LL;
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  v58 = PreviousMode;
  v59 = PreviousMode;
  P = 0LL;
  *(_QWORD *)v67 = 0LL;
  v63 = 0LL;
  v61 = 0;
  *(_OWORD *)Object = 0LL;
  v74 = a4;
  Destination = 0LL;
  v11 = 0x7FFFFFFF0000LL;
  if ( PreviousMode )
  {
    v19 = 0x7FFFFFFF0000LL;
    if ( (unsigned __int64)Source < 0x7FFFFFFF0000LL )
    {
      v19 = (__int64)Source;
    }
    RtlCopyVolatileMemory(&Destination, (const volatile void *)v19, 8uLL);
    v12 = Destination;
  }
  else
  {
    v12 = *Source;
    Destination = *Source;
  }
  v13 = v12 ^ 0x41C64E6DA3BC0074LL;
  v62 = v13;
  if ( (v13 & 0xF) != 1
    || (v14 = (v13 >> 6) & 0xF, v15 = (v13 >> 4) & 3, (_DWORD)v15 != 3)
    && (_DWORD)v15
    && (v15 = (unsigned int)(v15 - 1), (unsigned int)v15 >= 2)
    || (_DWORD)v14 != 5
    && (v15 = (v13 >> 6) & 0xF, (_DWORD)v14)
    && (v15 = (unsigned int)(v14 - 1), (_DWORD)v14 != 1)
    && (v15 = (unsigned int)(v14 - 2), (_DWORD)v14 != 2)
    && (v15 = (unsigned int)(v14 - 3), (unsigned int)v15 > 1)
    || ((v13 >> 10) & 1) != 0 && (((v13 >> 6) & 9) != 0 || (_DWORD)v14 == 6) )
  {
    v57 = -1073741811;
    goto LABEL_94;
  }
  v71 = (v13 >> 4) & 3;
  v16 = (v13 >> 6) & 0xF;
  v61 = v16;
  if ( PreviousMode && a4 )
  {
    v20 = 0x7FFFFFFF0000LL;
    if ( (unsigned __int64)a4 < 0x7FFFFFFF0000LL )
    {
      v20 = (__int64)a4;
    }
    RtlCopyVolatileMemory(&v79, (const volatile void *)v20, 0x10uLL);
    v74 = &v79;
  }
  if ( !Src )
  {
    Sid = 0LL;
    goto LABEL_48;
  }
  switch ( v16 )
  {
    case 3u:
      v17 = ObpReferenceObjectByHandleWithTag(
              (ULONG_PTR)Src,
              0,
              (__int64)PsProcessType,
              PreviousMode,
              ' fnW',
              Object,
              0LL,
              0LL);
      if ( v17 < 0 )
      {
        break;
      }
      v18 = Object;
      goto LABEL_16;
    case 0u:
LABEL_35:
      v17 = -1073741811;
      break;
    case 1u:
      if ( PreviousMode )
      {
        if ( (unsigned __int64)Src < 0x7FFFFFFF0000LL )
        {
          v11 = (__int64)Src;
        }
        v21 = *(_DWORD *)v11;
        LODWORD(Object[1]) = *(_DWORD *)v11;
      }
      else
      {
        v21 = *Src;
        LODWORD(Object[1]) = *Src;
      }
      Object[0] = PsGetSessionById(v21);
      if ( Object[0] )
      {
        Sid = &Object[1];
        v17 = 0;
        break;
      }
      goto LABEL_35;
    case 2u:
      v17 = SeCaptureSid(Src, PreviousMode, v14, v15, PreviouslyGrantedAccess, 0, Object);
      if ( v17 >= 0 )
      {
        v18 = (PVOID *)Object[0];
LABEL_16:
        Sid = v18;
      }
      break;
    default:
      v17 = -1073741811;
      break;
  }
  v57 = v17;
  if ( v17 < 0 )
  {
    goto LABEL_94;
  }
LABEL_48:
  if ( PreviousMode )
  {
    v65 = 0;
    if ( Src )
    {
      v57 = ExpWnfCheckCrossScopeAccess(v13);
      if ( v57 < 0 )
      {
        goto LABEL_94;
      }
    }
  }
  else
  {
    v65 = STATUS_WAIT_1;
  }
  if ( PreviousMode )
  {
    v22 = KeGetCurrentThread();
    Process = v22->ApcState.Process;
    v64 = Process;
    if ( v16 == 3 && (!Sid || Process == *(PEPROCESS *)Sid) )
    {
      goto LABEL_127;
    }
  }
  else
  {
    v22 = 0LL;
    Process = PsInitialSystemProcess;
    v64 = PsInitialSystemProcess;
  }
  if ( v16 != 5 || !a8 )
  {
LABEL_53:
    v57 = ExpWnfResolveScopeInstance((_EX_RUNDOWN_REF **)v67, (__int64)Process, (__int64)v22, v16, (__int64 *)Sid);
    if ( v57 < 0 )
    {
      goto LABEL_94;
    }
    v24 = (signed __int64 *)(*(_QWORD *)v67 + 48LL);
    v25 = KeAbPreAcquire(*(_QWORD *)v67 + 48LL, 0LL, 0LL);
    if ( _InterlockedCompareExchange64(v24, 17LL, 0LL) )
    {
      ExfAcquirePushLockSharedEx(v24, 0, v25, (__int64)v24);
    }
    if ( v25 )
    {
      *((_BYTE *)v25 + 10) = 1;
    }
    v26 = *(_QWORD **)(*(_QWORD *)v67 + 56LL);
    if ( !v26 )
    {
      goto LABEL_67;
    }
    do
    {
      if ( v62 < v26[3] )
      {
        v26 = (_QWORD *)*v26;
      }
      else
      {
        if ( v62 <= v26[3] )
        {
          break;
        }
        v26 = (_QWORD *)v26[1];
      }
    }
    while ( v26 );
    if ( !v26
      || (v27 = (_EX_RUNDOWN_REF *)(v26 - 2), v26 != (_QWORD *)16)
      && (_m_prefetchw(&v27[1]),
          v28 = v27[1].Count & 0xFFFFFFFFFFFFFFFEuLL,
          v28 != _InterlockedCompareExchange64((volatile signed __int64 *)&v27[1], v28 + 2, v28))
      && !ExfAcquireRundownProtection(v27 + 1) )
    {
LABEL_67:
      v27 = 0LL;
    }
    v29 = *(_QWORD *)v67;
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)(*(_QWORD *)v67 + 48LL), 0LL, 17LL) != 17 )
    {
      ExfReleasePushLockShared((signed __int64 *)(v29 + 48));
    }
    KeAbPostRelease(v29 + 48);
    if ( v27 )
    {
      v63 = v27;
      v30 = 0;
    }
    else
    {
      v30 = -1073741772;
    }
    v57 = v30;
    if ( v30 == -1073741772 && v71 != 3 )
    {
      v38 = v62;
      v57 = ExpWnfLookupPermanentName(v62, (PSECURITY_DESCRIPTOR **)&P);
      if ( v57 < 0 )
      {
        goto LABEL_94;
      }
      v33 = a3;
      v47 = P;
      v57 = ExpWnfValidatePubSubPreconditions(2u, (__int64)P, a3, v74, v65);
      if ( v57 < 0 )
      {
        goto LABEL_94;
      }
      v57 = ExpWnfCreateNameInstance(*(__int64 *)v67, v62, (__int64)v47, (unsigned __int64)Process, &v63);
      ExFreePoolWithTag(v47, ' fnW');
      P = 0LL;
      if ( v57 < 0 )
      {
        goto LABEL_94;
      }
      goto LABEL_91;
    }
    if ( v30 < 0 )
    {
      goto LABEL_94;
    }
    if ( v65 )
    {
      goto LABEL_86;
    }
    Ptr = v63[9].Ptr;
    memset(&SubjectContext, 0, sizeof(SubjectContext));
    GrantedAccess = 0;
    AccessStatus = 0;
    SeCaptureSubjectContext(&SubjectContext);
    SeAccessCheck(
      Ptr,
      &SubjectContext,
      0,
      2u,
      0,
      0LL,
      (PGENERIC_MAPPING)&ExpWnfNotificationMapping,
      1,
      &GrantedAccess,
      &AccessStatus);
    SeReleaseSubjectContext(&SubjectContext);
    v32 = AccessStatus;
    if ( AccessStatus >= 0 )
    {
LABEL_86:
      Count = (_QWORD *)v63[8].Count;
      if ( !Count )
      {
        goto LABEL_87;
      }
      if ( v74 )
      {
        v46 = *Count - *(_QWORD *)v74;
        if ( *Count == *(_QWORD *)v74 )
        {
          v46 = Count[1] - *((_QWORD *)v74 + 1);
        }
        if ( !v46 )
        {
LABEL_87:
          v33 = a3;
          if ( a3 <= LODWORD(v63[7].Count) )
          {
            v32 = 0;
          }
          else
          {
            v32 = STATUS_INVALID_PARAMETER;
          }
          goto LABEL_89;
        }
      }
      v32 = STATUS_INVALID_PARAMETER;
    }
    v33 = a3;
LABEL_89:
    v57 = v32;
    if ( v32 < 0 )
    {
      goto LABEL_94;
    }
    v38 = v62;
LABEL_91:
    v57 = ExpWnfWriteStateData((__int64)v63, v75, v33, a6, a7);
    if ( v57 >= 0 )
    {
      if ( v61 == 5 )
      {
        v77 = v38 ^ 0x41C64E6DA3BC0074LL;
        v48 = v63 + 10;
        v49 = KeAbPreAcquire((__int64)&v63[10], 0LL, 0LL);
        if ( _InterlockedCompareExchange64((volatile signed __int64 *)v48, 17LL, 0LL) )
        {
          ExfAcquirePushLockSharedEx((signed __int64 *)v48, 0, v49, (__int64)v48);
        }
        if ( v49 )
        {
          *((_BYTE *)v49 + 10) = 1;
        }
        v50 = 0LL;
        if ( v63[11].Count != 1 )
        {
          v50 = v63[11].Count;
        }
        if ( v50 )
        {
          v51 = v50 + 16;
          v52 = *(_DWORD *)(v50 + 8);
        }
        else
        {
          v51 = 0LL;
          v52 = 0;
        }
        v53 = v63[12].Count;
        v54 = (_EX_RUNDOWN_REF *)ExpCrossVmIntExtensionHostRoot;
        if ( ExGetExtensionTable((_EX_RUNDOWN_REF *)ExpCrossVmIntExtensionHostRoot) )
        {
          LODWORD(Privileges) = v52;
          guard_dispatch_icall_no_overrides(0LL, 0LL, &v77, v53, v51, Privileges);
          ExReleaseExtensionTable(v54);
        }
        if ( _InterlockedCompareExchange64((volatile signed __int64 *)v48, 0LL, 17LL) != 17 )
        {
          ExfReleasePushLockShared((signed __int64 *)v48);
        }
        KeAbPostRelease((ULONG_PTR)v48);
        PreviousMode = v58;
      }
      ExpWnfNotifyNameSubscribers((__int64)v63, 1, 1, v59 != 0);
      v57 = 0;
    }
    goto LABEL_94;
  }
  if ( a7 )
  {
LABEL_127:
    v57 = -1073741811;
    goto LABEL_94;
  }
  v78 = v13 ^ 0x41C64E6DA3BC0074LL;
  v34 = (_EX_RUNDOWN_REF *)ExpCrossVmIntExtensionHostGuest;
  ExtensionTable = ExGetExtensionTable((_EX_RUNDOWN_REF *)ExpCrossVmIntExtensionHostGuest);
  if ( ExtensionTable )
  {
    LODWORD(Privileges) = a3;
    v36 = guard_dispatch_icall_no_overrides(0LL, 1LL, &v78, 0xFFFFFFFFLL, v75, Privileges);
  }
  else
  {
    v36 = -1073741822;
  }
  if ( ExtensionTable )
  {
    ExReleaseExtensionTable(v34);
  }
  v57 = v36;
  if ( v36 == -1073741822 )
  {
    Process = v64;
    goto LABEL_53;
  }
LABEL_94:
  if ( v63 )
  {
    v39 = v63 + 1;
    _m_prefetchw(&v63[1]);
    v40 = v39->Count & 0xFFFFFFFFFFFFFFFEuLL;
    if ( v40 != _InterlockedCompareExchange64((volatile signed __int64 *)v39, v40 - 2, v40) )
    {
      ExfReleaseRundownProtection(v39);
    }
  }
  if ( *(_QWORD *)v67 )
  {
    v41 = (_EX_RUNDOWN_REF *)(*(_QWORD *)v67 + 8LL);
    _m_prefetchw((const void *)(*(_QWORD *)v67 + 8LL));
    v42 = v41->Count & 0xFFFFFFFFFFFFFFFEuLL;
    if ( v42 != _InterlockedCompareExchange64((volatile signed __int64 *)v41, v42 - 2, v42) )
    {
      ExfReleaseRundownProtection(v41);
    }
  }
  if ( P )
  {
    ExFreePoolWithTag(P, ' fnW');
  }
  KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
  if ( v61 )
  {
    switch ( v61 )
    {
      case 1u:
        v44 = Object[0];
        if ( !Object[0] )
        {
          return (unsigned int)v57;
        }
        v45 = 2035381072;
        break;
      case 2u:
        if ( Object[0] && PreviousMode == 1 )
        {
          ExFreePoolWithTag(Object[0], 0);
        }
        return (unsigned int)v57;
      case 3u:
        v44 = Object[0];
        if ( !Object[0] )
        {
          return (unsigned int)v57;
        }
        v45 = 543583831;
        break;
      default:
        return (unsigned int)v57;
    }
    ObfDereferenceObjectWithTag(v44, v45);
  }
  return (unsigned int)v57;
}
