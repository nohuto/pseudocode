/*
 * XREFs of ?HampDepGroupRunStateChangeWorkerIteration@@YAJPEAU_HAM_DEPENDENCY_GROUP@@@Z
 * Callers:
 *     ?HampDepGroupAddDependency@@YAJPEAU_RM_HAM_ACTIVITY_HOST@@0PEAU_HAM_ADD_DEPENDENCY_PARAMETERS@@PEAPEAU_HAM_HOST_DEPENDENCY@@PEAPEAU_HAM_DEPENDENCY_GROUP@@@Z
 *     ?HampDepGroupRunStateChangeWorker@@YAXPEAU_HAM_DEPENDENCY_GROUP@@@Z
 * Callees:
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$07@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$07@@4@Z
 *     ?HampDepGroupAcquireLockExclusive@@YAXPEAU_HAM_DEPENDENCY_GROUP@@@Z
 *     ?HampDepGroupDereferenceMembers@@YAXPEAU_HAM_DEPENDENCY_WORKER_CONTEXT@@@Z
 *     ?HampDepGroupEvaluateDependencies@@YAXPEAU_HAM_DEPENDENCY_GROUP@@PEAU_HAM_DEP_HOST_STACK@@@Z
 *     ?HampDepGroupGetFirstDependency@@YAPEAU_HAM_HOST_DEPENDENCY@@PEAU_HAM_DEPENDENCY_GROUP@@@Z
 *     ?HampDepGroupGetNextDependency@@YAPEAU_HAM_HOST_DEPENDENCY@@PEAU1@@Z
 *     ?HampDepGroupIsCurrentThreadWorker@@YAKPEAU_HAM_DEPENDENCY_GROUP@@@Z
 *     ?HampDepGroupPopulateIndependentHostList@@YAXPEAU_HAM_DEPENDENCY_WORKER_CONTEXT@@PEAU_HAM_DEP_HOST_STACK@@@Z
 *     ?HampDepGroupProcessActionForActivity@@YAJPEAU_HAM_ACTIVITY@@W4_HAM_DEPENDENCY_ACTION@@@Z
 *     ?HampDepGroupProcessActivityActionForGroup@@YAJPEAU_HAM_DEPENDENCY_GROUP@@W4_HAM_DEPENDENCY_ACTION@@@Z
 *     ?HampDepGroupProcessDonations@@YAXPEAU_HAM_DEPENDENCY_GROUP@@@Z
 *     ?HampDepGroupProcessTerminations@@YAXPEAU_HAM_DEPENDENCY_GROUP@@@Z
 *     ?HampDepGroupReleaseLockExclusive@@YAXPEAU_HAM_DEPENDENCY_GROUP@@@Z
 *     ?HampDepGroupTryLockAndReferenceMembers@@YAKPEAU_HAM_DEPENDENCY_GROUP@@PEAU_HAM_DEPENDENCY_WORKER_CONTEXT@@@Z
 *     ?HampDepGroupUnlockMembers@@YAXPEAU_HAM_DEPENDENCY_WORKER_CONTEXT@@@Z
 *     ?HampHostDepDestroy@@YAXPEAU_HAM_HOST_DEPENDENCY@@@Z
 */

