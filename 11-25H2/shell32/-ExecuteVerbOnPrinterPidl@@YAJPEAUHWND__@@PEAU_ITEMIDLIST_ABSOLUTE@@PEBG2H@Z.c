/*
 * XREFs of ?ExecuteVerbOnPrinterPidl@@YAJPEAUHWND__@@PEAU_ITEMIDLIST_ABSOLUTE@@PEBG2H@Z @ 0x18025BF20
 * Callers:
 *     SHInvokePrinterCommandW @ 0x18025D1E0 (SHInvokePrinterCommandW.c)
 * Callees:
 *     ResultFromLastError @ 0x180220CB8 (ResultFromLastError.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     memset_0 @ 0x180234148 (memset_0.c)
 */

__int64 __fastcall ExecuteVerbOnPrinterPidl(
        HWND a1,
        struct _ITEMIDLIST_ABSOLUTE *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        int a5)
{
  BOOL v9; // eax
  unsigned int v10; // ecx
  SHELLEXECUTEINFOW pExecInfo; // [rsp+20h] [rbp-A8h] BYREF

  pExecInfo.cbSize = 112;
  memset_0(&pExecInfo.fMask, 0, 0x6CuLL);
  pExecInfo.lpVerb = a3;
  pExecInfo.hwnd = a1;
  pExecInfo.lpParameters = a4;
  pExecInfo.nShow = 1;
  pExecInfo.fMask = a5 != 0 ? 268 : 1048588;
  pExecInfo.lpIDList = a2;
  v9 = ShellExecuteExW(&pExecInfo);
  v10 = 0;
  if ( !v9 )
    return (unsigned int)ResultFromLastError();
  return v10;
}
