/*
 * XREFs of CrmGlobalsCleanupCrmRegistrations
 * Callers:
 *     CrmGlobalsCleanup
 * Callees:
 *     ?HampFreeHeap@@YAXPEAX@Z
 *     CrmRegistrationCleanup
 *     CrmSrvUnregister
 */

void __fastcall CrmGlobalsCleanupCrmRegistrations(__int64 a1)
{
  unsigned int i; // edi
  _RTL_SRWLOCK *v3; // rcx
  _RTL_SRWLOCK *v4; // rcx
  _RTL_SRWLOCK *v5; // rcx

  if ( *(_QWORD *)(a1 + 560) )
  {
    for ( i = 0; i < *(_DWORD *)(a1 + 568); ++i )
    {
      CrmRegistrationCleanup((PRTL_SRWLOCK)(*(_QWORD *)(a1 + 560) + 152LL * i), 1LL);
    }
    HampFreeHeap(*(void **)(a1 + 560));
  }
  v3 = *(_RTL_SRWLOCK **)(a1 + 576);
  if ( v3 )
  {
    CrmRegistrationCleanup(v3, 1LL);
    HampFreeHeap(*(void **)(a1 + 576));
  }
  v4 = *(_RTL_SRWLOCK **)(a1 + 552);
  if ( v4 )
  {
    CrmSrvUnregister(v4);
  }
  v5 = *(_RTL_SRWLOCK **)(a1 + 544);
  if ( v5 )
  {
    CrmSrvUnregister(v5);
  }
}
