/*
 * XREFs of SetConsoleInputExeNameA @ 0x18012B8A0
 * Callers:
 *     <none>
 * Callees:
 *     SetConsoleInputExeNameW @ 0x180109AE0 (SetConsoleInputExeNameW.c)
 */

__int64 __fastcall SetConsoleInputExeNameA(PCSZ SourceString)
{
  NTSTATUS v1; // eax
  ULONG v2; // ecx
  unsigned int v4; // ebx
  _UNICODE_STRING UnicodeString; // [rsp+20h] [rbp-28h] BYREF
  _STRING DestinationString; // [rsp+30h] [rbp-18h] BYREF

  UnicodeString = 0LL;
  DestinationString = 0LL;
  RtlInitAnsiString(&DestinationString, SourceString);
  v1 = RtlAnsiStringToUnicodeString(&UnicodeString, &DestinationString, 1u);
  if ( v1 >= 0 )
  {
    v4 = SetConsoleInputExeNameW(UnicodeString.Buffer);
    RtlFreeUnicodeString(&UnicodeString);
    return v4;
  }
  else
  {
    v2 = 206;
    if ( v1 != -2147483643 )
      v2 = 87;
    RtlSetLastWin32Error(v2);
    return 0LL;
  }
}
