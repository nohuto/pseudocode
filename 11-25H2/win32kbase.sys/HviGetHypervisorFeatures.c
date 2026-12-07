/*
 * XREFs of HviGetHypervisorFeatures
 * Callers:
 *     ShouldEnableInputVirtualization
 * Callees:
 *     HviIsHypervisorMicrosoftCompatible
 */

char HviGetHypervisorFeatures()
{
  _DWORD *v1; // r10

  LOBYTE(_RAX) = HviIsHypervisorMicrosoftCompatible();
  if ( (_BYTE)_RAX )
  {
    _RAX = 1073741827LL;
    __asm { cpuid }
    *v1 = _RAX;
    v1[1] = _RBX;
    v1[2] = _RCX;
    v1[3] = _RDX;
  }
  else
  {
    *(_QWORD *)v1 = 0LL;
    *((_QWORD *)v1 + 1) = 0LL;
  }
  return _RAX;
}
