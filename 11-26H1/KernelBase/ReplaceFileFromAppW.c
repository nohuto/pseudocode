/*
 * XREFs of ReplaceFileFromAppW @ 0x180137E40
 * Callers:
 *     <none>
 * Callees:
 *     _anonymous_namespace_::CallUnbrokered__ReplaceFileFromAppW_::_1_::_lambda_1___ @ 0x180137918 (_anonymous_namespace_--CallUnbrokered__ReplaceFileFromAppW_--_1_--_lambda_1___.c)
 *     _lambda_f8ea6686f021c3d6896bb9c6d40305e8_::_lambda_f8ea6686f021c3d6896bb9c6d40305e8_ @ 0x1801379D0 (_lambda_f8ea6686f021c3d6896bb9c6d40305e8_--_lambda_f8ea6686f021c3d6896bb9c6d40305e8_.c)
 *     _anonymous_namespace_::ShouldBrokerFromAppApi @ 0x180137A04 (_anonymous_namespace_--ShouldBrokerFromAppApi.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

BOOL __stdcall ReplaceFileFromAppW(
        LPCWSTR lpReplacedFileName,
        LPCWSTR lpReplacementFileName,
        LPCWSTR lpBackupFileName,
        DWORD dwReplaceFlags,
        LPVOID lpExclude,
        LPVOID lpReserved)
{
  ULONG LastErrorValue; // ebx
  _QWORD *v7; // rax
  _QWORD v9[6]; // [rsp+40h] [rbp-39h] BYREF
  LPCWSTR v10; // [rsp+70h] [rbp-9h] BYREF
  LPCWSTR v11; // [rsp+78h] [rbp-1h] BYREF
  LPCWSTR v12; // [rsp+80h] [rbp+7h] BYREF
  LPVOID v13; // [rsp+88h] [rbp+Fh] BYREF
  LPVOID v14; // [rsp+90h] [rbp+17h] BYREF
  DWORD v15; // [rsp+98h] [rbp+1Fh] BYREF

  LastErrorValue = 0;
  v14 = lpExclude;
  v13 = lpReserved;
  v12 = lpReplacedFileName;
  v11 = lpReplacementFileName;
  v10 = lpBackupFileName;
  v15 = dwReplaceFlags;
  v7 = lambda_f8ea6686f021c3d6896bb9c6d40305e8_::_lambda_f8ea6686f021c3d6896bb9c6d40305e8_(
         v9,
         (__int64)&v12,
         (__int64)&v11,
         (__int64)&v10,
         (__int64)&v15,
         (__int64)&v14,
         (__int64)&v13);
  if ( !(unsigned int)anonymous_namespace_::CallUnbrokered__ReplaceFileFromAppW_::_1_::_lambda_1___((__int64)v7) )
  {
    LastErrorValue = NtCurrentTeb()->LastErrorValue;
    if ( anonymous_namespace_::ShouldBrokerFromAppApi(LastErrorValue) )
      LastErrorValue = BrokeredReplaceFileW(1LL, v12, v11, v10, v15);
  }
  RtlSetLastWin32Error(LastErrorValue);
  return LastErrorValue == 0;
}
