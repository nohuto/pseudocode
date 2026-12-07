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
  __int64 v2; // rsi
  int v4; // edi

  v2 = *(_QWORD *)(a1 + 48);
  VfTargetRecoverIoCallbacks(v2, a2);
  v4 = VfThunkApplyPristineToAllSession(a1);
  if ( v4 >= 0 )
  {
    VfTargetDriversDisableVerifier(v2);
    VfSuspectDifRemoveEntry((const UNICODE_STRING *)(a1 + 88));
    ++dword_140F04C18;
    *(_DWORD *)(a1 + 104) &= ~0x2000000u;
  }
  return (unsigned int)v4;
}
