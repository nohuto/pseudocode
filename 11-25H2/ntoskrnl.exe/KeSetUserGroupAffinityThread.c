/*
 * XREFs of KeSetUserGroupAffinityThread
 * Callers:
 *     MiAssignBackgroundZeroThreadToProcessor
 *     MiMoveBackgroundZeroThreads
 * Callees:
 *     ?KiCopyAffinityEx@@YAXPEAU_KAFFINITY_EX@@G0@Z
 *     __security_check_cookie
 *     ExAcquireSpinLockSharedAtDpcLevel
 *     ExReleaseSpinLockSharedFromDpcLevel
 *     KeIsSubsetAffinityEx
 *     KiLowerIrqlProcessIrqlFlags
 *     KiProcessDeferredReadyList
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiSetAffinityThread
 *     memset_0
 */

__int64 __fastcall KeSetUserGroupAffinityThread(__int64 a1, __int64 *a2)
{
  __int64 v4; // rax
  __int64 v5; // rdi
  struct _KPRCB *CurrentPrcb; // rbx
  __int64 v8; // r8
  __int64 v9; // rcx
  __int64 v10; // rbx
  unsigned __int8 CurrentIrql; // di
  LONG *v12; // rsi
  struct _KAFFINITY_EX *v13; // rbx
  unsigned __int16 i; // cx
  __int64 v15; // rdx
  struct _SINGLE_LIST_ENTRY v16[2]; // [rsp+20h] [rbp-E0h] BYREF
  struct _KAFFINITY_EX v17; // [rsp+30h] [rbp-D0h] BYREF

  memset_0(&v17.8, 0, sizeof(v17.8));
  v4 = *((unsigned __int16 *)a2 + 4);
  if ( (unsigned __int16)v4 >= (unsigned __int16)KiActiveGroups )
  {
    return 3221225485LL;
  }
  v5 = *a2;
  if ( (*((_QWORD *)&KeActiveProcessors + v4 + 1) & *a2) != *a2
    || *((_WORD *)a2 + 5) | (unsigned __int16)(*((_WORD *)a2 + 6) | *((_WORD *)a2 + 7)) )
  {
    return 3221225485LL;
  }
  *(_QWORD *)&v17.Count = 2097153LL;
  memset_0(&v17.8, 0, sizeof(v17.8));
  v9 = *((unsigned __int16 *)a2 + 4);
  if ( !(_WORD)v9 )
  {
    goto LABEL_8;
  }
  if ( v17.Size > (unsigned __int16)v9 )
  {
    v17.Count = v9 + 1;
LABEL_8:
    v17.Bitmap[v9] |= v5;
  }
  v10 = *(_QWORD *)(a1 + 544);
  CurrentIrql = KeGetCurrentIrql();
  __writecr8(2uLL);
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
  }
  v12 = (LONG *)(v10 + 64);
  ExAcquireSpinLockSharedAtDpcLevel((PEX_SPIN_LOCK)(v10 + 64));
  v13 = *(struct _KAFFINITY_EX **)(v10 + 80);
  if ( (unsigned int)KeIsSubsetAffinityEx(&v17.Count, &v13->Count) )
  {
    for ( i = 0; i < v17.Count; ++i )
    {
      if ( v17.Bitmap[i] )
      {
        goto LABEL_6;
      }
    }
    KiCopyAffinityEx(&v17, v17.Size, v13);
LABEL_6:
    v16[0].Next = 0LL;
    KiSetAffinityThread(a1, v16, &v17, CurrentIrql);
    CurrentPrcb = KeGetCurrentPrcb();
    ExReleaseSpinLockSharedFromDpcLevel(v12);
    LOBYTE(v8) = CurrentIrql;
    KiProcessDeferredReadyList(CurrentPrcb, v16, v8);
    return 0LL;
  }
  else
  {
    ExReleaseSpinLockSharedFromDpcLevel(v12);
    if ( KiIrqlFlags )
    {
      LOBYTE(v15) = CurrentIrql;
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v15);
    }
    __writecr8(CurrentIrql);
    return 3221225473LL;
  }
}
