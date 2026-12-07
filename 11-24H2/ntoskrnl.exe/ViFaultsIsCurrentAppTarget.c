/*
 * XREFs of ViFaultsIsCurrentAppTarget
 * Callers:
 *     VfFaultsInjectResourceFailure
 * Callees:
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 */

_BOOL8 ViFaultsIsCurrentAppTarget()
{
  KIRQL v0; // al
  PVOID *v1; // rbx
  BOOL v2; // edi

  v0 = KeAcquireSpinLockRaiseToDpc(&ViFaultInjectionLock);
  v1 = (PVOID *)ViFaultApplicationsList;
  v2 = ViFaultApplicationsList == &ViFaultApplicationsList;
  KeReleaseSpinLock(&ViFaultInjectionLock, v0);
  if ( v1 != &ViFaultApplicationsList )
  {
    if ( (KeGetCurrentThread()->ApcState.Process[1].DirectoryTableBase & 0x10000) != 0 )
    {
      ++dword_140FFFF94;
      return 1;
    }
    else
    {
      v2 = 0;
      ++dword_140FFFF90;
    }
  }
  return v2;
}
