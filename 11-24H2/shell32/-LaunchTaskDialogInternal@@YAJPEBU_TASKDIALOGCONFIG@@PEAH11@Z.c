/*
 * XREFs of ?LaunchTaskDialogInternal@@YAJPEBU_TASKDIALOGCONFIG@@PEAH11@Z @ 0x18024BA78
 * Callers:
 *     ?TaskDialog_Logoff@@YAJPEAUHWND__@@PEAUHINSTANCE__@@PEAH2@Z @ 0x18024BB34 (-TaskDialog_Logoff@@YAJPEAUHWND__@@PEAUHINSTANCE__@@PEAH2@Z.c)
 *     ?TaskDialog_Restart@@YAJPEAUHWND__@@PEAUHINSTANCE__@@PEAH2@Z @ 0x18024BC18 (-TaskDialog_Restart@@YAJPEAUHWND__@@PEAUHINSTANCE__@@PEAH2@Z.c)
 *     ?TaskDialog_Shutdown@@YAJPEAUHWND__@@PEAUHINSTANCE__@@PEAH2@Z @ 0x18024BCF4 (-TaskDialog_Shutdown@@YAJPEAUHWND__@@PEAUHINSTANCE__@@PEAH2@Z.c)
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1?FreeLibrary@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x180145E24 (--1-$unique_storage@U-$resource_policy@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1-FreeLibrary@@YAH0@ZU-$int.c)
 *     SHFusionTaskDialogIndirect @ 0x18057BD20 (SHFusionTaskDialogIndirect.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall LaunchTaskDialogInternal(const struct _TASKDIALOGCONFIG *a1, int *a2, int *a3, int *a4)
{
  unsigned int v6; // ebx
  HMODULE LibraryW; // rax
  FARPROC ProcAddress; // rax
  char v9; // di
  int *v11; // [rsp+58h] [rbp+20h] BYREF

  v11 = a4;
  v6 = -2147467263;
  LibraryW = LoadLibraryW(L"comctl32.dll");
  v11 = (int *)LibraryW;
  if ( LibraryW && (ProcAddress = GetProcAddress(LibraryW, "TaskDialogInternal")) != 0LL )
  {
    v9 = 1;
    v6 = ((__int64 (__fastcall *)(const struct _TASKDIALOGCONFIG *, __int64, int *))ProcAddress)(a1, 1LL, a2);
  }
  else
  {
    v9 = 0;
  }
  wil::details::unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,HINSTANCE__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,HINSTANCE__ *,0,std::nullptr_t>>((HMODULE *)&v11);
  if ( !v9 )
    return (unsigned int)SHFusionTaskDialogIndirect(a1, a2, 0LL);
  return v6;
}
