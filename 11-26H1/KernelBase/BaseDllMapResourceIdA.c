/*
 * XREFs of BaseDllMapResourceIdA @ 0x180127BD4
 * Callers:
 *     EnumResourceLanguagesExA @ 0x180127B20 (EnumResourceLanguagesExA.c)
 *     EnumResourceNamesExA @ 0x1801819B0 (EnumResourceNamesExA.c)
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 */

__int64 __fastcall BaseDllMapResourceIdA(PCSZ SourceString)
{
  int v1; // eax
  PWCH i; // rbx
  _UNICODE_STRING v4; // [rsp+30h] [rbp-28h] BYREF
  _STRING DestinationString; // [rsp+40h] [rbp-18h] BYREF
  ULONG v6; // [rsp+68h] [rbp+10h] BYREF

  v6 = 0;
  v4 = 0LL;
  DestinationString = 0LL;
  if ( (unsigned __int64)SourceString >= 0x10000 )
  {
    if ( *SourceString == 35 )
    {
      v1 = RtlCharToInteger(SourceString + 1, 0xAu, &v6);
      SourceString = (PCSZ)v6;
      if ( v1 < 0 || (v6 & 0xFFFF0000) != 0 )
      {
        if ( v1 >= 0 )
          v1 = -1073741811;
        goto LABEL_7;
      }
    }
    else
    {
      RtlInitAnsiString(&DestinationString, SourceString);
      v1 = RtlAnsiStringToUnicodeString(&v4, &DestinationString, 1u);
      if ( v1 < 0 )
      {
LABEL_7:
        BaseSetLastNTError(v1);
        return -1LL;
      }
      SourceString = (PCSZ)v4.Buffer;
      for ( i = v4.Buffer; *i; ++i )
      {
        *i = RtlUpcaseUnicodeChar(*i);
        SourceString = (PCSZ)v4.Buffer;
      }
    }
  }
  return (__int64)SourceString;
}
