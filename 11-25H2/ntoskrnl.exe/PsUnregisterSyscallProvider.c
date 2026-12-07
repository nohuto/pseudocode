/*
 * XREFs of PsUnregisterSyscallProvider
 * Callers:
 *     <none>
 * Callees:
 *     ExWaitForRundownProtectionRelease
 *     PspDereferenceSyscallProvider
 */

void __fastcall PsUnregisterSyscallProvider(_EX_RUNDOWN_REF *a1)
{
  ExWaitForRundownProtectionRelease(a1 + 7);
  _InterlockedExchange64((volatile __int64 *)&a1[7], 1LL);
  PspDereferenceSyscallProvider((__int64)a1);
}
