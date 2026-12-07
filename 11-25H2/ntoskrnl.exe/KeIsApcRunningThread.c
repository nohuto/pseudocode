/*
 * XREFs of KeIsApcRunningThread
 * Callers:
 *     VerifierKeIsApcRunningThread
 * Callees:
 *     <none>
 */

__int64 __fastcall KeIsApcRunningThread(__int64 a1)
{
  return *(unsigned __int8 *)(a1 + 192);
}
