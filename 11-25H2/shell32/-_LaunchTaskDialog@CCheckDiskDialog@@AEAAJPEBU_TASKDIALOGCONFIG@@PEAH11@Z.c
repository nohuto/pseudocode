/*
 * XREFs of ?_LaunchTaskDialog@CCheckDiskDialog@@AEAAJPEBU_TASKDIALOGCONFIG@@PEAH11@Z @ 0x180262670
 * Callers:
 *     ?Show@CCheckDiskDialog@@UEAAJPEAUHWND__@@PEBG@Z @ 0x180260E80 (-Show@CCheckDiskDialog@@UEAAJPEAUHWND__@@PEBG@Z.c)
 *     ?_OnInUseQueryUser@CCheckDiskDialog@@AEAAJPEAH@Z @ 0x180262994 (-_OnInUseQueryUser@CCheckDiskDialog@@AEAAJPEAH@Z.c)
 *     ?_OnNeedRestartQueryUser@CCheckDiskDialog@@AEAAJPEAH@Z @ 0x180262AAC (-_OnNeedRestartQueryUser@CCheckDiskDialog@@AEAAJPEAH@Z.c)
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1?FreeLibrary@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x18013D394 (--1-$unique_storage@U-$resource_policy@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1-FreeLibrary@@YAH0@ZU-$int.c)
 *     SHFusionTaskDialogIndirect @ 0x18058C2D0 (SHFusionTaskDialogIndirect.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CCheckDiskDialog::_LaunchTaskDialog(
        CCheckDiskDialog *this,
        const struct _TASKDIALOGCONFIG *a2,
        int *a3,
        int *a4)
{
  unsigned int v7; // ebx
  HMODULE LibraryW; // rax
  FARPROC ProcAddress; // rax
  char v10; // di
  CCheckDiskDialog *v12; // [rsp+50h] [rbp+8h] BYREF

  v12 = this;
  v7 = -2147467263;
  LibraryW = LoadLibraryW(L"comctl32.dll");
  v12 = (CCheckDiskDialog *)LibraryW;
  if ( LibraryW && (ProcAddress = GetProcAddress(LibraryW, "TaskDialogInternal")) != 0LL )
  {
    v10 = 1;
    v7 = ((__int64 (__fastcall *)(const struct _TASKDIALOGCONFIG *, __int64, int *, int *, _QWORD))ProcAddress)(
           a2,
           1LL,
           a3,
           a4,
           0LL);
  }
  else
  {
    v10 = 0;
  }
  wil::details::unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,HINSTANCE__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,HINSTANCE__ *,0,std::nullptr_t>>((HMODULE *)&v12);
  if ( !v10 )
    return (unsigned int)SHFusionTaskDialogIndirect(a2, a3, a4);
  return v7;
}
