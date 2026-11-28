/*
 * XREFs of SetComputerNameA @ 0x180190170
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 *     SetComputerNameW @ 0x1801903C0 (SetComputerNameW.c)
 */

BOOL __stdcall SetComputerNameA(LPCSTR lpComputerName)
{
  int v2; // eax
  BOOL v3; // ebx
  _UNICODE_STRING UnicodeString; // [rsp+20h] [rbp-28h] BYREF
  _STRING DestinationString; // [rsp+30h] [rbp-18h] BYREF

  UnicodeString = 0LL;
  DestinationString = 0LL;
  if ( (unsigned int)strlen(lpComputerName) - 1 > 0xE )
  {
    RtlSetLastWin32Error(0x57u);
  }
  else
  {
    RtlInitAnsiString(&DestinationString, lpComputerName);
    v2 = RtlAnsiStringToUnicodeString(&UnicodeString, &DestinationString, 1u);
    if ( v2 >= 0 )
    {
      v3 = SetComputerNameW(UnicodeString.Buffer);
      RtlFreeUnicodeString(&UnicodeString);
      return v3;
    }
    BaseSetLastNTError(v2);
  }
  return 0;
}
