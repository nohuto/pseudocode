/*
 * XREFs of ?HampHostCheckWaitEnterDependencyStateChange@@YAPEAU_HAM_DEPENDENCY_GROUP@@PEAU_RM_HAM_ACTIVITY_HOST@@@Z
 * Callers:
 *     ?HampActBeginStateChange@@YAJPEAU_HAM_ACTIVITY@@W4_HAM_ACTIVITY_STATE@@@Z
 *     ?HampHostGetTransitiveAppliedTaskCompletions@@YA_KPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 * Callees:
 *     ?HampDepGroupDereference@@YAXPEAU_HAM_DEPENDENCY_GROUP@@@Z
 *     ?HampDepGroupRunStateChangeWorker@@YAXPEAU_HAM_DEPENDENCY_GROUP@@@Z
 *     ?HampDepGroupWaitEnterStateChange@@YAXPEAU_HAM_DEPENDENCY_GROUP@@@Z
 *     ?HampHostAcquireLockExclusiveEx@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@K@Z
 *     ?HampHostReleaseLockExclusive@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 */

struct _HAM_DEPENDENCY_GROUP *__fastcall HampHostCheckWaitEnterDependencyStateChange(
        struct _RM_HAM_ACTIVITY_HOST *SRWLock)
{
  volatile signed __int64 *v2; // rbx

  while ( 1 )
  {
    v2 = (volatile signed __int64 *)*((_QWORD *)SRWLock + 88);
    if ( !v2 )
    {
      break;
    }
    if ( _InterlockedIncrement64(v2 + 12) <= 1 )
    {
      __fastfail(0xEu);
    }
    HampHostReleaseLockExclusive(SRWLock);
    HampDepGroupWaitEnterStateChange((struct _HAM_DEPENDENCY_GROUP *)v2);
    HampDepGroupDereference((struct _HAM_DEPENDENCY_GROUP *)v2);
    HampHostAcquireLockExclusiveEx((PRTL_SRWLOCK)SRWLock, 0);
    if ( *((volatile signed __int64 **)SRWLock + 88) == v2 )
    {
      break;
    }
    HampHostReleaseLockExclusive(SRWLock);
    HampDepGroupRunStateChangeWorker((struct _HAM_DEPENDENCY_GROUP *)v2);
    HampHostAcquireLockExclusiveEx((PRTL_SRWLOCK)SRWLock, 0);
  }
  return (struct _HAM_DEPENDENCY_GROUP *)v2;
}
