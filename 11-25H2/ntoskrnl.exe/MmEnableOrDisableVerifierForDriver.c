/*
 * XREFs of MmEnableOrDisableVerifierForDriver
 * Callers:
 *     VfVolatileApplyDifVerification
 *     VfVolatileRemoveDifVerification
 * Callees:
 *     VfDriverEnableDisableVerifier
 */

__int64 __fastcall MmEnableOrDisableVerifierForDriver(unsigned __int64 a1, _DWORD *a2, char a3)
{
  *a2 = 0;
  return VfDriverEnableDisableVerifier(a1, a2, a3);
}
