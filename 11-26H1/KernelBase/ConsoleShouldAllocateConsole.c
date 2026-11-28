/*
 * XREFs of ConsoleShouldAllocateConsole @ 0x18006368C
 * Callers:
 *     ConsoleInitialize @ 0x1800631B0 (ConsoleInitialize.c)
 * Callees:
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

bool ConsoleShouldAllocateConsole()
{
  PRTL_USER_PROCESS_PARAMETERS ProcessParameters; // rcx
  WCHAR v2[16]; // [rsp+40h] [rbp-38h] BYREF

  if ( !ConsoleIsConsoleApplication )
    return 0;
  if ( RtlQueryActivationContextApplicationSettings(
         0,
         0LL,
         (PWSTR)L"http://schemas.microsoft.com/SMI/2024/WindowsSettings",
         (PWSTR)L"consoleAllocationPolicy",
         v2,
         0xFuLL,
         0LL) < 0
    || ((v2[0] - 68) & 0xFFDF) != 0 )
  {
    return 1;
  }
  ProcessParameters = NtCurrentPeb()->ProcessParameters;
  if ( !ProcessParameters->ConsoleHandle )
    return 0;
  return ProcessParameters->ConsoleHandle != (HANDLE)-2LL;
}
