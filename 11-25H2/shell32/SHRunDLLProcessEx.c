/*
 * XREFs of SHRunDLLProcessEx @ 0x18027EF94
 * Callers:
 *     CPL_LaunchRunDLLProcess @ 0x18027FBB8 (CPL_LaunchRunDLLProcess.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x1800B27E8 (ResultFromKnownLastError.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     memset_0 @ 0x180234148 (memset_0.c)
 *     SHExecuteErrorMessageBox @ 0x18030D1A0 (SHExecuteErrorMessageBox.c)
 */

__int64 __fastcall SHRunDLLProcessEx(HWND a1, const WCHAR *a2, __int64 a3, __int64 a4, int a5, HINSTANCE a6)
{
  unsigned int v8; // edi
  ULONG fMask; // eax
  ULONG v10; // eax
  unsigned int Error; // ebx
  SHELLEXECUTEINFOW pExecInfo; // [rsp+30h] [rbp-D0h] BYREF
  WCHAR v14[64]; // [rsp+A0h] [rbp-60h] BYREF
  WCHAR Buffer[264]; // [rsp+120h] [rbp+20h] BYREF

  v8 = 0;
  if ( GetSystemDirectoryW(Buffer, 0x104u) && PathCchAppend(Buffer, 0x104uLL, L"rundll32.exe") >= 0 )
  {
    pExecInfo.cbSize = 112;
    memset_0(&pExecInfo.fMask, 0, 0x6CuLL);
    pExecInfo.hwnd = a1;
    pExecInfo.lpParameters = a2;
    pExecInfo.lpFile = Buffer;
    pExecInfo.nShow = 1;
    if ( a5 )
    {
      pExecInfo.lpVerb = L"runas";
      fMask = pExecInfo.fMask;
    }
    else
    {
      fMask = 1024;
    }
    v10 = fMask | 0x4000000;
    pExecInfo.fMask = v10;
    if ( a6 )
    {
      pExecInfo.hInstApp = a6;
      pExecInfo.fMask = v10 & 0xF7FFFBFF | 0x8000000;
    }
    v8 = ShellExecuteExW(&pExecInfo);
    if ( !v8 && !a5 )
    {
      Error = ResultFromKnownLastError();
      LoadStringW(g_hinst, 0x1041u, v14, 64);
      SHExecuteErrorMessageBox(1LL, pExecInfo.hwnd, Error, v14, pExecInfo.lpFile);
    }
  }
  return v8;
}
