/*
 * XREFs of CreateFile2FromAppW @ 0x18010C380
 * Callers:
 *     CreateFileFromAppW @ 0x180137BC0 (CreateFileFromAppW.c)
 * Callees:
 *     _anonymous_namespace_::CallUnbrokered__CreateFile2FromAppW_::_2_::_lambda_1___ @ 0x180127330 (_anonymous_namespace_--CallUnbrokered__CreateFile2FromAppW_--_2_--_lambda_1___.c)
 *     ?close_reset@?$close_invoke_helper@$00P6AHPEAX@Z$1?CloseHandle@@YAH0@ZPEAX@details@wil@@SAXPEAX@Z @ 0x18012AB44 (-close_reset@-$close_invoke_helper@$00P6AHPEAX@Z$1-CloseHandle@@YAH0@ZPEAX@details@wil@@SAXPEAX@.c)
 *     _anonymous_namespace_::ShouldBrokerFromAppApi @ 0x180137A04 (_anonymous_namespace_--ShouldBrokerFromAppApi.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

HANDLE __stdcall CreateFile2FromAppW(
        LPCWSTR lpFileName,
        DWORD dwDesiredAccess,
        DWORD dwShareMode,
        DWORD dwCreationDisposition,
        LPCREATEFILE2_EXTENDED_PARAMETERS pCreateExParams)
{
  ULONG LastErrorValue; // ebx
  ULONG v6; // ecx
  _QWORD v8[5]; // [rsp+40h] [rbp-21h] BYREF
  LPCREATEFILE2_EXTENDED_PARAMETERS v9; // [rsp+68h] [rbp+7h] BYREF
  LPCWSTR v10; // [rsp+70h] [rbp+Fh] BYREF
  DWORD v11; // [rsp+78h] [rbp+17h] BYREF
  DWORD v12; // [rsp+80h] [rbp+1Fh] BYREF
  DWORD v13; // [rsp+88h] [rbp+27h] BYREF
  __int64 v14; // [rsp+90h] [rbp+2Fh] BYREF

  v9 = pCreateExParams;
  v8[0] = &v10;
  v8[1] = &v13;
  v8[2] = &v12;
  v8[3] = &v11;
  v10 = lpFileName;
  v8[4] = &v9;
  v13 = dwDesiredAccess;
  v12 = dwShareMode;
  v11 = dwCreationDisposition;
  v14 = anonymous_namespace_::CallUnbrokered__CreateFile2FromAppW_::_2_::_lambda_1___(v8);
  if ( (unsigned __int64)(v14 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
  {
    v6 = 0;
  }
  else
  {
    LastErrorValue = NtCurrentTeb()->LastErrorValue;
    if ( (unsigned __int8)anonymous_namespace_::ShouldBrokerFromAppApi(LastErrorValue) )
    {
      if ( (unsigned __int64)(v14 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
        wil::details::close_invoke_helper<1,int (*)(void *),&int CloseHandle(void *),void *>::close_reset();
      v14 = -1LL;
      v6 = BrokeredCreateFile2(1LL, v10, v13, v12, v11, v9, &v14);
    }
    else
    {
      v6 = LastErrorValue;
    }
  }
  RtlSetLastWin32Error(v6);
  return (HANDLE)v14;
}
