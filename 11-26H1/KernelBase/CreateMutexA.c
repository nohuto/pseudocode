/*
 * XREFs of CreateMutexA @ 0x18007A770
 * Callers:
 *     <none>
 * Callees:
 *     CreateMutexExW @ 0x18007A980 (CreateMutexExW.c)
 *     Basep8BitStringToDynamicUnicodeString @ 0x18007B3D0 (Basep8BitStringToDynamicUnicodeString.c)
 */

HANDLE __stdcall CreateMutexA(LPSECURITY_ATTRIBUTES lpMutexAttributes, BOOL bInitialOwner, LPCSTR lpName)
{
  _BOOL8 v5; // rbx
  HANDLE Mutex; // rbx
  _UNICODE_STRING lpNamea; // [rsp+20h] [rbp-18h] BYREF

  v5 = bInitialOwner;
  lpNamea = 0LL;
  if ( lpName && !(unsigned int)Basep8BitStringToDynamicUnicodeString(&lpNamea, lpName) )
    return 0LL;
  Mutex = CreateMutexExW(lpMutexAttributes, lpNamea.Buffer, v5, 0x1F0001u);
  if ( lpName )
    RtlFreeUnicodeString(&lpNamea);
  return Mutex;
}