__int64 __fastcall HampDepGroupRunStateChangeWorkerIteration(struct _HAM_DEPENDENCY_GROUP *a1)
{
  __int64 v2; // r15
  struct _HAM_HOST_DEPENDENCY *FirstDependency; // rdi
  __int64 v4; // r10
  __int64 *v5; // r11
  struct _HAM_HOST_DEPENDENCY *NextDependency; // rdi
  __int64 v7; // r10
  __int64 *v8; // r11
  struct _HAM_HOST_DEPENDENCY *v9; // r14
  struct _HAM_HOST_DEPENDENCY *v10; // rdi
  __int64 *v11; // r10
  int v12; // esi
  __int64 v13; // r8
  __int64 v14; // r9
  struct _HAM_DEPENDENCY_WORKER_CONTEXT *v16[2]; // [rsp+40h] [rbp-20h] BYREF
  _RTL_RB_TREE v17; // [rsp+50h] [rbp-10h] BYREF
  int v18; // [rsp+90h] [rbp+30h] BYREF
  __int64 v19; // [rsp+98h] [rbp+38h] BYREF
  __int64 v20; // [rsp+A0h] [rbp+40h] BYREF

  v17 = 0LL;
  if ( (unsigned int)dword_1800E22B0 > 4 && (qword_1800E22C0 & 0x40) != 0 && (qword_1800E22C8 & 0x40) == qword_1800E22C8 )
  {
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      (__int64)&dword_1800E22B0,
      byte_1800D0C92);
  }
  if ( !HampDepGroupIsCurrentThreadWorker(a1) )
  {
    NT_ASSERT("HampDepGroupIsCurrentThreadWorker(DependencyGroup)");
  }
  v16[1] = (struct _HAM_DEPENDENCY_WORKER_CONTEXT *)v16;
  v16[0] = (struct _HAM_DEPENDENCY_WORKER_CONTEXT *)v16;
  while ( !(unsigned int)HampDepGroupTryLockAndReferenceMembers(
                           (_RTL_SRWLOCK *)a1,
                           (struct _HAM_DEPENDENCY_WORKER_CONTEXT *)v16) )
  {
    HampDepGroupUnlockMembers(v16);
    HampDepGroupDereferenceMembers(v16);
  }
  v2 = *((_QWORD *)a1 + 14);
  HampDepGroupPopulateIndependentHostList(v16, &v17);
  HampDepGroupReleaseLockExclusive(a1);
  HampDepGroupEvaluateDependencies(a1, (unsigned __int64)&v17);
  HampDepGroupProcessTerminations(a1);
  HampDepGroupProcessDonations(a1);
  HampDepGroupUnlockMembers(v16);
  FirstDependency = HampDepGroupGetFirstDependency(a1);
  while ( FirstDependency )
  {
    FirstDependency = HampDepGroupGetNextDependency(FirstDependency);
    if ( (*(_BYTE *)(v4 + 32) & 7) == 3 )
    {
      if ( *(_BYTE *)(v4 + 40) == 3 )
      {
        HampHostDepDestroy((struct _HAM_HOST_DEPENDENCY *)v4);
      }
      else if ( (int)HampDepGroupProcessActionForActivity(*v5, 3u) < 0 )
      {
        break;
      }
    }
  }
  NextDependency = HampDepGroupGetFirstDependency(a1);
  while ( NextDependency )
  {
    NextDependency = HampDepGroupGetNextDependency(NextDependency);
    if ( (*(_DWORD *)(v7 + 32) & 7) == 2 )
    {
      if ( *(_BYTE *)(v7 + 40) == 3 )
      {
        HampHostDepDestroy((struct _HAM_HOST_DEPENDENCY *)v7);
      }
      else if ( (int)HampDepGroupProcessActionForActivity(*v8, 2u) < 0 )
      {
        break;
      }
    }
  }
  v9 = HampDepGroupGetFirstDependency(a1);
  while ( 1 )
  {
    while ( 1 )
    {
      do
      {
        if ( !v9 )
        {
          v12 = 0;
          goto LABEL_21;
        }
        v10 = v9;
        v9 = HampDepGroupGetNextDependency(v9);
      }
      while ( (*((_DWORD *)v10 + 8) & 7) != 1 );
      if ( *((_BYTE *)v10 + 40) != 3 )
      {
        break;
      }
      HampHostDepDestroy(v10);
    }
    v12 = HampDepGroupProcessActionForActivity(*v11, 1u);
    if ( v12 < 0 )
    {
      break;
    }
    *((_DWORD *)v10 + 8) &= 0xFFFFFFFC;
    *((_DWORD *)v10 + 8) |= 4u;
  }
  HampDepGroupProcessActivityActionForGroup(a1, 4u);
LABEL_21:
  HampDepGroupAcquireLockExclusive((_RTL_SRWLOCK *)a1);
  *((_QWORD *)a1 + 13) = v2;
  HampDepGroupReleaseLockExclusive(a1);
  HampDepGroupDereferenceMembers(v16);
  if ( (unsigned int)dword_1800E22B0 > 4 && (qword_1800E22C0 & 8) != 0 && (qword_1800E22C8 & 8) == qword_1800E22C8 )
  {
    v20 = *(_QWORD *)a1;
    v19 = v2;
    v18 = v12;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>>(
      (__int64)&dword_1800E22B0,
      byte_1800D0C4E,
      v13,
      v14,
      (__int64)&v18,
      (__int64)&v20,
      (__int64)&v19);
  }
  return (unsigned int)v12;
}
