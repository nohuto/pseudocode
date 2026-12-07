/*
 * XREFs of PspAttachProcessToSyscallProvider
 * Callers:
 *     PspInheritSyscallProvider
 *     PspSyscallProviderOptIn
 * Callees:
 *     PspLockSyscallProviderExclusive
 *     PspUnlockSyscallProviderExclusive
 */

void __fastcall PspAttachProcessToSyscallProvider(_QWORD *a1, __int64 a2, unsigned int a3)
{
  _QWORD *v5; // rdx
  _QWORD *v6; // rax

  if ( _InterlockedIncrement64((volatile signed __int64 *)(a2 + 48)) <= 1 )
  {
    __fastfail(0xEu);
  }
  a1[247] = a2;
  a1[250] = *(_QWORD *)(a2 + 8LL * a3 + 88);
  PspLockSyscallProviderExclusive(a2);
  v5 = *(_QWORD **)(a2 + 80);
  v6 = a1 + 248;
  if ( *v5 != a2 + 72 )
  {
    __fastfail(3u);
  }
  *v6 = a2 + 72;
  a1[249] = v5;
  *v5 = v6;
  *(_QWORD *)(a2 + 80) = v6;
  PspUnlockSyscallProviderExclusive(a2);
}
