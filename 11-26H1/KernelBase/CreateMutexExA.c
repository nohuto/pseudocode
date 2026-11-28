/*
 * XREFs of CreateMutexExA @ 0x180079E20
 * Callers:
 *     <none>
 * Callees:
 *     CreateMutexExW @ 0x18007A980 (CreateMutexExW.c)
 *     Basep8BitStringToDynamicUnicodeString @ 0x18007B3D0 (Basep8BitStringToDynamicUnicodeString.c)
 */

HANDLE __stdcall CreateMutexExA(
        LPSECURITY_ATTRIBUTES lpMutexAttributes,
        LPCSTR lpName,
        DWORD dwFlags,
        DWORD dwDesiredAccess)
{
  HANDLE Mutex; // rdi
  _UNICODE_STRING lpNamea; // [rsp+20h] [rbp-38h] BYREF

  lpNamea = 0LL;
  if ( lpName && !(unsigned int)Basep8BitStringToDynamicUnicodeString(&lpNamea, lpName) )
    return 0LL;
  Mutex = CreateMutexExW(lpMutexAttributes, lpNamea.Buffer, dwFlags, dwDesiredAccess);
  if ( lpName )
    RtlFreeUnicodeString(&lpNamea);
  return Mutex;
}
