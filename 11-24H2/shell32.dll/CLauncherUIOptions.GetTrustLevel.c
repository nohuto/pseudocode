/*
 * XREFs of ?GetTrustLevel@CLauncherUIOptions@@WBA@EAAJPEAW4TrustLevel@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetValue@CExecuteTypeDelegator@@UEAAJPEAW4AHE_TYPE@@@Z
 */

__int64 __fastcall CLauncherUIOptions::GetTrustLevel(__int64 a1, enum AHE_TYPE *a2)
{
  return CExecuteTypeDelegator::GetValue((CExecuteTypeDelegator *)(a1 - 16), a2);
}
