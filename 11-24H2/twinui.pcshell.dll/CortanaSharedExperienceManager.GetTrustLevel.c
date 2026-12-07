/*
 * XREFs of ?GetTrustLevel@CortanaSharedExperienceManager@@WBA@EAAJPEAW4TrustLevel@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?IsRunning@StubImmersiveApplication@@UEAAJPEAH@Z
 */

__int64 __fastcall CortanaSharedExperienceManager::GetTrustLevel(__int64 a1, int *a2)
{
  return StubImmersiveApplication::IsRunning((StubImmersiveApplication *)(a1 - 16), a2);
}
