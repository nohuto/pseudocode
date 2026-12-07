/*
 * XREFs of PiPnpRtlEnumeratorFilterCallback
 * Callers:
 *     PiDmCmObjectMatchCallback
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     PiCMMandatoryFilterCallback
 *     RtlInitUnicodeStringEx
 *     RtlPrefixUnicodeString
 */

BOOLEAN __fastcall PiPnpRtlEnumeratorFilterCallback(_QWORD *a1, WCHAR *a2, int a3, __int64 a4)
{
  char v8; // bl
  PCUNICODE_STRING v9; // rax
  BOOLEAN (__fastcall *v10)(_QWORD *, WCHAR *, int, struct _SECURITY_SUBJECT_CONTEXT *); // rax
  UNICODE_STRING DestinationString; // [rsp+48h] [rbp-28h] BYREF
  UNICODE_STRING String2; // [rsp+58h] [rbp-18h] BYREF

  v8 = 0;
  String2 = 0LL;
  if ( !*(_BYTE *)(a4 + 8)
    || (DestinationString = 0LL, RtlInitUnicodeStringEx(&DestinationString, a2) >= 0)
    && a1[33]
    && (int)guard_dispatch_icall_no_overrides(a1) >= 0 )
  {
    v9 = *(PCUNICODE_STRING *)a4;
    if ( !*(_QWORD *)a4
      || v9->Length < 2u
      || !*v9->Buffer
      || RtlInitUnicodeStringEx(&String2, a2) >= 0 && RtlPrefixUnicodeString(*(PCUNICODE_STRING *)a4, &String2, 1u) )
    {
      v8 = 1;
      v10 = *(BOOLEAN (__fastcall **)(_QWORD *, WCHAR *, int, struct _SECURITY_SUBJECT_CONTEXT *))(a4 + 16);
      if ( v10 )
      {
        if ( v10 == PiCMMandatoryFilterCallback )
        {
          return PiCMMandatoryFilterCallback(a1, a2, a3, *(struct _SECURITY_SUBJECT_CONTEXT **)(a4 + 24));
        }
        else
        {
          return guard_dispatch_icall_no_overrides(a1);
        }
      }
    }
  }
  return v8;
}
