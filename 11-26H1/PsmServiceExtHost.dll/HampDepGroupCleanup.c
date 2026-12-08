/*
 * XREFs of ?HampDepGroupCleanup@@YAXPEAU_HAM_DEPENDENCY_GROUP@@@Z
 * Callers:
 *     ?HampDepGroupDereference@@YAXPEAU_HAM_DEPENDENCY_GROUP@@@Z
 * Callees:
 *     ?HampManagerAcquireLockExclusive@@YAXPEAU_HOST_ACTIVITY_MANAGER@@@Z
 *     ?HampManagerReleaseLockExclusive@@YAXPEAU_HOST_ACTIVITY_MANAGER@@@Z
 *     CempListEntryIsNull
 *     CempListEntryRemoveAndClear
 */

void __fastcall HampDepGroupCleanup(struct _HAM_DEPENDENCY_GROUP *a1)
{
  _TP_WORK *v2; // rcx
  _RTL_SRWLOCK *v3; // rsi
  _QWORD *p_Ptr; // rdi
  _LIST_ENTRY *v5; // rcx
  __int64 v6; // rbx

  v2 = (_TP_WORK *)*((_QWORD *)a1 + 15);
  if ( v2 )
  {
    TpReleaseWork(v2);
  }
  v3 = (_RTL_SRWLOCK *)*((_QWORD *)a1 + 4);
  HampManagerAcquireLockExclusive(v3);
  p_Ptr = &v3[61].Ptr;
  if ( (unsigned int)CempListEntryIsNull((_QWORD *)a1 + 5) )
  {
    v6 = 1LL;
  }
  else
  {
    CempListEntryRemoveAndClear(v5);
    v6 = *p_Ptr - 1LL;
    *p_Ptr = v6;
  }
  HampManagerReleaseLockExclusive((struct _HOST_ACTIVITY_MANAGER *)v3);
  if ( !v6 )
  {
    RtlWakeAddressAll(&v3[61]);
  }
}
