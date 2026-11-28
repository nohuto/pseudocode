/*
 * XREFs of GetConsoleInputExeNameA @ 0x180125F90
 * Callers:
 *     <none>
 * Callees:
 *     GetConsoleInputExeNameW @ 0x180126080 (GetConsoleInputExeNameW.c)
 *     __security_check_cookie @ 0x180199420 (__security_check_cookie.c)
 */

__int64 __fastcall GetConsoleInputExeNameA(USHORT a1, CHAR *a2)
{
  unsigned int ConsoleInputExeNameW; // ebx
  NTSTATUS v5; // eax
  _STRING v7; // [rsp+20h] [rbp-248h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-238h] BYREF
  WCHAR SourceString[256]; // [rsp+40h] [rbp-228h] BYREF

  *(_DWORD *)(&v7.MaximumLength + 1) = 0;
  DestinationString = 0LL;
  ConsoleInputExeNameW = GetConsoleInputExeNameW(256LL, SourceString);
  if ( ConsoleInputExeNameW - 1 <= 0xFE )
  {
    RtlInitUnicodeString(&DestinationString, SourceString);
    v7.Buffer = a2;
    v7.Length = 0;
    v7.MaximumLength = a1;
    v5 = RtlUnicodeStringToAnsiString(&v7, &DestinationString, 0);
    if ( v5 < 0 )
    {
      if ( v5 == -2147483643 )
      {
        RtlSetLastWin32Error(0x6Fu);
        return ConsoleInputExeNameW + 1;
      }
      RtlSetLastWin32Error(0x57u);
    }
  }
  return ConsoleInputExeNameW;
}
