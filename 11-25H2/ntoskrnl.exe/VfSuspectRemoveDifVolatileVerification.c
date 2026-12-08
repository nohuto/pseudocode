/*
 * XREFs of VfSuspectRemoveDifVolatileVerification
 * Callers:
 *     VfDriverRemoveAllDifVerification
 *     VfDriverRemoveDifVerification
 * Callees:
 *     VfSuspectDifRemoveEntry
 *     VfTargetDriversDisableVerifier
 *     VfTargetRecoverIoCallbacks
 *     VfThunkApplyPristineToAllSession
 */

__int64 __fastcall VfSuspectRemoveDifVolatileVerification(__int64 a1, __int64 a2)
{
  int v3; // edi

  VfTargetRecoverIoCallbacks(*(_QWORD *)(a1 + 48), a2);
  v3 = VfThunkApplyPristineToAllSession(a1);
  if ( v3 >= 0 )
  {
    VfTargetDriversDisableVerifier();
    VfSuspectDifRemoveEntry((const UNICODE_STRING *)(a1 + 88));
    ++dword_140F045F8;
    *(_DWORD *)(a1 + 104) &= ~0x2000000u;
  }
  return (unsigned int)v3;
}
