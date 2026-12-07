/*
 * XREFs of ?HampHostIdStoreFindOrCreateIdForKey@@YAJPEAU_HAM_HOSTID_STORE@@PEAU_HAM_HOSTID_STORE_KEY@@PEA_K@Z
 * Callers:
 *     ?HamSrvFindOrCreateHostId@@YAJPEAU_HOST_ACTIVITY_MANAGER@@PEAU_HAM_HOSTID_STORE_KEY@@PEA_K@Z
 * Callees:
 *     ?HampAllocateHeap@@YAPEAX_K@Z
 *     ?HampHostIdStoreAcquireLockExclusive@@YAXPEAU_HAM_HOSTID_STORE@@@Z
 *     ?HampHostIdStoreAcquireLockShared@@YAXPEAU_HAM_HOSTID_STORE@@@Z
 *     ?HampHostIdStoreApplicationInitialize@@YAXPEAU_HAM_HOSTID_STORE_USER_ENTRY@@PEAU_HAM_HOSTID_STORE_KEY@@PEAU_HAM_HOSTID_STORE_APPLICATION_ENTRY@@@Z
 *     ?HampHostIdStoreCompareApplicationByKey@@YAJPEAX0@Z
 *     ?HampHostIdStoreCompareLeafByKey@@YAJPEAX0@Z
 *     ?HampHostIdStoreCompareSessionByKey@@YAJPEAX0@Z
 *     ?HampHostIdStoreCompareUserByKey@@YAJPEAX0@Z
 *     ?HampHostIdStoreLeafInitialize@@YAXPEAU_HAM_HOSTID_STORE_APPLICATION_ENTRY@@PEAU_HAM_HOSTID_STORE_KEY@@PEAU_HAM_HOSTID_ENTRY@@@Z
 *     ?HampHostIdStoreReleaseLockExclusive@@YAXPEAU_HAM_HOSTID_STORE@@@Z
 *     ?HampHostIdStoreReleaseLockShared@@YAXPEAU_HAM_HOSTID_STORE@@@Z
 *     ?HampHostIdStoreSessionInitialize@@YAXPEAU_HAM_HOSTID_STORE@@PEAU_HAM_HOSTID_STORE_KEY@@PEAU_HAM_HOSTID_STORE_SESSION_ENTRY@@@Z
 *     ?HampHostIdStoreUserInitialize@@YAXPEAU_HAM_HOSTID_STORE_SESSION_ENTRY@@PEAU_HAM_HOSTID_STORE_KEY@@PEAU_HAM_HOSTID_STORE_USER_ENTRY@@@Z
 *     ?HamRcNodeFindOrInsertChild@@YAXPEAU_HAM_RC_TREE_NODE@@PEAXP6AJ11@Z0PEAPEAU1@@Z
 *     CemRcObjectDereference
 */

