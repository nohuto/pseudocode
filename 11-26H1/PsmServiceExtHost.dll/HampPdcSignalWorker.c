/*
 * XREFs of ?HampPdcSignalWorker@@YAXPEAU_HAM_PDC_CONTEXT@@K@Z
 * Callers:
 *     ?HampActUpdateProperties@@YAJPEAU_HAM_ACTIVITY@@PEAU_HAM_ACTIVITY_DYNAMIC_PROPERTIES@@@Z
 * Callees:
 *     ?HampManagerAcquireLockExclusive@@YAXPEAU_HOST_ACTIVITY_MANAGER@@@Z
 *     ?HampManagerReleaseLockExclusive@@YAXPEAU_HOST_ACTIVITY_MANAGER@@@Z
 */

void __fastcall HampPdcSignalWorker(PRTL_SRWLOCK *a1, int a2)
{
  PRTL_SRWLOCK v4; // rcx

  HampManagerAcquireLockExclusive(*a1);
  if ( a2 || *((_DWORD *)a1 + 21) )
  {
    v4 = *a1;
    a1[12] = (PRTL_SRWLOCK)((char *)a1[12] + 1);
    HampManagerReleaseLockExclusive((struct _HOST_ACTIVITY_MANAGER *)v4);
    RtlWakeAddressAll(a1 + 12);
  }
  else
  {
    HampManagerReleaseLockExclusive((struct _HOST_ACTIVITY_MANAGER *)*a1);
  }
}
