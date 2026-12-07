/*
 * XREFs of ?HampHostTryEstimateRemainingQuiesceTime@@YAKPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 * Callers:
 *     ?HamSrvTryEstimateRemainingQuiesceTime@@YAJPEAU_HAM_CLIENT_CONTEXT@@PEAK@Z
 * Callees:
 *     ?HampHostAcquireLockSharedEx@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@K@Z
 *     ?HampHostReleaseLockSharedEx@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@K@Z
 *     CempQueryUnbiasedInterruptTimeMs64
 */

__int64 __fastcall HampHostTryEstimateRemainingQuiesceTime(_RTL_SRWLOCK *a1)
{
  unsigned int v2; // eax
  unsigned int v3; // ebx

  HampHostAcquireLockSharedEx(a1, 0);
  v2 = CempQueryUnbiasedInterruptTimeMs64() - HIDWORD(a1[85].Ptr);
  v3 = 0;
  if ( v2 <= LODWORD(a1[86].Ptr) )
  {
    v3 = LODWORD(a1[86].Ptr) - v2;
  }
  HampHostReleaseLockSharedEx(a1);
  return v3;
}
