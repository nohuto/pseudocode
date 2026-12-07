/*
 * XREFs of RtlpAddVectoredHandler
 * Callers:
 *     RtlAddVectoredContinueHandler
 *     RtlAddVectoredExceptionHandler
 * Callees:
 *     bsearch
 *     LdrControlFlowGuardEnforced
 *     LdrEnsureMrdataHeapExists
 *     LdrProtectMrdata
 *     RtlAcquireSRWLockExclusive
 *     RtlAcquireSRWLockShared
 *     RtlAllocateHeap
 *     RtlEncodePointer
 *     RtlFreeHeap
 *     RtlProtectHeap
 *     RtlReleaseSRWLockExclusive
 *     RtlReleaseSRWLockShared
 */

_QWORD *__fastcall RtlpAddVectoredHandler(int a1, void *a2, unsigned int a3)
{
  __int64 v3; // rbp
  __int64 v6; // rdi
  int v7; // ebx
  HANDLE ProcessHeap; // rcx
  _QWORD *Heap; // rax
  _QWORD *v10; // rbx
  _QWORD *v11; // rax
  HANDLE v12; // rcx
  int v13; // edx
  _UNKNOWN **v15; // rdi
  __int64 v16; // rdx
  _UNKNOWN ***v17; // rax
  _QWORD *v18; // rax
  _QWORD *v19; // rbx
  __int64 v20; // rdx
  _QWORD *v21; // rax

  v3 = a3;
  v6 = 0LL;
  if ( LdrEnsureMrdataHeapExists() >= 0 )
  {
    if ( !RtlpProtectedPolicies )
    {
      goto LABEL_41;
    }
    RtlAcquireSRWLockShared(&RtlpProtectedPoliciesSRWLock);
    v18 = bsearch(
            &unk_180180478,
            RtlpProtectedPolicies,
            (unsigned int)RtlpProtectedPoliciesActiveCount,
            0x18uLL,
            RtlpCompareProtectedPolicyEntry);
    v19 = v18;
    if ( v18 )
    {
      v6 = v18[2];
    }
    RtlReleaseSRWLockShared(&RtlpProtectedPoliciesSRWLock);
    if ( !v19 || !v6 )
    {
LABEL_41:
      if ( LdrControlFlowGuardEnforced() )
      {
        RtlAcquireSRWLockExclusive(&LdrpMrdataLock);
        v7 = *(_DWORD *)LdrpMrdataHeapUnprotected;
        if ( *(_DWORD *)LdrpMrdataHeapUnprotected )
        {
          if ( v7 == -1 )
          {
            goto LABEL_26;
          }
        }
        else
        {
          RtlProtectHeap(LdrpMrdataHeap, 0);
        }
        *(_DWORD *)LdrpMrdataHeapUnprotected = v7 + 1;
        RtlReleaseSRWLockExclusive(&LdrpMrdataLock);
      }
      if ( LdrControlFlowGuardEnforced() )
      {
        ProcessHeap = LdrpMrdataHeap;
      }
      else
      {
        ProcessHeap = NtCurrentPeb()->ProcessHeap;
      }
      Heap = RtlAllocateHeap(ProcessHeap, 0, 0x28uLL);
      v10 = Heap;
      if ( Heap )
      {
        *((_DWORD *)Heap + 6) = 0;
        v11 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 8uLL);
        v10[2] = v11;
        if ( !v11 )
        {
          if ( LdrControlFlowGuardEnforced() )
          {
            v12 = LdrpMrdataHeap;
          }
          else
          {
            v12 = NtCurrentPeb()->ProcessHeap;
          }
          RtlFreeHeap(v12, 0, v10);
          v10 = 0LL;
          goto LABEL_14;
        }
        *v11 = 1LL;
        v10[4] = RtlEncodePointer(a2);
        v15 = &LdrpVectorHandlerList + 3 * v3 + 1;
        LdrProtectMrdata(0, v16);
        RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)*(&LdrpVectorHandlerList + 3 * v3));
        if ( *v15 == (_UNKNOWN *)v15 )
        {
          _interlockedbittestandset((volatile signed __int32 *)&NtCurrentPeb()->80, v3 + 2);
        }
        if ( a1 )
        {
          v17 = (_UNKNOWN ***)*v15;
          if ( *((_UNKNOWN ***)*v15 + 1) != v15 )
          {
            goto LABEL_24;
          }
          *v10 = v17;
          v10[1] = v15;
          v17[1] = (_UNKNOWN **)v10;
          *v15 = v10;
        }
        else
        {
          v21 = v15[1];
          if ( (_UNKNOWN **)*v21 != v15 )
          {
LABEL_24:
            __fastfail(3u);
          }
          *v10 = v15;
          v10[1] = v21;
          *v21 = v10;
          v15[1] = v10;
        }
        RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)*(&LdrpVectorHandlerList + 3 * v3));
        LdrProtectMrdata(1, v20);
      }
LABEL_14:
      if ( !LdrControlFlowGuardEnforced() )
      {
        return v10;
      }
      RtlAcquireSRWLockExclusive(&LdrpMrdataLock);
      v13 = *(_DWORD *)LdrpMrdataHeapUnprotected;
      if ( *(_DWORD *)LdrpMrdataHeapUnprotected )
      {
        *(_DWORD *)LdrpMrdataHeapUnprotected = v13 - 1;
        if ( v13 == 1 )
        {
          RtlProtectHeap(LdrpMrdataHeap, 1u);
        }
        RtlReleaseSRWLockExclusive(&LdrpMrdataLock);
        return v10;
      }
LABEL_26:
      RtlReleaseSRWLockExclusive(&LdrpMrdataLock);
      __fastfail(0xEu);
    }
  }
  return 0LL;
}
