/*
 * XREFs of ?GreCreateKMutex@@YA_KXZ
 * Callers:
 *     ?bInit@W32PIDLOCK@@QEAA_NXZ
 * Callees:
 *     ?Win32AllocPoolImpl@@YAPEAX_K0K@Z
 */

_KMUTANT *GreCreateKMutex(void)
{
  _KMUTANT *v0; // rax
  _KMUTANT *v1; // rbx

  v0 = (_KMUTANT *)Win32AllocPoolImpl(64LL, 0x38uLL, 0x6D736647u);
  v1 = v0;
  if ( v0 )
  {
    KeInitializeMutex(v0, 0);
  }
  return v1;
}
