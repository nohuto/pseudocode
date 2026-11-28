/*
 * XREFs of ExpandUserEnvironmentStrings @ 0x180160840
 * Callers:
 *     SetEnvironmentVariables @ 0x180160498 (SetEnvironmentVariables.c)
 *     SetSystemEnvironmentVariables @ 0x1801BA19C (SetSystemEnvironmentVariables.c)
 *     ProcessCommand @ 0x18024488C (ProcessCommand.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

__int64 __fastcall ExpandUserEnvironmentStrings(PWSTR Environment, const WCHAR *a2, PWCH *a3, int *a4)
{
  NTSTATUS inited; // ebx
  ULONG Length; // [rsp+20h] [rbp-38h] BYREF
  _UNICODE_STRING Destination; // [rsp+28h] [rbp-30h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+38h] [rbp-20h] BYREF

  *a3 = 0LL;
  *a4 = 0;
  *(_DWORD *)(&Destination.MaximumLength + 1) = 0;
  DestinationString = 0LL;
  inited = RtlInitUnicodeStringEx(&DestinationString, a2);
  if ( inited >= 0 )
  {
    Destination.Buffer = 0LL;
    *(_DWORD *)&Destination.Length = 0;
    Length = 0;
    inited = RtlExpandEnvironmentStrings_U(Environment, &DestinationString, &Destination, &Length);
    if ( inited == -1073741789 && Length < 0xFFFF )
    {
      inited = -1073741801;
      Destination.Buffer = (PWCH)LocalAlloc(0x40u, Length);
      if ( Destination.Buffer )
      {
        Destination.MaximumLength = Length;
        Destination.Length = 0;
        inited = RtlExpandEnvironmentStrings_U(Environment, &DestinationString, &Destination, 0LL);
        if ( inited < 0 )
        {
          LocalFree(Destination.Buffer);
        }
        else
        {
          *a3 = Destination.Buffer;
          *a4 = Destination.MaximumLength >> 1;
        }
      }
    }
  }
  return (unsigned int)inited;
}
