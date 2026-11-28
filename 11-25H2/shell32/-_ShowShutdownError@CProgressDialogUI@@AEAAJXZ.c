/*
 * XREFs of ?_ShowShutdownError@CProgressDialogUI@@AEAAJXZ @ 0x180388BD0
 * Callers:
 *     ?_DialogProc@CProgressDialogUI@@AEAAHPEAUHWND__@@I_K_J@Z @ 0x1801986FC (-_DialogProc@CProgressDialogUI@@AEAAHPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1?FreeLibrary@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x18013D394 (--1-$unique_storage@U-$resource_policy@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1-FreeLibrary@@YAH0@ZU-$int.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     memset_0 @ 0x180234148 (memset_0.c)
 *     TaskDialogIndirect @ 0x18058C3CC (TaskDialogIndirect.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CProgressDialogUI::_ShowShutdownError(CProgressDialogUI *this)
{
  HMODULE LibraryW; // rax
  FARPROC ProcAddress; // rax
  HRESULT v4; // eax
  unsigned int v5; // ebx
  HMODULE v7; // [rsp+30h] [rbp-69h] BYREF
  TASKDIALOGCONFIG pTaskConfig; // [rsp+40h] [rbp-59h] BYREF

  pTaskConfig.cbSize = 160;
  memset_0(&pTaskConfig.hwndParent, 0, 0x9CuLL);
  pTaskConfig.hwndParent = (HWND)*((_QWORD *)this + 35);
  pTaskConfig.hInstance = g_hinst;
  pTaskConfig.dwFlags = 0;
  pTaskConfig.pszWindowTitle = (PCWSTR)32915;
  pTaskConfig.pszMainInstruction = (PCWSTR)32923;
  pTaskConfig.hMainIcon = (HICON)65534;
  pTaskConfig.pszContent = (PCWSTR)32924;
  LibraryW = LoadLibraryW(L"comctl32.dll");
  v7 = LibraryW;
  if ( LibraryW && (ProcAddress = GetProcAddress(LibraryW, "TaskDialogInternal")) != 0LL )
    v4 = ((__int64 (__fastcall *)(TASKDIALOGCONFIG *, __int64, _QWORD))ProcAddress)(&pTaskConfig, 1LL, 0LL);
  else
    v4 = TaskDialogIndirect(&pTaskConfig, 0LL, 0LL, 0LL);
  v5 = v4;
  wil::details::unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,HINSTANCE__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,HINSTANCE__ *,0,std::nullptr_t>>(&v7);
  return v5;
}
