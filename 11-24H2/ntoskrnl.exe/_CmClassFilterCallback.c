/*
 * XREFs of _CmClassFilterCallback
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _CmGetDeviceRegProp
 *     _guard_dispatch_icall_no_overrides
 *     RtlEqualUnicodeString
 *     RtlInitUnicodeStringEx
 */

char __fastcall CmClassFilterCallback(_QWORD *a1, unsigned __int16 *a2, __int64 a3, __int64 a4)
{
  char v7; // bl
  const WCHAR *v8; // rdx
  unsigned int v10; // [rsp+40h] [rbp-69h] BYREF
  int v11; // [rsp+44h] [rbp-65h] BYREF
  UNICODE_STRING String2; // [rsp+48h] [rbp-61h] BYREF
  UNICODE_STRING DestinationString; // [rsp+58h] [rbp-51h] BYREF
  WCHAR SourceString[40]; // [rsp+70h] [rbp-39h] BYREF

  v10 = 0;
  v11 = 0;
  v7 = 0;
  DestinationString = 0LL;
  String2 = 0LL;
  if ( a4 )
  {
    v8 = *(const WCHAR **)a4;
    if ( !*(_QWORD *)a4
      || !*v8
      || RtlInitUnicodeStringEx(&DestinationString, v8) >= 0
      && (v10 = 78, (int)CmGetDeviceRegProp(a1, a2, 0LL, 9, &v11, SourceString, (int *)&v10, 0) >= 0)
      && v11 == 1
      && v10 >= 2
      && (SourceString[38] = 0, RtlInitUnicodeStringEx(&String2, SourceString) >= 0)
      && RtlEqualUnicodeString(&DestinationString, &String2, 1u) )
    {
      v7 = 1;
      if ( *(_QWORD *)(a4 + 8) )
      {
        return guard_dispatch_icall_no_overrides(a1);
      }
    }
  }
  return v7;
}
