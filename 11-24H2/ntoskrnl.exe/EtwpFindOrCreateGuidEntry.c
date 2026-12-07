/*
 * XREFs of EtwpFindOrCreateGuidEntry
 * Callers:
 *     EtwpAddRegEntryToGroup
 *     EtwpRegisterKMProvider
 * Callees:
 *     EtwpAddGuidEntry
 *     EtwpReferenceGuidEntry
 *     EtwpUnreferenceGuidEntry
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegionThread
 *     SeAccessCheck
 *     SeCaptureSubjectContext
 *     SeReleaseSubjectContext
 */

__int64 __fastcall EtwpFindOrCreateGuidEntry(__int64 a1, unsigned int *a2, unsigned int a3, char a4, char **a5)
{
  char *v5; // r14
  __int64 v10; // rcx
  struct _KTHREAD *CurrentThread; // rax
  char **v12; // rsi
  signed __int64 *v13; // rbp
  __int64 *v14; // rbx
  char *i; // rbx
  __int64 v16; // rax
  void *v17; // rbx
  ACCESS_MASK v18; // r9d
  unsigned int v19; // ebx
  __int64 result; // rax
  struct _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+50h] [rbp-58h] BYREF
  ACCESS_MASK GrantedAccess; // [rsp+B0h] [rbp+8h] BYREF
  NTSTATUS AccessStatus; // [rsp+C0h] [rbp+18h] BYREF

  v5 = 0LL;
  v10 = 56LL * (((unsigned __int8)*a2 ^ (unsigned __int8)(a2[1] ^ a2[2] ^ a2[3])) & 0x3F) + a1 + 720;
  CurrentThread = KeGetCurrentThread();
  v12 = (char **)(v10 + 16LL * a3);
  --CurrentThread->KernelApcDisable;
  v13 = (signed __int64 *)(v10 + 48);
  v14 = KeAbPreAcquire(v10 + 48, 0LL, 0LL);
  if ( _InterlockedCompareExchange64(v13, 17LL, 0LL) )
  {
    ExfAcquirePushLockSharedEx(v13, 0, v14, (__int64)v13);
  }
  if ( v14 )
  {
    *((_BYTE *)v14 + 10) = 1;
  }
  for ( i = *v12; i != (char *)v12; i = *(char **)i )
  {
    v16 = *(_QWORD *)a2 - *((_QWORD *)i + 5);
    if ( *(_QWORD *)a2 == *((_QWORD *)i + 5) )
    {
      v16 = *((_QWORD *)a2 + 1) - *((_QWORD *)i + 6);
    }
    if ( !v16 && EtwpReferenceGuidEntry((ULONG_PTR)i) )
    {
      v5 = i;
      break;
    }
  }
  if ( _InterlockedCompareExchange64(v13, 0LL, 17LL) != 17 )
  {
    ExfReleasePushLockShared(v13);
  }
  KeAbPostRelease((ULONG_PTR)v13);
  KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
  if ( v5 || (v5 = EtwpAddGuidEntry(a1, a2, a3)) != 0LL )
  {
    if ( a4 )
    {
      v17 = (void *)*((_QWORD *)v5 + 9);
      AccessStatus = 0;
      memset(&SubjectContext, 0, sizeof(SubjectContext));
      GrantedAccess = 0;
      SeCaptureSubjectContext(&SubjectContext);
      v18 = 2048;
      if ( a3 == 2 )
      {
        v18 = 4096;
      }
      SeAccessCheck(
        v17,
        &SubjectContext,
        0,
        v18,
        0,
        0LL,
        (PGENERIC_MAPPING)&EtwpGenericMapping,
        1,
        &GrantedAccess,
        &AccessStatus);
      SeReleaseSubjectContext(&SubjectContext);
      v19 = AccessStatus;
      if ( AccessStatus < 0 )
      {
        EtwpUnreferenceGuidEntry(v5);
        result = v19;
        *a5 = 0LL;
      }
      else
      {
        *a5 = v5;
        return v19;
      }
    }
    else
    {
      result = 0LL;
      *a5 = v5;
    }
  }
  else
  {
    *a5 = 0LL;
    return 3221225495LL;
  }
  return result;
}
