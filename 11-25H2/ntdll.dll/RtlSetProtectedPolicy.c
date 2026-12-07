/*
 * XREFs of RtlSetProtectedPolicy
 * Callers:
 *     <none>
 * Callees:
 *     bsearch
 *     LdrControlFlowGuardEnforced
 *     LdrEnsureMrdataHeapExists
 *     LdrProtectMrdata
 *     memmove
 *     qsort
 *     RtlAcquireSRWLockExclusive
 *     RtlAllocateHeap
 *     RtlFreeHeap
 *     RtlProtectHeap
 *     RtlReleaseSRWLockExclusive
 */

NTSTATUS RtlSetProtectedPolicy(PGUID PolicyGuid, ULONG_PTR PolicyValue, PULONG_PTR OldPolicyValue)
{
  char v6; // di
  int v7; // ebx
  __int64 v8; // rdx
  int v9; // ebx
  PVOID v10; // rax
  char *v11; // rbx
  unsigned int v12; // edi
  HANDLE ProcessHeap; // rcx
  __int64 v14; // rdx
  char *Heap; // rbx
  PVOID v16; // rsi
  __int64 v17; // rdx
  unsigned __int64 v18; // rax
  int v19; // edx
  HANDLE v21; // rcx

  v6 = 0;
  v7 = LdrEnsureMrdataHeapExists();
  if ( v7 >= 0 )
  {
    RtlAcquireSRWLockExclusive(&RtlpProtectedPoliciesSRWLock);
    if ( LdrControlFlowGuardEnforced() )
    {
      RtlAcquireSRWLockExclusive(&LdrpMrdataLock);
      v9 = *(_DWORD *)LdrpMrdataHeapUnprotected;
      if ( *(_DWORD *)LdrpMrdataHeapUnprotected )
      {
        if ( v9 == -1 )
        {
          goto LABEL_32;
        }
      }
      else
      {
        RtlProtectHeap(LdrpMrdataHeap, 0);
      }
      *(_DWORD *)LdrpMrdataHeapUnprotected = v9 + 1;
      RtlReleaseSRWLockExclusive(&LdrpMrdataLock);
    }
    v10 = RtlpProtectedPolicies;
    if ( RtlpProtectedPolicies )
    {
      v11 = (char *)bsearch(
                      PolicyGuid,
                      RtlpProtectedPolicies,
                      (unsigned int)RtlpProtectedPoliciesActiveCount,
                      0x18uLL,
                      (_CoreCrtNonSecureSearchSortCompareFunction)RtlpCompareProtectedPolicyEntry);
      if ( v11 )
      {
LABEL_19:
        v18 = *((_QWORD *)v11 + 2);
        *((_QWORD *)v11 + 2) = PolicyValue;
        if ( OldPolicyValue )
        {
          *OldPolicyValue = v18;
        }
        if ( v6 )
        {
          qsort(
            RtlpProtectedPolicies,
            (unsigned int)RtlpProtectedPoliciesActiveCount,
            0x18uLL,
            (_CoreCrtNonSecureSearchSortCompareFunction)RtlpCompareProtectedPolicyEntry);
        }
        v7 = 0;
        goto LABEL_24;
      }
      v10 = RtlpProtectedPolicies;
    }
    if ( v10 && (_DWORD)RtlpProtectedPoliciesActiveCount + 1 != RtlpProtectedPoliciesTotalCount )
    {
      LdrProtectMrdata(0, v8);
      Heap = (char *)RtlpProtectedPolicies;
LABEL_18:
      v11 = &Heap[24 * (unsigned int)RtlpProtectedPoliciesActiveCount];
      LODWORD(RtlpProtectedPoliciesActiveCount) = RtlpProtectedPoliciesActiveCount + 1;
      v17 = (unsigned int)RtlpProtectedPoliciesActiveCount;
      *(_OWORD *)v11 = 0LL;
      *((_QWORD *)v11 + 2) = 0LL;
      *(GUID *)v11 = *PolicyGuid;
      LdrProtectMrdata(1, v17);
      v6 = 1;
      goto LABEL_19;
    }
    if ( RtlpProtectedPoliciesTotalCount )
    {
      v12 = 2 * RtlpProtectedPoliciesTotalCount;
      if ( 2 * RtlpProtectedPoliciesTotalCount < (unsigned int)RtlpProtectedPoliciesTotalCount || v12 >= 0xAAAAAAA )
      {
        goto LABEL_38;
      }
    }
    else
    {
      v12 = 16;
    }
    if ( LdrControlFlowGuardEnforced() )
    {
      if ( 24 * (unsigned __int64)v12 >= 0xFF000 )
      {
        goto LABEL_38;
      }
      ProcessHeap = LdrpMrdataHeap;
    }
    else
    {
      ProcessHeap = NtCurrentPeb()->ProcessHeap;
    }
    Heap = (char *)RtlAllocateHeap(ProcessHeap, 0, 24LL * v12);
    if ( Heap )
    {
      LdrProtectMrdata(0, v14);
      v16 = RtlpProtectedPolicies;
      if ( RtlpProtectedPolicies )
      {
        memmove(Heap, RtlpProtectedPolicies, 24LL * (unsigned int)RtlpProtectedPoliciesActiveCount);
        if ( LdrControlFlowGuardEnforced() )
        {
          v21 = LdrpMrdataHeap;
        }
        else
        {
          v21 = NtCurrentPeb()->ProcessHeap;
        }
        RtlFreeHeap(v21, 0, v16);
      }
      RtlpProtectedPolicies = Heap;
      RtlpProtectedPoliciesTotalCount = v12;
      goto LABEL_18;
    }
LABEL_38:
    v7 = -1073741801;
LABEL_24:
    if ( !LdrControlFlowGuardEnforced() )
    {
LABEL_29:
      RtlReleaseSRWLockExclusive(&RtlpProtectedPoliciesSRWLock);
      return v7;
    }
    RtlAcquireSRWLockExclusive(&LdrpMrdataLock);
    v19 = *(_DWORD *)LdrpMrdataHeapUnprotected;
    if ( *(_DWORD *)LdrpMrdataHeapUnprotected )
    {
      *(_DWORD *)LdrpMrdataHeapUnprotected = v19 - 1;
      if ( v19 == 1 )
      {
        RtlProtectHeap(LdrpMrdataHeap, 1u);
      }
      RtlReleaseSRWLockExclusive(&LdrpMrdataLock);
      goto LABEL_29;
    }
LABEL_32:
    RtlReleaseSRWLockExclusive(&LdrpMrdataLock);
    __fastfail(0xEu);
  }
  return v7;
}
