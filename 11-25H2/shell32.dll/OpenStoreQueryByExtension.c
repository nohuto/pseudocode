/*
 * XREFs of OpenStoreQueryByExtension
 * Callers:
 *     ?InvokeCommand@COpenWithMenu@@EEAAJPEAU_CMINVOKECOMMANDINFO@@@Z
 *     ?InvokeSearchStoreCommand@@YAJPEAUIUnknown@@0PEAUIShellItemArray@@PEAUIBindCtx@@@Z
 * Callees:
 *     ?_Fire_CommandHandlerInvokeTelemetry@@YAXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_INVOCATION_LOCATION@@W4RIBBON_VISIBILITY@@W4EXPLORER_COMMAND_SQM_SELECTED_STATE@@PEAUIShellItem@@PEAUIUnknown@@K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 *     memset_0
 *     ResultFromKnownLastError
 */

__int64 __fastcall OpenStoreQueryByExtension(IUnknown *a1, __int64 a2, __int64 a3)
{
  int v5; // eax
  __int64 v6; // r10
  unsigned int v7; // ebx
  __int64 v8; // r9
  __int64 v9; // rdx
  int v10; // eax
  signed int Error; // eax
  SHELLEXECUTEINFOW pExecInfo; // [rsp+40h] [rbp-118h] BYREF
  unsigned __int16 v14[72]; // [rsp+B0h] [rbp-A8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+158h] [rbp+0h]

  _Fire_CommandHandlerInvokeTelemetry(12388, 0, a3, 2, a2, a1, 1);
  v5 = StringCchCopyW((char *)v14, 65LL, (char *)L"ms-windows-store:Assoc?fileext=");
  v7 = v5;
  if ( v5 < 0 )
  {
    v8 = (unsigned int)v5;
    v9 = (unsigned int)(v6 + 55);
LABEL_11:
    wil::details::in1diag3::Return_Hr(retaddr, v9, (__int64)"shell\\shell32\\openwithmenu.cpp", (const char *)v8);
    return v7;
  }
  if ( a3 == -2 )
  {
    v7 = -2147467259;
    v9 = (unsigned int)(a3 + 126);
    v8 = 2147500037LL;
    goto LABEL_11;
  }
  v10 = StringCchCatW(v14, v6, (char *)(a3 + 2));
  v7 = v10;
  if ( v10 < 0 )
  {
    v8 = (unsigned int)v10;
    v9 = 125LL;
    goto LABEL_11;
  }
  pExecInfo.cbSize = 112;
  memset_0(&pExecInfo.fMask, 0, 0x6CuLL);
  pExecInfo.nShow = 1;
  pExecInfo.lpFile = v14;
  pExecInfo.fMask = 0x8000000;
  pExecInfo.hInstApp = (HINSTANCE)a1;
  if ( ShellExecuteExW(&pExecInfo) )
  {
    return 0;
  }
  else
  {
    Error = ResultFromKnownLastError();
    v7 = Error;
    if ( Error < 0 )
    {
      v8 = (unsigned int)Error;
      v9 = 134LL;
      goto LABEL_11;
    }
  }
  return v7;
}
