/*
 * XREFs of MessageBoxHelper::TaskDialogIndirectScaled @ 0x180261530
 * Callers:
 *     ?HandleUnrecognizedFileSystem@@YAJPEAUHWND__@@PEAUIUnknown@@DPEAVCMountPoint@@@Z @ 0x18025F964 (-HandleUnrecognizedFileSystem@@YAJPEAUHWND__@@PEAUIUnknown@@DPEAVCMountPoint@@@Z.c)
 *     SHFormatDrive @ 0x1802637F0 (SHFormatDrive.c)
 *     ?ShowIndexerConfirmationMessage@@YAJPEAUHWND__@@PEBGII@Z @ 0x180467E5C (-ShowIndexerConfirmationMessage@@YAJPEAUHWND__@@PEBGII@Z.c)
 *     ?ShowNoIndexerInAppMessage@@YAJPEAUHWND__@@PEBGII@Z @ 0x180467FC8 (-ShowNoIndexerInAppMessage@@YAJPEAUHWND__@@PEBGII@Z.c)
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1?FreeLibrary@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x18013D394 (--1-$unique_storage@U-$resource_policy@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1-FreeLibrary@@YAH0@ZU-$int.c)
 *     TaskDialogIndirect @ 0x18058C3CC (TaskDialogIndirect.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 MessageBoxHelper::TaskDialogIndirectScaled(TASKDIALOGCONFIG *pTaskConfig, int *pnButton, __int64 a3, ...)
{
  HMODULE LibraryW; // rax
  FARPROC ProcAddress; // rax
  HRESULT v7; // eax
  unsigned int v8; // ebx
  HMODULE v10; // [rsp+58h] [rbp+20h] BYREF
  va_list va; // [rsp+58h] [rbp+20h]
  va_list va1; // [rsp+60h] [rbp+28h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v10 = va_arg(va1, HMODULE);
  LibraryW = LoadLibraryW(L"comctl32.dll");
  v10 = LibraryW;
  if ( LibraryW && (ProcAddress = GetProcAddress(LibraryW, "TaskDialogInternal")) != 0LL )
    v7 = ((__int64 (__fastcall *)(TASKDIALOGCONFIG *, __int64, int *))ProcAddress)(pTaskConfig, 1LL, pnButton);
  else
    v7 = TaskDialogIndirect(pTaskConfig, pnButton, 0LL, 0LL);
  v8 = v7;
  wil::details::unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,HINSTANCE__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,HINSTANCE__ *,0,std::nullptr_t>>((HMODULE *)va);
  return v8;
}
