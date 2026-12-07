/*
 * XREFs of KeGetThreadPpmPolicy
 * Callers:
 *     NtQueryInformationThread
 * Callees:
 *     <none>
 */

__int64 __fastcall KeGetThreadPpmPolicy(__int64 a1)
{
  return *(unsigned __int8 *)(a1 + 958);
}
