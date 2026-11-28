/*
 * XREFs of CreateMutexA @ 0x180067D10
 * Callers:
 *     <none>
 * Callees:
 *     CreateMutexExW @ 0x1800680C0 (CreateMutexExW.c)
 *     Basep8BitStringToDynamicUnicodeString @ 0x180069390 (Basep8BitStringToDynamicUnicodeString.c)
 */

HANDLE __stdcall CreateMutexA(LPSECURITY_ATTRIBUTES lpMutexAttributes, BOOL bInitialOwner, LPCSTR lpName)
{
  void *v3; // rbx
  _BOOL8 v6; // rsi
  HANDLE Mutex; // rsi
  _UNICODE_STRING UnicodeString; // [rsp+20h] [rbp-18h] BYREF

  v3 = 0LL;
  v6 = bInitialOwner;
  UnicodeString = 0LL;
  if ( !lpName || (unsigned int)Basep8BitStringToDynamicUnicodeString(&UnicodeString, lpName) )
  {
    Mutex = CreateMutexExW(lpMutexAttributes, UnicodeString.Buffer, v6, 0x1F0001u);
    if ( lpName )
      RtlFreeUnicodeString(&UnicodeString);
    return Mutex;
  }
  return v3;
}
