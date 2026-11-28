/*
 * XREFs of AddDllDirectory @ 0x18010AD00
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 */

DLL_DIRECTORY_COOKIE __stdcall AddDllDirectory(PCWSTR NewDirectory)
{
  int v1; // eax
  _UNICODE_STRING DestinationString; // [rsp+20h] [rbp-18h] BYREF
  PVOID Cookie; // [rsp+48h] [rbp+10h] BYREF

  Cookie = 0LL;
  DestinationString = 0LL;
  RtlInitUnicodeString(&DestinationString, NewDirectory);
  v1 = LdrAddDllDirectory(&DestinationString, &Cookie);
  if ( v1 >= 0 )
    return Cookie;
  BaseSetLastNTError(v1);
  return 0LL;
}
