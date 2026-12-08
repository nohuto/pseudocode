/*
 * XREFs of KeGetThreadPpmPolicy
 * Callers:
 *     NtQueryInformationThread
 * Callees:
 *     <none>
 */

__int64 __fastcall KeGetThreadPpmPolicy(PETHREAD a1, __int64 a2, __int64 a3)
{
  return a1->PpmPolicy;
}
