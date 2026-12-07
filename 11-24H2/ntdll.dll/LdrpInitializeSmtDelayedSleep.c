/*
 * XREFs of LdrpInitializeSmtDelayedSleep
 * Callers:
 *     LdrpInitializeProcess
 * Callees:
 *     LdrpInitializeSmtDelayedSleepQueryRegistry
 *     NtClose
 *     NtOpenKey
 */

int LdrpInitializeSmtDelayedSleep()
{
  int result; // eax
  HANDLE KeyHandle; // [rsp+30h] [rbp+8h] BYREF

  KeyHandle = 0LL;
  result = NtOpenKey(&KeyHandle, KEY_QUERY_VALUE, (POBJECT_ATTRIBUTES)&stru_180178E60);
  if ( result >= 0 )
  {
    LdrpInitializeSmtDelayedSleepQueryRegistry(KeyHandle, (const UNICODE_STRING *)L"68", &SmtDelayedConfiguration);
    LdrpInitializeSmtDelayedSleepQueryRegistry(KeyHandle, (const UNICODE_STRING *)L"46", &dword_1801D8EE4);
    LdrpInitializeSmtDelayedSleepQueryRegistry(KeyHandle, (const UNICODE_STRING *)L"\"$", &dword_1801D8EE8);
    LdrpInitializeSmtDelayedSleepQueryRegistry(KeyHandle, (const UNICODE_STRING *)&unk_180178EB0, &dword_1801D8EEC);
    result = LdrpInitializeSmtDelayedSleepQueryRegistry(KeyHandle, (const UNICODE_STRING *)L" \"", &dword_1801D8EF0);
  }
  if ( KeyHandle )
  {
    return NtClose(KeyHandle);
  }
  return result;
}
