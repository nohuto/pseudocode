/*
 * XREFs of FindFirstFileExFromAppW @ 0x180118AA0
 * Callers:
 *     <none>
 * Callees:
 *     FindClose @ 0x18007E8F0 (FindClose.c)
 *     ??1last_error_context@wil@@QEAA@XZ @ 0x1800F73CC (--1last_error_context@wil@@QEAA@XZ.c)
 *     _anonymous_namespace_::CallUnbrokered__FindFirstFileExFromAppW_::_2_::_lambda_1___ @ 0x180126D5C (_anonymous_namespace_--CallUnbrokered__FindFirstFileExFromAppW_--_2_--_lambda_1___.c)
 *     _anonymous_namespace_::ShouldBrokerFromAppApi @ 0x180137A04 (_anonymous_namespace_--ShouldBrokerFromAppApi.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

HANDLE __stdcall FindFirstFileExFromAppW(
        LPCWSTR lpFileName,
        FINDEX_INFO_LEVELS fInfoLevelId,
        LPVOID lpFindFileData,
        FINDEX_SEARCH_OPS fSearchOp,
        LPVOID lpSearchFilter,
        DWORD dwAdditionalFlags)
{
  ULONG FirstFile; // ecx
  ULONG LastErrorValue; // ebx
  ULONG v8; // eax
  _BYTE v10[4]; // [rsp+40h] [rbp-39h] BYREF
  ULONG v11; // [rsp+44h] [rbp-35h]
  _QWORD v12[6]; // [rsp+48h] [rbp-31h] BYREF
  LPVOID v13; // [rsp+78h] [rbp-1h] BYREF
  LPCWSTR v14; // [rsp+80h] [rbp+7h] BYREF
  FINDEX_SEARCH_OPS v15; // [rsp+88h] [rbp+Fh] BYREF
  FINDEX_INFO_LEVELS v16; // [rsp+90h] [rbp+17h] BYREF
  HANDLE hFindFile; // [rsp+98h] [rbp+1Fh] BYREF

  v14 = lpFileName;
  v12[0] = &v14;
  v16 = fInfoLevelId;
  v12[1] = &v16;
  v12[2] = &v13;
  v12[3] = &v15;
  v12[4] = &lpSearchFilter;
  v12[5] = &dwAdditionalFlags;
  v13 = lpFindFileData;
  v15 = fSearchOp;
  hFindFile = (HANDLE)anonymous_namespace_::CallUnbrokered__FindFirstFileExFromAppW_::_2_::_lambda_1___(v12);
  if ( (char *)hFindFile - 1 > (char *)0xFFFFFFFFFFFFFFFDLL )
  {
    LastErrorValue = NtCurrentTeb()->LastErrorValue;
    if ( (unsigned __int8)anonymous_namespace_::ShouldBrokerFromAppApi(LastErrorValue) )
    {
      if ( (char *)hFindFile - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
      {
        v8 = NtCurrentTeb()->LastErrorValue;
        v10[0] = 0;
        v11 = v8;
        FindClose(hFindFile);
        wil::last_error_context::~last_error_context((wil::last_error_context *)v10);
      }
      hFindFile = (HANDLE)-1LL;
      FirstFile = BrokeredFindFirstFileExW(1LL, v14, (unsigned int)v16, v13, v15, dwAdditionalFlags, &hFindFile);
    }
    else
    {
      FirstFile = LastErrorValue;
    }
  }
  else
  {
    FirstFile = 0;
  }
  RtlSetLastWin32Error(FirstFile);
  return hFindFile;
}
