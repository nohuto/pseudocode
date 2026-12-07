/*
 * XREFs of PspAllocateAndQueryNotificationChannel
 * Callers:
 *     NtQueryInformationJobObject
 * Callees:
 *     __security_check_cookie
 *     ExAcquireResourceExclusiveLite
 *     ExAllocatePool2
 *     ExConvertExclusiveToSharedLite
 *     ExFreePoolWithTag
 *     ExReleaseResourceLite
 *     ObFastDereferenceObject
 *     ObfDereferenceObjectWithTag
 *     ObfReferenceObjectWithTag
 *     ObpGetObjectSecurity
 *     ObReleaseObjectSecurityEx
 *     PspDispatchWakeNotification
 *     PspEnumJobsAndProcessesInJobHierarchy
 *     PspLockRootJobExclusive
 *     PspLockThreadSecurityShared
 *     PspUnlockJob
 *     PspUnlockThreadSecurityShared
 *     PsReferencePrimaryTokenWithTag
 *     RtlCreateAcl
 *     RtlpAddKnownAce
 *     SeQueryInformationToken
 *     ZwCreateWnfStateName
 *     ZwDeleteWnfStateName
 */

__int64 __fastcall PspAllocateAndQueryNotificationChannel(__int64 a1, __int64 a2, _OWORD *a3)
{
  unsigned __int8 *v3; // r12
  bool v4; // zf
  __int64 v5; // rbx
  ACL *v9; // r15
  char v10; // r12
  __int64 v11; // rsi
  int i; // ecx
  int ObjectSecurity; // esi
  __int64 v15; // rax
  struct _KTHREAD *CurrentThread; // rax
  __int64 v17; // rsi
  void *v18; // rbx
  int v19; // r15d
  ULONG v20; // ebx
  ACL *Pool2; // rax
  int v22; // eax
  struct _KTHREAD *v23; // r15
  char v24; // [rsp+40h] [rbp-49h]
  char v25[7]; // [rsp+41h] [rbp-48h] BYREF
  __int16 *v26; // [rsp+48h] [rbp-41h] BYREF
  __int64 v27; // [rsp+50h] [rbp-39h] BYREF
  __int64 v28; // [rsp+58h] [rbp-31h] BYREF
  PVOID P; // [rsp+60h] [rbp-29h] BYREF
  __int64 *v30; // [rsp+68h] [rbp-21h]
  _OWORD SecurityDescriptor[2]; // [rsp+70h] [rbp-19h] BYREF
  ACL *v32; // [rsp+90h] [rbp+7h]
  _WNF_STATE_NAME StateName; // [rsp+98h] [rbp+Fh] BYREF

  v3 = 0LL;
  v4 = (*(_DWORD *)(a2 + 1552) & 0x800) == 0;
  v5 = 0LL;
  v28 = 0LL;
  v26 = 0LL;
  v27 = 0LL;
  v32 = 0LL;
  memset(SecurityDescriptor, 0, sizeof(SecurityDescriptor));
  v25[0] = 0;
  v9 = 0LL;
  v24 = 0;
  P = 0LL;
  v30 = 0LL;
  StateName = 0LL;
  if ( v4 )
  {
    ObjectSecurity = ObpGetObjectSecurity((struct _FILE_OBJECT *)a2, (PVOID *)&v26, v25, 0);
    if ( ObjectSecurity < 0 )
    {
      goto LABEL_45;
    }
    v5 = (__int64)v26;
    if ( !v26 )
    {
      ObjectSecurity = -1073741790;
      goto LABEL_15;
    }
    if ( *(_BYTE *)v26 != 1 )
    {
      ObjectSecurity = -1073741736;
      goto LABEL_15;
    }
    if ( v26[1] >= 0 )
    {
      v3 = (unsigned __int8 *)*((_QWORD *)v26 + 1);
    }
    else
    {
      v15 = *((unsigned int *)v26 + 1);
      if ( (_DWORD)v15 )
      {
        v3 = (unsigned __int8 *)v26 + v15;
      }
    }
    CurrentThread = KeGetCurrentThread();
    v17 = (struct _KTHREAD *)a1 == CurrentThread ? (__int64)CurrentThread->ApcState.Process : *(_QWORD *)(a1 + 544);
    if ( (*(_DWORD *)(a1 + 1440) & 8) == 0 )
    {
      goto LABEL_29;
    }
    v23 = KeGetCurrentThread();
    PspLockThreadSecurityShared(a1, (__int64)v23);
    if ( (*(_DWORD *)(a1 + 1440) & 8) != 0 )
    {
      v18 = (void *)(*(_QWORD *)(a1 + 1336) & 0xFFFFFFFFFFFFFFF8uLL);
      ObfReferenceObjectWithTag(v18, 'trhS');
    }
    else
    {
      v18 = 0LL;
    }
    PspUnlockThreadSecurityShared(a1, (__int64)v23);
    if ( v18 )
    {
      v19 = 2;
    }
    else
    {
LABEL_29:
      v18 = (void *)PsReferencePrimaryTokenWithTag(v17, 0x74726853u);
      v19 = 1;
    }
    ObjectSecurity = SeQueryInformationToken(v18, TokenUser, &P);
    if ( v19 == 1 )
    {
      ObFastDereferenceObject((signed __int64 *)(*(_QWORD *)(a1 + 184) + 584LL), (ULONG_PTR)v18, 1953654867LL);
    }
    else if ( v18 )
    {
      ObfDereferenceObjectWithTag(v18, 'trhS');
    }
    if ( ObjectSecurity < 0
      || (v20 = 4 * (v3[1] + *(unsigned __int8 *)(*(_QWORD *)P + 1LL)) + 48,
          Pool2 = (ACL *)ExAllocatePool2(POOL_FLAG_NON_PAGED, v20, 'fWsP'),
          (v9 = Pool2) == 0LL) )
    {
LABEL_45:
      v5 = (__int64)v26;
      goto LABEL_15;
    }
    RtlCreateAcl(Pool2, v20, 2u);
    RtlpAddKnownAce(v9, 2u, 0, 0x80000000, v3, 0);
    v10 = 0;
    RtlpAddKnownAce(v9, 2u, 0, 0x80000000, *(unsigned __int8 **)P, 0);
    LOBYTE(SecurityDescriptor[0]) = 1;
    if ( (SWORD1(SecurityDescriptor[0]) & 0x8000u) == 0 )
    {
      v32 = v9;
      WORD1(SecurityDescriptor[0]) = WORD1(SecurityDescriptor[0]) & 0xFFF3 | 4;
    }
    ObjectSecurity = ZwCreateWnfStateName(
                       &StateName,
                       WnfTemporaryStateName,
                       WnfDataScopeMachine,
                       0,
                       0LL,
                       0,
                       SecurityDescriptor);
    if ( ObjectSecurity < 0 )
    {
      v5 = (__int64)v26;
LABEL_14:
      ExFreePoolWithTag(v9, 'fWsP');
      goto LABEL_15;
    }
    PspLockRootJobExclusive(a2, a1, &v27);
    if ( (*(_DWORD *)(a2 + 1552) & 0x800) != 0 )
    {
      v24 = 1;
    }
    else
    {
      *(_WNF_STATE_NAME *)(a2 + 1112) = StateName;
      v30 = &v28;
      v28 = *(_QWORD *)(a2 + 1184);
      v22 = *(_DWORD *)(a2 + 1192);
      HIDWORD(v28) &= v22;
      *(_DWORD *)(a2 + 1192) = v22 & ~HIDWORD(v28);
      PspEnumJobsAndProcessesInJobHierarchy(
        (_QWORD *)a2,
        0LL,
        (__int64 (__fastcall *)(char *, __int64))PspEnableWakeCounters,
        (__int64 (__fastcall *)(__int64, __int64))PspEnableProcessWakeCounters,
        0LL,
        2);
      _interlockedbittestandset((volatile signed __int32 *)(a2 + 1552), 0xBu);
      _InterlockedIncrement64(&PspJobTimeLimitsRequest);
    }
    v5 = (__int64)v26;
    v11 = v27;
  }
  else
  {
    v10 = 1;
    PspLockRootJobExclusive(a2, a1, &v27);
    v11 = v27;
    if ( a2 != v27 )
    {
      ExConvertExclusiveToSharedLite((PERESOURCE)(v27 + 56));
      ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 56), 1u);
    }
  }
  *a3 = *(_OWORD *)(a2 + 1112);
  a3[1] = *(_OWORD *)(a2 + 1128);
  a3[2] = *(_OWORD *)(a2 + 1144);
  a3[3] = *(_OWORD *)(a2 + 1160);
  if ( v10 )
  {
    for ( i = 0; !i; i = 1 )
    {
      if ( a2 == v27 )
      {
        goto LABEL_10;
      }
    }
    ExReleaseResourceLite((PERESOURCE)(a2 + 56));
  }
LABEL_10:
  PspUnlockJob(v11, a1);
  if ( v24 )
  {
    ZwDeleteWnfStateName(&StateName);
  }
  else if ( !v10 )
  {
    PspDispatchWakeNotification((PVOID)a2, v30, (__int64)a3);
  }
  ObjectSecurity = 0;
  if ( v9 )
  {
    goto LABEL_14;
  }
LABEL_15:
  if ( P )
  {
    ExFreePoolWithTag(P, 0);
  }
  if ( v5 )
  {
    ObReleaseObjectSecurityEx(v5, v25[0], a2);
  }
  return (unsigned int)ObjectSecurity;
}
