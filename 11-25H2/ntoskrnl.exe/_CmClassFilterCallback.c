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

char __fastcall CmClassFilterCallback(_QWORD *a1, const wchar_t *a2, unsigned int a3, __int64 a4)
{
  char v8; // bl
  const WCHAR *v9; // rdx
  unsigned int v11; // [rsp+40h] [rbp-69h] BYREF
  int v12; // [rsp+44h] [rbp-65h] BYREF
  UNICODE_STRING String2; // [rsp+48h] [rbp-61h] BYREF
  UNICODE_STRING DestinationString; // [rsp+58h] [rbp-51h] BYREF
  WCHAR SourceString[40]; // [rsp+70h] [rbp-39h] BYREF

  v11 = 0;
  v12 = 0;
  v8 = 0;
  DestinationString = 0LL;
  String2 = 0LL;
  if ( a4 )
  {
    v9 = *(const WCHAR **)a4;
    if ( !*(_QWORD *)a4
      || !*v9
      || RtlInitUnicodeStringEx(&DestinationString, v9) >= 0
      && (v11 = 78, (int)CmGetDeviceRegProp(a1, a2, 0LL, 9, &v12, SourceString, (int *)&v11, 0) >= 0)
      && v12 == 1
      && v11 >= 2
      && (SourceString[38] = 0, RtlInitUnicodeStringEx(&String2, SourceString) >= 0)
      && RtlEqualUnicodeString(&DestinationString, &String2, 1u) )
    {
      v8 = 1;
      if ( *(_QWORD *)(a4 + 8) )
      {
        return guard_dispatch_icall_no_overrides((__int64)a1, a2, a3, *(_QWORD *)(a4 + 16));
      }
    }
  }
  return v8;
}
