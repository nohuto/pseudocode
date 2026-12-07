/*
 * XREFs of ?HampDepGroupAddDependency@@YAJPEAU_RM_HAM_ACTIVITY_HOST@@0PEAU_HAM_ADD_DEPENDENCY_PARAMETERS@@PEAPEAU_HAM_HOST_DEPENDENCY@@PEAPEAU_HAM_DEPENDENCY_GROUP@@@Z
 * Callers:
 *     ?HampDepGroupAddDonationDependency@@YAJPEAU_HAM_CLIENT_CONTEXT@@PEAU_RM_HAM_ACTIVITY_HOST@@_K1PEAU_HAM_ACTIVITY_PROPERTIES@@PEAPEAU_HAM_ACTIVITY@@@Z
 *     ?HampDepGroupAddDynamicDependency@@YAJPEAU_HOST_ACTIVITY_MANAGER@@_K1PEAU_HAM_ACTIVITY_PROPERTIES@@@Z
 *     ?HampDepGroupAddPpleDependency@@YAJPEAU_RM_HAM_ACTIVITY_HOST@@0@Z
 *     ?HampDepGroupAddProcessDependency@@YAJPEAU_HOST_ACTIVITY_MANAGER@@PEAX1@Z
 *     ?HampDepGroupAddTerminateDependency@@YAJPEAU_RM_HAM_ACTIVITY_HOST@@_K01W4_HAM_TERMINATE_TYPE@@E@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U1@U1@U?$_tlgWrapperByVal@$00@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@333AEBU?$_tlgWrapperByVal@$00@@@Z
 *     ?HampAllocateHeap@@YAPEAX_K@Z
 *     ?HampDepGroupAcquireLockExclusive@@YAXPEAU_HAM_DEPENDENCY_GROUP@@@Z
 *     ?HampDepGroupCheckCreateDependencyActivity@@YAJPEAU_HAM_ADD_DEPENDENCY_PARAMETERS@@PEAU_RM_HAM_ACTIVITY_HOST@@KPEAU_HAM_HOST_DEPENDENCY@@@Z
 *     ?HampDepGroupCreateLink@@YAJPEAU_HAM_DEPENDENCY_GROUP@@PEAU_HAM_DEPENDENCY_LINK_ID@@PEAPEAU_HAM_DEPENDENCY_LINK@@@Z
 *     ?HampDepGroupDereference@@YAXPEAU_HAM_DEPENDENCY_GROUP@@@Z
 *     ?HampDepGroupEnsureHostDisposition@@YAJPEAU_RM_HAM_ACTIVITY_HOST@@0PEAPEAU_HAM_DEPENDENCY_GROUP@@@Z
 *     ?HampDepGroupFindDepLink@@YAPEAU_HAM_DEPENDENCY_LINK@@PEAU_HAM_DEPENDENCY_GROUP@@PEAU_HAM_DEPENDENCY_LINK_ID@@@Z
 *     ?HampDepGroupReleaseLockExclusive@@YAXPEAU_HAM_DEPENDENCY_GROUP@@@Z
 *     ?HampDepGroupRunStateChangeWorker@@YAXPEAU_HAM_DEPENDENCY_GROUP@@@Z
 *     ?HampDepGroupRunStateChangeWorkerIteration@@YAJPEAU_HAM_DEPENDENCY_GROUP@@@Z
 *     ?HampDepLinkGetDependencyByType@@YAPEAU_HAM_HOST_DEPENDENCY@@PEAU_HAM_DEPENDENCY_LINK@@W4_HAM_HOST_DEPENDENCY_TYPE@@@Z
 *     ?HampDonationDepInitialize@@YAXPEAU_HAM_DEPENDENCY_LINK@@PEAU_RM_HAM_ACTIVITY_HOST@@_K1PEAU_HAM_DONATION_DEPENDENCY@@@Z
 *     ?HampHostDepDestroy@@YAXPEAU_HAM_HOST_DEPENDENCY@@@Z
 *     ?HampHostDynamicDepAllocateState@@YAJPEAU_HAM_HOST_DYNAMIC_DEPENDENCY@@@Z
 *     ?HampHostDynamicDepInitialize@@YAXPEAU_HAM_DEPENDENCY_LINK@@PEAU_RM_HAM_ACTIVITY_HOST@@1PEAU_HAM_HOST_DYNAMIC_DEPENDENCY@@@Z
 *     ?HampHostProcessDepAllocateState@@YAJPEAU_HAM_HOST_PROCESS_DEPENDENCY@@KK@Z
 *     ?HampHostProcessDepInitialize@@YAXPEAU_HAM_DEPENDENCY_LINK@@PEAU_RM_HAM_ACTIVITY_HOST@@1PEAU_HAM_HOST_PROCESS_DEPENDENCY@@@Z
 *     ?HampTerminateDepInitialize@@YAXPEAU_HAM_DEPENDENCY_LINK@@PEAU_RM_HAM_ACTIVITY_HOST@@_K12W4_HAM_TERMINATE_REASON@@W4_HAM_TERMINATE_TYPE@@PEAU_HAM_TERMINATE_DEPENDENCY@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall HampDepGroupAddDependency(
        _RTL_SRWLOCK *a1,
        _RTL_SRWLOCK *a2,
        struct _HAM_ADD_DEPENDENCY_PARAMETERS *a3,
        struct _HAM_HOST_DEPENDENCY **a4,
        struct _HAM_DEPENDENCY_GROUP **a5)
{
  int Link; // ebx
  __int64 v9; // rax
  __int64 v10; // rcx
  __int64 v11; // rax
  struct _HAM_DEPENDENCY_GROUP *v12; // rsi
  struct _HAM_DEPENDENCY_GROUP *DepLink; // rax
  struct _HAM_DEPENDENCY_GROUP *v14; // r14
  __int64 DependencyByType; // rax
  SIZE_T v16; // rcx
  char *Heap; // rdi
  NTSTATUS State; // eax
  _QWORD *v19; // rax
  char *v20; // r14
  __int64 v21; // rcx
  __int64 v22; // rcx
  __int64 v23; // r8
  __int64 v24; // r9
  __int64 v25; // rdx
  char v27[8]; // [rsp+50h] [rbp-41h] BYREF
  struct _HAM_DEPENDENCY_GROUP *v28; // [rsp+58h] [rbp-39h] BYREF
  __int64 v29; // [rsp+60h] [rbp-31h] BYREF
  __int64 v30; // [rsp+68h] [rbp-29h] BYREF
  __int64 v31; // [rsp+70h] [rbp-21h] BYREF
  struct _HAM_HOST_DEPENDENCY **v32; // [rsp+78h] [rbp-19h]
  struct _HAM_DEPENDENCY_GROUP **v33; // [rsp+80h] [rbp-11h]
  __int128 v34; // [rsp+88h] [rbp-9h] BYREF

  v33 = a5;
  v32 = a4;
  v28 = 0LL;
  v34 = 0LL;
  if ( a1 == a2 )
  {
    return (unsigned int)-1073741776;
  }
  Link = HampDepGroupEnsureHostDisposition(a1, a2, &v28);
  if ( Link >= 0 )
  {
    v9 = 32LL;
    v10 = 32LL;
    if ( a2 )
    {
      v10 = (__int64)&a2[-3];
    }
    if ( a1 )
    {
      v9 = (__int64)&a1[-3];
    }
    v11 = *(_QWORD *)v9;
    v12 = v28;
    *((_QWORD *)&v34 + 1) = *(_QWORD *)v10;
    *(_QWORD *)&v34 = v11;
    DepLink = HampDepGroupFindDepLink(v28, (struct _HAM_DEPENDENCY_LINK_ID *)&v34);
    v28 = DepLink;
    v14 = DepLink;
    if ( DepLink )
    {
      if ( *(_BYTE *)a3 > 3u )
      {
        DependencyByType = 0LL;
      }
      else
      {
        DependencyByType = HampDepLinkGetDependencyByType((__int64)DepLink, *(_BYTE *)a3);
      }
      if ( DependencyByType )
      {
        if ( (*(_BYTE *)(DependencyByType + 36) & 1) == 0 )
        {
          Link = -1073741270;
          goto LABEL_60;
        }
        HampDepGroupRunStateChangeWorkerIteration(v12);
      }
    }
    else
    {
      Link = HampDepGroupCreateLink(v12, (struct _HAM_DEPENDENCY_LINK_ID *)&v34, (_RTL_BALANCED_NODE **)&v28);
      if ( Link < 0 )
      {
        goto LABEL_60;
      }
      v14 = v28;
    }
    if ( *(_BYTE *)a3 )
    {
      switch ( *(_BYTE *)a3 )
      {
        case 1:
          v16 = 80LL;
          break;
        case 2:
          v16 = 48LL;
          break;
        case 3:
          v16 = 88LL;
          break;
        case 4:
          v16 = 112LL;
          break;
        default:
          Link = -1073741583;
          goto LABEL_60;
      }
    }
    else
    {
      v16 = 96LL;
    }
    Heap = (char *)HampAllocateHeap(v16);
    if ( !Heap )
    {
      Link = -1073741801;
      goto LABEL_60;
    }
    Heap[40] = *(_BYTE *)a3;
    if ( *(_BYTE *)a3 )
    {
      if ( *(_BYTE *)a3 != 1 )
      {
        switch ( *(_BYTE *)a3 )
        {
          case 2:
            *(_OWORD *)Heap = 0LL;
            *((_OWORD *)Heap + 1) = 0LL;
            *((_OWORD *)Heap + 2) = 0LL;
            Heap[40] = 2;
            *((_QWORD *)Heap + 1) = v14;
            break;
          case 3:
            HampTerminateDepInitialize(
              (__int64)v14,
              (struct _RM_HAM_ACTIVITY_HOST *)a1,
              *((_QWORD *)a3 + 51),
              (struct _RM_HAM_ACTIVITY_HOST *)a2,
              *((_QWORD *)a3 + 52),
              *((_DWORD *)a3 + 106),
              *((_DWORD *)a3 + 107),
              Heap);
            break;
          case 4:
            HampDonationDepInitialize(
              v14,
              (struct _RM_HAM_ACTIVITY_HOST *)a1,
              *((_QWORD *)a3 + 51),
              (struct _RM_HAM_ACTIVITY_HOST *)a2,
              (struct _HAM_DONATION_DEPENDENCY *)Heap);
            break;
        }
        goto LABEL_42;
      }
      HampHostDynamicDepInitialize(
        v14,
        (struct _RM_HAM_ACTIVITY_HOST *)a1,
        (struct _RM_HAM_ACTIVITY_HOST *)a2,
        (struct _HAM_HOST_DYNAMIC_DEPENDENCY *)Heap);
      State = HampHostDynamicDepAllocateState((struct _HAM_HOST_DYNAMIC_DEPENDENCY *)Heap);
    }
    else
    {
      HampHostProcessDepInitialize(
        v14,
        (struct _RM_HAM_ACTIVITY_HOST *)a1,
        (struct _RM_HAM_ACTIVITY_HOST *)a2,
        (struct _HAM_HOST_PROCESS_DEPENDENCY *)Heap);
      State = HampHostProcessDepAllocateState(Heap, *((_DWORD *)a3 + 106), *((_DWORD *)a3 + 107));
    }
    Link = State;
    if ( State < 0 )
    {
LABEL_58:
      HampHostDepDestroy((struct _HAM_HOST_DEPENDENCY *)Heap);
      goto LABEL_60;
    }
LABEL_42:
    Link = HampDepGroupCheckCreateDependencyActivity(
             a3,
             (struct _RM_HAM_ACTIVITY_HOST *)a2,
             Heap[40] == 4,
             (struct _HAM_HOST_DEPENDENCY *)Heap);
    if ( Link >= 0 )
    {
      HampDepGroupAcquireLockExclusive((_RTL_SRWLOCK *)v12);
      v19 = Heap + 16;
      if ( (unsigned __int8)Heap[40] > 3u )
      {
        v20 = (char *)v14 + 80;
      }
      else
      {
        v20 = (char *)v14 + 64;
      }
      v21 = *(_QWORD *)v20;
      if ( *(char **)(*(_QWORD *)v20 + 8LL) != v20 )
      {
        __fastfail(3u);
      }
      *v19 = v21;
      *((_QWORD *)Heap + 3) = v20;
      *(_QWORD *)(v21 + 8) = v19;
      *(_QWORD *)v20 = v19;
      HampDepGroupReleaseLockExclusive(v12);
      if ( *(_QWORD *)Heap )
      {
        v25 = *(_QWORD *)(*(_QWORD *)Heap + 40LL);
      }
      else
      {
        v25 = -1LL;
      }
      if ( (unsigned int)dword_1800E22B0 > 4 && (qword_1800E22C0 & 8) != 0 && (qword_1800E22C8 & 8) == qword_1800E22C8 )
      {
        v27[0] = *(_BYTE *)a3;
        v28 = (struct _HAM_DEPENDENCY_GROUP *)*((_QWORD *)&v34 + 1);
        v29 = v34;
        v30 = *(_QWORD *)v12;
        v31 = v25;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<1>>(
          v22,
          byte_1800D0B7C,
          v23,
          v24,
          (__int64)&v31,
          (__int64)&v30,
          (__int64)&v29,
          (__int64)&v28,
          (__int64)v27);
      }
      if ( v32 )
      {
        *v32 = (struct _HAM_HOST_DEPENDENCY *)Heap;
      }
      *v33 = v12;
      v12 = 0LL;
      Link = 0;
      goto LABEL_60;
    }
    goto LABEL_58;
  }
  v12 = v28;
LABEL_60:
  if ( v12 )
  {
    HampDepGroupRunStateChangeWorker(v12);
    HampDepGroupDereference(v12);
  }
  return (unsigned int)Link;
}