__int64 __fastcall HampHostIdStoreFindOrCreateIdForKey(
        _RTL_SRWLOCK *a1,
        struct _HAM_HOSTID_STORE_KEY *a2,
        unsigned __int64 *a3)
{
  unsigned __int64 v4; // rsi
  unsigned __int64 v5; // rbx
  unsigned __int64 v6; // rdi
  void *v8; // r12
  _RTL_SRWLOCK *v9; // r15
  unsigned __int64 Ptr; // r14
  int v11; // ebp
  int v12; // eax
  unsigned __int64 v13; // rax
  struct _HAM_HOSTID_STORE_KEY *v14; // r13
  int v15; // ebp
  int v16; // eax
  unsigned __int64 v17; // rax
  char IsDynamicKey; // r12
  int v19; // ebp
  int v20; // eax
  unsigned __int64 v21; // rax
  struct _HAM_HOSTID_STORE_APPLICATION_ENTRY *v22; // rax
  int v23; // ebp
  int v24; // eax
  unsigned __int64 v25; // rax
  unsigned __int64 v26; // rax
  unsigned int v27; // ebp
  _TP_TIMER *v28; // rcx
  struct _HAM_HOSTID_ENTRY *v30; // rax
  struct _HAM_RC_TREE_NODE *v31; // rbp
  struct _HAM_HOSTID_STORE_SESSION_ENTRY *Heap; // rax
  struct _HAM_HOSTID_STORE_USER_ENTRY *v33; // rax
  struct _HAM_RC_TREE_NODE *v37; // [rsp+A8h] [rbp+20h] BYREF

  v37 = 0LL;
  v4 = 0LL;
  v5 = 0LL;
  v6 = 0LL;
  HampHostIdStoreAcquireLockShared(a1);
  v8 = (void *)*((unsigned int *)a2 + 133);
  v9 = a1 + 7;
  RtlAcquireSRWLockShared(a1 + 9);
  Ptr = (unsigned __int64)a1[7].Ptr;
  v11 = (__int64)a1[8].Ptr & 1;
  if ( ((__int64)v9[1].Ptr & 1) != 0 )
  {
    if ( Ptr )
    {
      Ptr ^= (unsigned __int64)v9;
      goto LABEL_9;
    }
    goto LABEL_88;
  }
LABEL_9:
  while ( Ptr )
  {
    v12 = HampHostIdStoreCompareSessionByKey(v8, (_DWORD *)Ptr);
    if ( v12 < 0 )
    {
      v13 = *(_QWORD *)Ptr;
    }
    else
    {
      if ( v12 <= 0 )
      {
        break;
      }
      v13 = *(_QWORD *)(Ptr + 8);
    }
    if ( v11 && v13 )
    {
      Ptr ^= v13;
    }
    else
    {
      Ptr = v13;
    }
  }
  if ( Ptr )
  {
    if ( !*(_QWORD *)(Ptr + 24) )
    {
LABEL_88:
      Ptr = 0LL;
      goto LABEL_13;
    }
    if ( _InterlockedIncrement64((volatile signed __int64 *)(Ptr + 24)) <= 1 )
    {
      __fastfail(0xEu);
    }
  }
LABEL_13:
  RtlReleaseSRWLockShared(v9 + 2);
  if ( Ptr )
  {
    v14 = a2;
  }
  else
  {
    Heap = (struct _HAM_HOSTID_STORE_SESSION_ENTRY *)HampAllocateHeap(0x60uLL);
    Ptr = (unsigned __int64)Heap;
    if ( !Heap )
    {
      v27 = -1073741801;
      goto LABEL_69;
    }
    v14 = a2;
    HampHostIdStoreSessionInitialize((struct _HAM_HOSTID_STORE *)a1, a2, Heap);
    HamRcNodeFindOrInsertChild(
      a1 + 2,
      (void *)*((unsigned int *)a2 + 133),
      (__int64 (__fastcall *)(void *, unsigned __int64))HampHostIdStoreCompareSessionByKey,
      (_RTL_BALANCED_NODE *)Ptr,
      &v37);
    if ( v37 != (struct _HAM_RC_TREE_NODE *)Ptr )
    {
      CemRcObjectDereference((_QWORD *)Ptr);
      Ptr = (unsigned __int64)v37;
    }
  }
  RtlAcquireSRWLockShared((PRTL_SRWLOCK)(Ptr + 56));
  v6 = *(_QWORD *)(Ptr + 40);
  v15 = *(_BYTE *)(Ptr + 48) & 1;
  if ( (*(_BYTE *)(Ptr + 48) & 1) != 0 )
  {
    if ( !v6 )
    {
      goto LABEL_102;
    }
    v6 ^= Ptr + 40;
  }
  if ( v6 )
  {
    v5 = 0LL;
    do
    {
      v16 = HampHostIdStoreCompareUserByKey((char *)v14 + 464, (char *)v6);
      if ( v16 < 0 )
      {
        v17 = *(_QWORD *)v6;
      }
      else
      {
        if ( v16 <= 0 )
        {
          break;
        }
        v17 = *(_QWORD *)(v6 + 8);
      }
      if ( v15 && v17 )
      {
        v6 ^= v17;
      }
      else
      {
        v6 = v17;
      }
    }
    while ( v6 );
    if ( v6 )
    {
      if ( *(_QWORD *)(v6 + 24) )
      {
        if ( _InterlockedIncrement64((volatile signed __int64 *)(v6 + 24)) <= 1 )
        {
          __fastfail(0xEu);
        }
        goto LABEL_27;
      }
LABEL_102:
      v6 = 0LL;
    }
  }
LABEL_27:
  RtlReleaseSRWLockShared((PRTL_SRWLOCK)(Ptr + 56));
  if ( !v6 )
  {
    v33 = (struct _HAM_HOSTID_STORE_USER_ENTRY *)HampAllocateHeap(0xA0uLL);
    v6 = (unsigned __int64)v33;
    if ( !v33 )
    {
      goto LABEL_103;
    }
    HampHostIdStoreUserInitialize((struct _HAM_HOSTID_STORE_SESSION_ENTRY *)Ptr, v14, v33);
    HamRcNodeFindOrInsertChild(
      (_RTL_SRWLOCK *)Ptr,
      (char *)v14 + 464,
      (__int64 (__fastcall *)(void *, unsigned __int64))HampHostIdStoreCompareUserByKey,
      (_RTL_BALANCED_NODE *)v6,
      &v37);
    if ( v37 != (struct _HAM_RC_TREE_NODE *)v6 )
    {
      CemRcObjectDereference((_QWORD *)v6);
      v6 = (unsigned __int64)v37;
    }
  }
  IsDynamicKey = PsmIsDynamicKey((__int64)v14);
  if ( !IsDynamicKey )
  {
    RtlAcquireSRWLockShared((PRTL_SRWLOCK)(v6 + 56));
    v4 = *(_QWORD *)(v6 + 40);
    v19 = *(_BYTE *)(v6 + 48) & 1;
    if ( (*(_BYTE *)(v6 + 48) & 1) != 0 )
    {
      if ( !v4 )
      {
        goto LABEL_106;
      }
      v4 ^= v6 + 40;
    }
    if ( !v4 )
    {
      goto LABEL_41;
    }
    v5 = 0LL;
    do
    {
      v20 = HampHostIdStoreCompareApplicationByKey((const wchar_t *)a2, (const wchar_t *)v4);
      if ( v20 < 0 )
      {
        v21 = *(_QWORD *)v4;
      }
      else
      {
        if ( v20 <= 0 )
        {
          break;
        }
        v21 = *(_QWORD *)(v4 + 8);
      }
      if ( v19 && v21 )
      {
        v4 ^= v21;
      }
      else
      {
        v4 = v21;
      }
    }
    while ( v4 );
    if ( !v4 )
    {
LABEL_41:
      RtlReleaseSRWLockShared((PRTL_SRWLOCK)(v6 + 56));
      v14 = a2;
      if ( v4 )
      {
        goto LABEL_46;
      }
      goto LABEL_42;
    }
    if ( *(_QWORD *)(v4 + 24) )
    {
      if ( _InterlockedIncrement64((volatile signed __int64 *)(v4 + 24)) <= 1 )
      {
        __fastfail(0xEu);
      }
      goto LABEL_41;
    }
LABEL_106:
    v4 = 0LL;
    goto LABEL_41;
  }
LABEL_42:
  v22 = (struct _HAM_HOSTID_STORE_APPLICATION_ENTRY *)HampAllocateHeap(0x228uLL);
  v4 = (unsigned __int64)v22;
  if ( v22 )
  {
    HampHostIdStoreApplicationInitialize((struct _HAM_HOSTID_STORE_USER_ENTRY *)v6, v14, v22);
    HamRcNodeFindOrInsertChild(
      (_RTL_SRWLOCK *)v6,
      v14,
      (__int64 (__fastcall *)(void *, unsigned __int64))HampHostIdStoreCompareApplicationByKey,
      (_RTL_BALANCED_NODE *)v4,
      &v37);
    if ( v37 != (struct _HAM_RC_TREE_NODE *)v4 )
    {
      CemRcObjectDereference((_QWORD *)v4);
      v4 = (unsigned __int64)v37;
    }
    if ( IsDynamicKey )
    {
LABEL_84:
      v30 = (struct _HAM_HOSTID_ENTRY *)HampAllocateHeap(0x270uLL);
      v5 = (unsigned __int64)v30;
      v31 = v30;
      if ( v30 )
      {
        HampHostIdStoreLeafInitialize((struct _HAM_HOSTID_STORE_APPLICATION_ENTRY *)v4, v14, v30);
        HamRcNodeFindOrInsertChild(
          (_RTL_SRWLOCK *)v4,
          v14,
          (__int64 (__fastcall *)(void *, unsigned __int64))HampHostIdStoreCompareLeafByKey,
          (_RTL_BALANCED_NODE *)v5,
          &v37);
        if ( v37 == (struct _HAM_RC_TREE_NODE *)v5 )
        {
          v5 = 0LL;
        }
        else
        {
          CemRcObjectDereference((_QWORD *)v5);
          v5 = (unsigned __int64)v37;
          v31 = v37;
        }
        v26 = *((_QWORD *)v31 + 11);
        goto LABEL_68;
      }
      goto LABEL_103;
    }
LABEL_46:
    RtlAcquireSRWLockShared((PRTL_SRWLOCK)(v4 + 56));
    v5 = *(_QWORD *)(v4 + 40);
    v23 = *(_BYTE *)(v4 + 48) & 1;
    if ( (*(_BYTE *)(v4 + 48) & 1) != 0 )
    {
      if ( v5 )
      {
        v5 ^= v4 + 40;
        goto LABEL_62;
      }
    }
    else
    {
LABEL_62:
      while ( v5 )
      {
        v24 = HampHostIdStoreCompareLeafByKey((const wchar_t *)v14, (const wchar_t *)v5);
        if ( v24 < 0 )
        {
          v25 = *(_QWORD *)v5;
        }
        else
        {
          if ( v24 <= 0 )
          {
            break;
          }
          v25 = *(_QWORD *)(v5 + 8);
        }
        if ( v23 && v25 )
        {
          v5 ^= v25;
        }
        else
        {
          v5 = v25;
        }
      }
      if ( !v5 )
      {
LABEL_66:
        RtlReleaseSRWLockShared((PRTL_SRWLOCK)(v4 + 56));
        if ( v5 )
        {
          v26 = *(_QWORD *)(v5 + 88);
LABEL_68:
          v27 = 0;
          *a3 = v26;
          goto LABEL_69;
        }
        goto LABEL_84;
      }
      if ( *(_QWORD *)(v5 + 24) )
      {
        if ( _InterlockedIncrement64((volatile signed __int64 *)(v5 + 24)) <= 1 )
        {
          __fastfail(0xEu);
        }
        goto LABEL_66;
      }
    }
    v5 = 0LL;
    goto LABEL_66;
  }
LABEL_103:
  v27 = -1073741801;
LABEL_69:
  HampHostIdStoreReleaseLockShared(a1);
  if ( v5 )
  {
    HampHostIdStoreAcquireLockExclusive((struct _HAM_HOSTID_STORE *)a1);
    v28 = *(_TP_TIMER **)(v5 + 616);
    if ( v28 )
    {
      TpWaitForTimer(v28, 1u);
      TpReleaseTimer(*(PTP_TIMER *)(v5 + 616));
      *(_QWORD *)(v5 + 616) = 0LL;
    }
    if ( *(_WORD *)(v5 + 608) )
    {
      *(_WORD *)(v5 + 608) = 0;
      if ( _InterlockedIncrement64((volatile signed __int64 *)(v5 + 24)) <= 1 )
      {
        __fastfail(0xEu);
      }
    }
    HampHostIdStoreReleaseLockExclusive((struct _HAM_HOSTID_STORE *)a1);
    CemRcObjectDereference((_QWORD *)v5);
  }
  if ( v4 )
  {
    CemRcObjectDereference((_QWORD *)v4);
  }
  if ( v6 )
  {
    CemRcObjectDereference((_QWORD *)v6);
  }
  if ( Ptr )
  {
    CemRcObjectDereference((_QWORD *)Ptr);
  }
  return v27;
}
