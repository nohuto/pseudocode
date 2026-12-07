/*
 * XREFs of CreateKernelTimer
 * Callers:
 *     <none>
 * Callees:
 *     ?Win32AllocPoolZInitImpl@@YAPEAX_K0K@Z
 */

_KTIMER *CreateKernelTimer()
{
  _KTIMER *v0; // rax
  _KTIMER *v1; // rbx

  v0 = (_KTIMER *)Win32AllocPoolZInitImpl(64LL, 0x40uLL, 2037609301LL);
  v1 = v0;
  if ( v0 )
  {
    KeInitializeTimerEx(v0, SynchronizationTimer);
  }
  return v1;
}
