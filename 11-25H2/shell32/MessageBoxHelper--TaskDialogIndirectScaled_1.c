/*
 * XREFs of MessageBoxHelper::TaskDialogIndirectScaled_1 @ 0x1803923BC
 * Callers:
 *     ?_ShowElevationDialog@CFilePropSheetPage@@AEAAJPEAUHWND__@@@Z @ 0x1803A31B4 (-_ShowElevationDialog@CFilePropSheetPage@@AEAAJPEAUHWND__@@@Z.c)
 *     ?_ShowElevationDialog@@YAJPEAUHWND__@@@Z @ 0x180496E34 (-_ShowElevationDialog@@YAJPEAUHWND__@@@Z.c)
 *     ?_ShowElevationDialog@CMtPtLocal@@AEAAJXZ @ 0x1805C5458 (-_ShowElevationDialog@CMtPtLocal@@AEAAJXZ.c)
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1?FreeLibrary@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x18013D394 (--1-$unique_storage@U-$resource_policy@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1-FreeLibrary@@YAH0@ZU-$int.c)
 *     TaskDialogIndirect @ 0x18058C3CC (TaskDialogIndirect.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 MessageBoxHelper::TaskDialogIndirectScaled_1(
        TASKDIALOGCONFIG *pTaskConfig,
        int *pnButton,
        int *pnRadioButton,
        ...)
{
  HMODULE LibraryW; // rax
  FARPROC ProcAddress; // rax
  HRESULT v8; // eax
  unsigned int v9; // ebx
  HMODULE v11; // [rsp+58h] [rbp+20h] BYREF
  va_list va; // [rsp+58h] [rbp+20h]
  va_list va1; // [rsp+60h] [rbp+28h] BYREF

  va_start(va1, pnRadioButton);
  va_start(va, pnRadioButton);
  v11 = va_arg(va1, HMODULE);
  LibraryW = LoadLibraryW(L"comctl32.dll");
  v11 = LibraryW;
  if ( LibraryW && (ProcAddress = GetProcAddress(LibraryW, "TaskDialogInternal")) != 0LL )
    v8 = ((__int64 (__fastcall *)(TASKDIALOGCONFIG *, __int64, int *, int *, _QWORD))ProcAddress)(
           pTaskConfig,
           1LL,
           pnButton,
           pnRadioButton,
           0LL);
  else
    v8 = TaskDialogIndirect(pTaskConfig, pnButton, pnRadioButton, 0LL);
  v9 = v8;
  wil::details::unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,HINSTANCE__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,HINSTANCE__ *,0,std::nullptr_t>>((HMODULE *)va);
  return v9;
}
