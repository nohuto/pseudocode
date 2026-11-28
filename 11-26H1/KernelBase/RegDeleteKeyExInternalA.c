/*
 * XREFs of RegDeleteKeyExInternalA @ 0x18010F530
 * Callers:
 *     RegDeleteKeyExA @ 0x18010F510 (RegDeleteKeyExA.c)
 * Callees:
 *     RegDeleteKeyExInternalW @ 0x18006D600 (RegDeleteKeyExInternalW.c)
 */

__int64 __fastcall RegDeleteKeyExInternalA(HKEY a1, const CHAR *a2, unsigned int a3, int a4, __int64 a5)
{
  unsigned int v8; // ebx
  _UNICODE_STRING UnicodeString; // [rsp+30h] [rbp-18h] BYREF

  UnicodeString = 0LL;
  if ( !a2 )
    return 87LL;
  if ( RtlCreateUnicodeStringFromAsciiz(&UnicodeString, a2) )
  {
    v8 = RegDeleteKeyExInternalW(a1, UnicodeString.Buffer, a3, a4, a5);
    RtlFreeUnicodeString(&UnicodeString);
  }
  else
  {
    return RtlNtStatusToDosError(-1073741801);
  }
  return v8;
}
