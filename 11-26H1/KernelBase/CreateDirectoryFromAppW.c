/*
 * XREFs of CreateDirectoryFromAppW @ 0x180137B20
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$unique_any_array_ptr@PEAGU?$function_deleter@P6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@Z@wil@@Uempty_deleter@2@_K@wil@@QEAA@PEAPEAG_K@Z @ 0x18012F43C (--0-$unique_any_array_ptr@PEAGU-$function_deleter@P6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@Z@wil@@Uemp.c)
 *     _anonymous_namespace_::CallUnbrokered__CreateDirectoryFromAppW_::_1_::_lambda_1___ @ 0x1801377C8 (_anonymous_namespace_--CallUnbrokered__CreateDirectoryFromAppW_--_1_--_lambda_1___.c)
 *     _anonymous_namespace_::ShouldBrokerFromAppApi @ 0x180137A04 (_anonymous_namespace_--ShouldBrokerFromAppApi.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

BOOL __stdcall CreateDirectoryFromAppW(LPCWSTR lpPathName, LPSECURITY_ATTRIBUTES lpSecurityAttributes)
{
  ULONG LastErrorValue; // ebx
  _QWORD *v3; // rax
  __int64 v5; // [rsp+20h] [rbp-38h] BYREF
  LPSECURITY_ATTRIBUTES v6; // [rsp+30h] [rbp-28h] BYREF
  LPCWSTR v7; // [rsp+38h] [rbp-20h] BYREF

  v7 = lpPathName;
  v6 = lpSecurityAttributes;
  LastErrorValue = 0;
  v3 = wil::unique_any_array_ptr<unsigned short *,wil::function_deleter<void * (*)(void *),&void * LocalFree(void *)>,wil::empty_deleter,unsigned __int64>::unique_any_array_ptr<unsigned short *,wil::function_deleter<void * (*)(void *),&void * LocalFree(void *)>,wil::empty_deleter,unsigned __int64>(
         &v5,
         (__int64)&v7,
         (__int64)&v6);
  if ( !(unsigned int)anonymous_namespace_::CallUnbrokered__CreateDirectoryFromAppW_::_1_::_lambda_1___((__int64)v3) )
  {
    LastErrorValue = NtCurrentTeb()->LastErrorValue;
    if ( anonymous_namespace_::ShouldBrokerFromAppApi(LastErrorValue) )
      LastErrorValue = BrokeredCreateDirectoryW(1LL, v7, v6);
  }
  RtlSetLastWin32Error(LastErrorValue);
  return LastErrorValue == 0;
}
