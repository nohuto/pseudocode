/*
 * XREFs of CrmGlobalsRegistrationsDeleteRoutine
 * Callers:
 *     CrmGlobalsRegistrationRemoveAll
 * Callees:
 *     ?HampFreeHeap@@YAXPEAX@Z
 *     CrmRegistrationCleanup
 */

void __fastcall CrmGlobalsRegistrationsDeleteRoutine(__int64 a1)
{
  void *v1; // rbx

  v1 = (void *)(a1 - 32);
  CrmRegistrationCleanup((PRTL_SRWLOCK)(a1 - 32), 0LL);
  HampFreeHeap(v1);
}
