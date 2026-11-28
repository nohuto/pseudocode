/*
 * XREFs of ?ShowSecurityZoneDialog@CSecurityZoneChecker@@UEAAJKKPEBGPEAUHWND__@@PEAUIUnknown@@PEAH@Z @ 0x18045A860
 * Callers:
 *     ?_CheckSecurityZonesStepTwo@CSecurityZoneChecker@@AEAAJKKAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@0PEAUHWND__@@PEAUIUnknown@@@Z @ 0x18045AAC4 (-_CheckSecurityZonesStepTwo@CSecurityZoneChecker@@AEAAJKKAEAV-$NativeString@V-$CoTaskMemPolicy@G.c)
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1?FreeLibrary@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x18013D394 (--1-$unique_storage@U-$resource_policy@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1-FreeLibrary@@YAH0@ZU-$int.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     memset_0 @ 0x180234148 (memset_0.c)
 *     TaskDialogIndirect @ 0x18058C3CC (TaskDialogIndirect.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CSecurityZoneChecker::ShowSecurityZoneDialog(
        CSecurityZoneChecker *this,
        int a2,
        int a3,
        const unsigned __int16 *a4,
        HWND a5,
        IUnknown *punk,
        int *pnButton)
{
  HWND v9; // rdi
  char *v10; // rbx
  unsigned int v11; // eax
  unsigned __int64 v12; // rcx
  const TASKDIALOG_BUTTON *v13; // rdx
  TASKDIALOG_COMMON_BUTTON_FLAGS v14; // ecx
  int v15; // eax
  HMODULE LibraryW; // rax
  FARPROC ProcAddress; // rax
  HRESULT v18; // eax
  unsigned int v19; // ebx
  HMODULE v21; // [rsp+38h] [rbp-91h] BYREF
  HWND phwnd; // [rsp+40h] [rbp-89h] BYREF
  TASKDIALOGCONFIG pTaskConfig; // [rsp+48h] [rbp-81h] BYREF

  v9 = a5;
  phwnd = a5;
  if ( pnButton )
    *pnButton = 0;
  v10 = 0LL;
  v11 = 0;
  while ( v11 < 0xA )
  {
    v12 = (unsigned __int64)v11 << 6;
    if ( a2 == *(_DWORD *)((char *)&unk_18075CB10 + v12) && a3 == *(_DWORD *)((char *)&unk_18075CB10 + v12 + 4) )
      v10 = (char *)&unk_18075CB10 + v12;
    ++v11;
    if ( v10 )
      goto LABEL_11;
  }
  v10 = (char *)&unk_18075CB10 + (a3 != 1 ? 0x40 : 0);
LABEL_11:
  if ( !a5 )
  {
    IUnknown_GetWindow(punk, &phwnd);
    v9 = phwnd;
  }
  pTaskConfig.cbSize = 160;
  memset_0(&pTaskConfig.hwndParent, 0, 0x9CuLL);
  pTaskConfig.hwndParent = v9;
  pTaskConfig.hInstance = g_hinst;
  pTaskConfig.dwFlags = 1;
  v13 = (const TASKDIALOG_BUTTON *)*((_QWORD *)v10 + 6);
  if ( a3 == 1 )
    v14 = 9 - (v13 != 0LL);
  else
    v14 = v13 == 0LL ? 0x20 : 0;
  pTaskConfig.dwCommonButtons = v14;
  pTaskConfig.pszWindowTitle = (PCWSTR)50257;
  pTaskConfig.hMainIcon = (HICON)65530;
  pTaskConfig.pszMainInstruction = (PCWSTR)*((_QWORD *)v10 + 1);
  pTaskConfig.pszContent = (PCWSTR)*((_QWORD *)v10 + 2);
  pTaskConfig.cButtons = *((_DWORD *)v10 + 14);
  pTaskConfig.pButtons = v13;
  v15 = 0;
  if ( a3 == 1 )
    v15 = 2;
  pTaskConfig.nDefaultButton = v15;
  pTaskConfig.pszExpandedInformation = a4;
  pTaskConfig.pszExpandedControlText = (PCWSTR)*((_QWORD *)v10 + 3);
  pTaskConfig.pszCollapsedControlText = (PCWSTR)*((_QWORD *)v10 + 4);
  pTaskConfig.pszFooter = (PCWSTR)*((_QWORD *)v10 + 5);
  pTaskConfig.pfCallback = (PFTASKDIALOGCALLBACK)CSecurityZoneChecker::_ZoneDialogCallBack;
  LibraryW = LoadLibraryW(L"comctl32.dll");
  v21 = LibraryW;
  if ( LibraryW && (ProcAddress = GetProcAddress(LibraryW, "TaskDialogInternal")) != 0LL )
    v18 = ((__int64 (__fastcall *)(TASKDIALOGCONFIG *, __int64, int *))ProcAddress)(&pTaskConfig, 1LL, pnButton);
  else
    v18 = TaskDialogIndirect(&pTaskConfig, pnButton, 0LL, 0LL);
  v19 = v18;
  wil::details::unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,HINSTANCE__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,HINSTANCE__ *,0,std::nullptr_t>>(&v21);
  return v19;
}
