/*
 * XREFs of _dynamic_initializer_for__Microsoft::Diagnostics::GetKernelDumpActionDef::m_kernelDumpMutex__ @ 0x180011500
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int dynamic_initializer_for__Microsoft::Diagnostics::GetKernelDumpActionDef::m_kernelDumpMutex__()
{
  _Mtx_init_in_situ((_Mtx_t)&Microsoft::Diagnostics::GetKernelDumpActionDef::m_kernelDumpMutex, 258);
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__Microsoft::Diagnostics::GetKernelDumpActionDef::m_kernelDumpMutex__);
}
