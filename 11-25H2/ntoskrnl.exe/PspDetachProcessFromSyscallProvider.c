/*
 * XREFs of PspDetachProcessFromSyscallProvider
 * Callers:
 *     PspProcessDelete
 * Callees:
 *     PspDereferenceSyscallProvider
 *     PspLockSyscallProviderExclusive
 *     PspUnlockSyscallProviderExclusive
 */

void __fastcall PspDetachProcessFromSyscallProvider(__int64 *a1)
{
  __int64 v2; // rdx
  __int64 **v3; // rax

  PspLockSyscallProviderExclusive(a1[247]);
  v2 = a1[248];
  if ( *(__int64 **)(v2 + 8) != a1 + 248 || (v3 = (__int64 **)a1[249], *v3 != a1 + 248) )
  {
    __fastfail(3u);
  }
  *v3 = (__int64 *)v2;
  *(_QWORD *)(v2 + 8) = v3;
  PspUnlockSyscallProviderExclusive(a1[247]);
  PspDereferenceSyscallProvider(a1[247]);
  a1[247] = 0LL;
}
