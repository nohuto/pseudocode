/*
 * XREFs of CreateFile2FromAppW @ 0x180105660
 * Callers:
 *     CreateFileFromAppW @ 0x18012DE50 (CreateFileFromAppW.c)
 * Callees:
 *     _anonymous_namespace_::CallUnbrokered__lambda_71a6ccce32c830289c46009100a53ef8___ @ 0x180105738 (_anonymous_namespace_--CallUnbrokered__lambda_71a6ccce32c830289c46009100a53ef8___.c)
 *     ?close_reset@?$close_invoke_helper@$00P6AHPEAX@Z$1?CloseHandle@@YAH0@ZPEAX@details@wil@@SAXPEAX@Z @ 0x1801258F4 (-close_reset@-$close_invoke_helper@$00P6AHPEAX@Z$1-CloseHandle@@YAH0@ZPEAX@details@wil@@SAXPEAX@.c)
 *     _anonymous_namespace_::ShouldBrokerFromAppApi @ 0x18012DCA4 (_anonymous_namespace_--ShouldBrokerFromAppApi.c)
 *     __security_check_cookie @ 0x180199420 (__security_check_cookie.c)
 */

HANDLE __stdcall CreateFile2FromAppW(
        LPCWSTR lpFileName,
        DWORD dwDesiredAccess,
        DWORD dwShareMode,
        DWORD dwCreationDisposition,
        LPCREATEFILE2_EXTENDED_PARAMETERS pCreateExParams)
{
  ULONG LastErrorValue; // ebx
  _QWORD v7[5]; // [rsp+40h] [rbp-21h] BYREF
  LPCREATEFILE2_EXTENDED_PARAMETERS v8; // [rsp+68h] [rbp+7h] BYREF
  LPCWSTR v9; // [rsp+70h] [rbp+Fh] BYREF
  DWORD v10; // [rsp+78h] [rbp+17h] BYREF
  DWORD v11; // [rsp+80h] [rbp+1Fh] BYREF
  DWORD v12; // [rsp+88h] [rbp+27h] BYREF
  __int64 v13; // [rsp+90h] [rbp+2Fh] BYREF

  LastErrorValue = 0;
  v8 = pCreateExParams;
  v7[0] = &v9;
  v7[1] = &v12;
  v7[2] = &v11;
  v7[3] = &v10;
  v9 = lpFileName;
  v7[4] = &v8;
  v12 = dwDesiredAccess;
  v11 = dwShareMode;
  v10 = dwCreationDisposition;
  v13 = anonymous_namespace_::CallUnbrokered__lambda_71a6ccce32c830289c46009100a53ef8___(v7);
  if ( ((v13 + 1) & 0xFFFFFFFFFFFFFFFEuLL) == 0 )
  {
    LastErrorValue = NtCurrentTeb()->LastErrorValue;
    if ( (unsigned __int8)anonymous_namespace_::ShouldBrokerFromAppApi(LastErrorValue) )
    {
      if ( (unsigned __int64)(v13 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
        wil::details::close_invoke_helper<1,int (*)(void *),&int CloseHandle(void *),void *>::close_reset();
      v13 = -1LL;
      LastErrorValue = BrokeredCreateFile2(1LL, v9, v12, v11, v10, v8, &v13);
    }
  }
  RtlSetLastWin32Error(LastErrorValue);
  return (HANDLE)v13;
}
