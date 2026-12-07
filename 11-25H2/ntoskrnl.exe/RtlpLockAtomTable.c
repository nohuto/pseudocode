/*
 * XREFs of RtlpLockAtomTable
 * Callers:
 *     RtlAddAtomToAtomTableEx
 *     RtlDeleteAtomFromAtomTable
 *     RtlDestroyAtomTable
 *     RtlDestroyLowBoxAtoms
 *     RtlEmptyAtomTable
 *     RtlPinAtomInAtomTable
 *     RtlQueryAtomInAtomTable
 *     RtlQueryAtomsInAtomTable
 * Callees:
 *     ExfAcquirePushLockExclusiveEx
 *     KeAbPreAcquire
 */

char __fastcall RtlpLockAtomTable(_DWORD *a1)
{
  struct _KTHREAD *CurrentThread; // rax
  unsigned __int64 *v2; // rdi
  __int64 *v3; // rax
  __int64 *v4; // rbx

  if ( !a1 || *a1 != 1836020801 )
  {
    return 0;
  }
  CurrentThread = KeGetCurrentThread();
  v2 = (unsigned __int64 *)(a1 + 2);
  --CurrentThread->KernelApcDisable;
  v3 = KeAbPreAcquire((__int64)(a1 + 2), 0LL, 0LL);
  v4 = v3;
  if ( _interlockedbittestandset64((volatile signed __int32 *)v2, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx(v2, (char *)v3, (__int64)v2);
  }
  if ( v4 )
  {
    *((_BYTE *)v4 + 10) = 1;
  }
  return 1;
}
