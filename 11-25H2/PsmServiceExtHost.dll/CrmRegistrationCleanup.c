/*
 * XREFs of CrmRegistrationCleanup
 * Callers:
 *     CrmGlobalsCleanupCrmRegistrations
 *     CrmGlobalsRegistrationsDeleteRoutine
 *     CrmSrvRegister
 * Callees:
 *     ?HampFreeHeap@@YAXPEAX@Z
 *     CrmGlobalsRegistrationRemove
 *     CrmLogRegistrationStop
 *     CrmRegistrationRemoveActivity
 */

int __fastcall CrmRegistrationCleanup(PRTL_SRWLOCK SRWLock, __int64 a2)
{
  volatile signed __int64 **i; // rdi
  PVOID Ptr; // rcx

  if ( (_DWORD)a2 && SRWLock[6].Ptr != (PVOID)-1LL )
  {
    CrmGlobalsRegistrationRemove((__int64)SRWLock, a2);
  }
  for ( i = (volatile signed __int64 **)&SRWLock[7];
        *i != (volatile signed __int64 *)i;
        CrmRegistrationRemoveActivity(SRWLock, *i, 0) )
  {
    ;
  }
  Ptr = SRWLock[18].Ptr;
  if ( Ptr )
  {
    HampFreeHeap(Ptr);
  }
  return CrmLogRegistrationStop((__int64)SRWLock[2].Ptr);
}
