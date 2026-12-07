/*
 * XREFs of PfSnParsePrefetchParam
 * Callers:
 *     PfSnScanCommandLine
 * Callees:
 *     __security_check_cookie
 *     _wtol
 *     ExRaiseDatatypeMisalignment
 *     iswdigit
 *     PfSnFindString
 *     RtlInitUnicodeString
 */

__int64 __fastcall PfSnParsePrefetchParam(unsigned __int16 *a1, unsigned int *a2)
{
  unsigned int v4; // ebx
  _WORD *String; // rax
  wint_t *v6; // rdi
  unsigned __int64 v7; // r14
  wchar_t *i; // rsi
  unsigned int v10; // eax
  UNICODE_STRING DestinationString; // [rsp+38h] [rbp-60h] BYREF
  wchar_t Str[15]; // [rsp+48h] [rbp-50h] BYREF
  wchar_t v13; // [rsp+66h] [rbp-32h] BYREF

  DestinationString = 0LL;
  RtlInitUnicodeString(&DestinationString, L"/prefetch:");
  v4 = 0;
  if ( *a1 && (*((_QWORD *)a1 + 1) & 1) != 0 )
  {
    ExRaiseDatatypeMisalignment();
  }
  String = PfSnFindString(a1, &DestinationString.Length);
  if ( String )
  {
    v6 = (_WORD *)((char *)String + DestinationString.Length);
    v7 = *((_QWORD *)a1 + 1) + *a1;
    for ( i = Str; (unsigned __int64)v6 < v7 && i < &v13 && *v6 != 32; ++i )
    {
      if ( !iswdigit(*v6) )
      {
        return (unsigned int)-1073741811;
      }
      *i = *v6++;
    }
    *i = 0;
    v10 = wtol(Str);
    if ( v10 > 0x10 )
    {
      return (unsigned int)-1073741811;
    }
    else
    {
      *a2 = v10;
    }
  }
  else
  {
    return (unsigned int)-1073741275;
  }
  return v4;
}
