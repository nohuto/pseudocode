/*
 * XREFs of MoveFileFromAppW @ 0x180137CF0
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$unique_any_array_ptr@PEAGU?$function_deleter@P6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@Z@wil@@Uempty_deleter@2@_K@wil@@QEAA@PEAPEAG_K@Z @ 0x18012F43C (--0-$unique_any_array_ptr@PEAGU-$function_deleter@P6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@Z@wil@@Uemp.c)
 *     _anonymous_namespace_::CallUnbrokered__MoveFileFromAppW_::_1_::_lambda_1___ @ 0x18013788C (_anonymous_namespace_--CallUnbrokered__MoveFileFromAppW_--_1_--_lambda_1___.c)
 *     _anonymous_namespace_::ShouldBrokerFromAppApi @ 0x180137A04 (_anonymous_namespace_--ShouldBrokerFromAppApi.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

BOOL __stdcall MoveFileFromAppW(LPCWSTR lpExistingFileName, LPCWSTR lpNewFileName)
{
  ULONG LastErrorValue; // ebx
  LPCWSTR **v3; // rax
  __int64 v5; // [rsp+20h] [rbp-38h] BYREF
  LPCWSTR v6; // [rsp+30h] [rbp-28h] BYREF
  LPCWSTR v7; // [rsp+38h] [rbp-20h] BYREF

  v7 = lpExistingFileName;
  v6 = lpNewFileName;
  LastErrorValue = 0;
  v3 = (LPCWSTR **)wil::unique_any_array_ptr<unsigned short *,wil::function_deleter<void * (*)(void *),&void * LocalFree(void *)>,wil::empty_deleter,unsigned __int64>::unique_any_array_ptr<unsigned short *,wil::function_deleter<void * (*)(void *),&void * LocalFree(void *)>,wil::empty_deleter,unsigned __int64>(
                     &v5,
                     (__int64)&v7,
                     (__int64)&v6);
  if ( !(unsigned int)anonymous_namespace_::CallUnbrokered__MoveFileFromAppW_::_1_::_lambda_1___(v3) )
  {
    LastErrorValue = NtCurrentTeb()->LastErrorValue;
    if ( anonymous_namespace_::ShouldBrokerFromAppApi(LastErrorValue) )
      LastErrorValue = BrokeredMoveFileExW(1LL, v7, v6);
  }
  RtlSetLastWin32Error(LastErrorValue);
  return LastErrorValue == 0;
}
