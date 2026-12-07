/*
 * XREFs of UserIsCurrentProcessImmersiveAppContainer
 * Callers:
 *     <none>
 * Callees:
 *     UserIsProcessImmersiveAppContainer
 */

__int64 __fastcall UserIsCurrentProcessImmersiveAppContainer(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 CurrentProcess; // rax

  CurrentProcess = PsGetCurrentProcess(a1, a2, a3, a4);
  return UserIsProcessImmersiveAppContainer(CurrentProcess);
}
