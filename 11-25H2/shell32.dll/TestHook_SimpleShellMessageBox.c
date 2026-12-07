/*
 * XREFs of TestHook_SimpleShellMessageBox
 * Callers:
 *     ReportNavigationRestriction
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1?FreeLibrary@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 *     TaskDialogIndirect
 */

__int64 __fastcall TestHook_SimpleShellMessageBox(HWND a1, const WCHAR *a2, const WCHAR *a3)
{
  HMODULE LibraryW; // rax
  FARPROC ProcAddress; // rax
  HRESULT v8; // eax
  unsigned int v9; // ebx
  HMODULE v11; // [rsp+30h] [rbp-79h] BYREF
  TASKDIALOGCONFIG pTaskConfig; // [rsp+40h] [rbp-69h] BYREF

  pTaskConfig.cbSize = 160;
  memset_0(&pTaskConfig.hwndParent, 0, 0x9CuLL);
  pTaskConfig.dwFlags = 1;
  pTaskConfig.pfCallback = s_TaskDialogCallback;
  pTaskConfig.hwndParent = a1;
  pTaskConfig.nDefaultButton = 1;
  pTaskConfig.pszWindowTitle = a3;
  pTaskConfig.pszContent = a2;
  pTaskConfig.hMainIcon = (HICON)0xFFFF;
  LibraryW = LoadLibraryW(L"comctl32.dll");
  v11 = LibraryW;
  if ( LibraryW && (ProcAddress = GetProcAddress(LibraryW, "TaskDialogInternal")) != 0LL )
  {
    v8 = ProcAddress(&pTaskConfig, 1LL, 0LL);
  }
  else
  {
    v8 = TaskDialogIndirect(&pTaskConfig, 0LL, 0LL, 0LL);
  }
  v9 = v8;
  wil::details::unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,HINSTANCE__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,HINSTANCE__ *,0,std::nullptr_t>>(&v11);
  return v9;
}
