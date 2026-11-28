/*
 * XREFs of RunAsNewUser_RunDLLW @ 0x1802482B0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     memset_0 @ 0x180234148 (memset_0.c)
 *     ?GetParameter@@YAJPEBGPEAURUNASNEWUSERPARAM@@@Z @ 0x1802474A8 (-GetParameter@@YAJPEBGPEAURUNASNEWUSERPARAM@@@Z.c)
 */

int __fastcall RunAsNewUser_RunDLLW(__int64 a1, __int64 a2, const WCHAR *a3, int a4)
{
  int result; // eax
  const WCHAR *v7; // rax
  const WCHAR *v8; // rax
  SHELLEXECUTEINFOW pExecInfo; // [rsp+20h] [rbp-E0h] BYREF
  _BYTE v10[112]; // [rsp+90h] [rbp-70h] BYREF
  char v11; // [rsp+100h] [rbp+0h] BYREF
  __int16 v12; // [rsp+308h] [rbp+208h] BYREF
  __int16 v13; // [rsp+B08h] [rbp+A08h] BYREF

  memset_0(v10, 0, 0xC80uLL);
  result = GetParameter(a3, (struct RUNASNEWUSERPARAM *)v10);
  if ( result >= 0 )
  {
    pExecInfo.cbSize = 112;
    memset_0(&pExecInfo.fMask, 0, 0x6CuLL);
    pExecInfo.nShow = a4;
    pExecInfo.lpFile = (LPCWSTR)&v11;
    v7 = (const WCHAR *)&v12;
    if ( !v12 )
      v7 = 0LL;
    pExecInfo.lpParameters = v7;
    v8 = (const WCHAR *)&v13;
    if ( !v13 )
      v8 = 0LL;
    pExecInfo.lpDirectory = v8;
    return ShellExecuteExW(&pExecInfo);
  }
  return result;
}
