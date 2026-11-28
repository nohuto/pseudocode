/*
 * XREFs of ?_ShowCorruptVolumeTaskDialog@CAutoPlayParams@@AEAAJPEAVCMountPoint@@PEAH@Z @ 0x1803061C0
 * Callers:
 *     ?Init@CAutoPlayParams@@QEAAJPEAVCMountPoint@@PEBGK@Z @ 0x18030107C (-Init@CAutoPlayParams@@QEAAJPEAVCMountPoint@@PEBGK@Z.c)
 * Callees:
 *     SHFormatResMessageArgAlloc @ 0x1800B2030 (SHFormatResMessageArgAlloc.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1?FreeLibrary@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x18013D394 (--1-$unique_storage@U-$resource_policy@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1-FreeLibrary@@YAH0@ZU-$int.c)
 *     ?GetDisplayName@CMountPoint@@QEAAJPEAGK@Z @ 0x1801AB514 (-GetDisplayName@CMountPoint@@QEAAJPEAGK@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     memset_0 @ 0x180234148 (memset_0.c)
 *     WPP_SF_S @ 0x18025B8A0 (WPP_SF_S.c)
 *     TaskDialogIndirect @ 0x18058C3CC (TaskDialogIndirect.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CAutoPlayParams::_ShowCorruptVolumeTaskDialog(const wchar_t **this, struct CMountPoint *a2, int *a3)
{
  int DisplayName; // ebx
  HMODULE LibraryW; // rax
  FARPROC ProcAddress; // rax
  HRESULT v9; // eax
  HMODULE v11; // [rsp+30h] [rbp-D0h] BYREF
  HLOCAL hMem; // [rsp+38h] [rbp-C8h] BYREF
  TASKDIALOGCONFIG pTaskConfig; // [rsp+40h] [rbp-C0h] BYREF
  char v14[528]; // [rsp+E0h] [rbp-20h] BYREF

  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    WPP_SF_S(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0xCu,
      (__int64)&WPP_33560c048e893e2348e3017840807e30_Traceguids,
      this[3]);
  DisplayName = CMountPoint::GetDisplayName(a2, v14, 0x104u);
  if ( DisplayName >= 0 )
  {
    hMem = 0LL;
    DisplayName = SHFormatResMessageArgAlloc(g_hinst, 0x4481u, (WCHAR *)&hMem, v14);
    if ( DisplayName >= 0 )
    {
      pTaskConfig.cbSize = 160;
      memset_0(&pTaskConfig.hwndParent, 0, 0x9CuLL);
      pTaskConfig.hwndParent = 0LL;
      pTaskConfig.hInstance = g_hinst;
      pTaskConfig.dwFlags = 24;
      pTaskConfig.cButtons = 2;
      pTaskConfig.pButtons = (const TASKDIALOG_BUTTON *)&unk_18069A528;
      pTaskConfig.nDefaultButton = 1;
      pTaskConfig.pszWindowTitle = (PCWSTR)17536;
      pTaskConfig.pszMainInstruction = (PCWSTR)hMem;
      pTaskConfig.hMainIcon = (HICON)8;
      pTaskConfig.pszContent = (PCWSTR)17538;
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
        WPP_SF_S(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0xDu,
          (__int64)&WPP_33560c048e893e2348e3017840807e30_Traceguids,
          this[3]);
      LibraryW = LoadLibraryW(L"comctl32.dll");
      v11 = LibraryW;
      if ( LibraryW && (ProcAddress = GetProcAddress(LibraryW, "TaskDialogInternal")) != 0LL )
        v9 = ((__int64 (__fastcall *)(TASKDIALOGCONFIG *, __int64, int *, _QWORD, _QWORD))ProcAddress)(
               &pTaskConfig,
               1LL,
               a3,
               0LL,
               0LL);
      else
        v9 = TaskDialogIndirect(&pTaskConfig, a3, 0LL, 0LL);
      DisplayName = v9;
      wil::details::unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,HINSTANCE__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,HINSTANCE__ *,0,std::nullptr_t>>(&v11);
      LocalFree(hMem);
    }
  }
  return (unsigned int)DisplayName;
}
