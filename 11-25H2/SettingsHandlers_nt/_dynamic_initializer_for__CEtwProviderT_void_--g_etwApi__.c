/*
 * XREFs of _dynamic_initializer_for__CEtwProviderT_void_::g_etwApi__ @ 0x180010CA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int dynamic_initializer_for__CEtwProviderT_void_::g_etwApi__()
{
  FARPROC ProcAddress; // rax
  HMODULE phModule; // [rsp+30h] [rbp+8h] BYREF

  phModule = 0LL;
  if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule) )
  {
    if ( phModule )
    {
      CEtwProviderT<void>::g_etwApi = (__int64)GetProcAddress(phModule, "EtwEventRegister");
      qword_180432FD8 = (__int64)GetProcAddress(phModule, "EtwEventUnregister");
      qword_180432FE0 = (__int64)GetProcAddress(phModule, "EtwEventEnabled");
      ProcAddress = GetProcAddress(phModule, "EtwEventWrite");
      qword_180432FE8 = (__int64)ProcAddress;
      if ( !CEtwProviderT<void>::g_etwApi || !qword_180432FD8 || !qword_180432FE0 || !ProcAddress )
      {
        CEtwProviderT<void>::g_etwApi = 0LL;
        qword_180432FD8 = 0LL;
        qword_180432FE0 = 0LL;
        qword_180432FE8 = 0LL;
      }
    }
  }
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__CEtwProviderT_void_::g_etwApi__);
}
