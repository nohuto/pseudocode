/*
 * XREFs of MessageBoxHelper::TaskDialogIndirectScaled_0 @ 0x180381AE0
 * Callers:
 *     ?ShowDialog@CConflictResolutionDlg@@SAJPEBUCONFIRM_CONFLICT_PARAMS@@PEAUISyncMgrConflictItems@@PEAUCONFIRM_CONFLICT_RESULT@@PEAPEAUISyncMgrConflictResolutionItems@@@Z @ 0x180381800 (-ShowDialog@CConflictResolutionDlg@@SAJPEBUCONFIRM_CONFLICT_PARAMS@@PEAUISyncMgrConflictItems@@P.c)
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1?FreeLibrary@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x18013D394 (--1-$unique_storage@U-$resource_policy@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1-FreeLibrary@@YAH0@ZU-$int.c)
 *     TaskDialogIndirect @ 0x18058C3CC (TaskDialogIndirect.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall MessageBoxHelper::TaskDialogIndirectScaled_0(
        TASKDIALOGCONFIG *pTaskConfig,
        int *pnButton,
        HMODULE a3,
        BOOL *a4)
{
  HMODULE LibraryW; // rax
  FARPROC ProcAddress; // rax
  HRESULT v9; // eax
  unsigned int v10; // ebx
  HMODULE v12; // [rsp+50h] [rbp+18h] BYREF

  v12 = a3;
  LibraryW = LoadLibraryW(L"comctl32.dll");
  v12 = LibraryW;
  if ( LibraryW && (ProcAddress = GetProcAddress(LibraryW, "TaskDialogInternal")) != 0LL )
    v9 = ((__int64 (__fastcall *)(TASKDIALOGCONFIG *, __int64, int *))ProcAddress)(pTaskConfig, 1LL, pnButton);
  else
    v9 = TaskDialogIndirect(pTaskConfig, pnButton, 0LL, a4);
  v10 = v9;
  wil::details::unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,HINSTANCE__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,HINSTANCE__ *,0,std::nullptr_t>>(&v12);
  return v10;
}
