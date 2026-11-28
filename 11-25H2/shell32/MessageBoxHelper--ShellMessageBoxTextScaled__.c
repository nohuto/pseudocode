/*
 * XREFs of MessageBoxHelper::ShellMessageBoxTextScaled__ @ 0x18025D9C4
 * Callers:
 *     ?_Callback@CCheckDiskDialog@@AEAAEW4_FMIFS_PACKET_TYPE@@KPEAX@Z @ 0x1801905B8 (-_Callback@CCheckDiskDialog@@AEAAEW4_FMIFS_PACKET_TYPE@@KPEAX@Z.c)
 *     ?FormatCallback@@YAEW4_FMIFS_PACKET_TYPE@@KPEAX@Z @ 0x18025F000 (-FormatCallback@@YAEW4_FMIFS_PACKET_TYPE@@KPEAX@Z.c)
 *     ?FormatDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x18025F150 (-FormatDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?HandleFormatCallbackLongTimeFormatPacket@CFormatEngine@@QEAAHPEBG@Z @ 0x18025F914 (-HandleFormatCallbackLongTimeFormatPacket@CFormatEngine@@QEAAHPEBG@Z.c)
 *     ?OnFormatCompleted@CFormatEngine@@QEAAXPEBG@Z @ 0x18026080C (-OnFormatCompleted@CFormatEngine@@QEAAXPEBG@Z.c)
 *     ?ShowFormatErrorMessage@CFormatEngine@@QEAAXW4_FMIFS_PACKET_TYPE@@IPEBG@Z @ 0x180261020 (-ShowFormatErrorMessage@CFormatEngine@@QEAAXW4_FMIFS_PACKET_TYPE@@IPEBG@Z.c)
 *     ?ShowFormatInitErrorDialog@@YAHHJPEAUHWND__@@HPEBG@Z @ 0x180261090 (-ShowFormatInitErrorDialog@@YAHHJPEAUHWND__@@HPEBG@Z.c)
 *     SHChkDskDriveEx @ 0x180263504 (SHChkDskDriveEx.c)
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1?FreeLibrary@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x18013D394 (--1-$unique_storage@U-$resource_policy@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1-FreeLibrary@@YAH0@ZU-$int.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall MessageBoxHelper::ShellMessageBoxTextScaled__(
        HINSTANCE hAppInst,
        HWND hWnd,
        LPCWSTR lpcText,
        LPCWSTR lpcTitle,
        UINT fuStyle)
{
  HMODULE LibraryW; // rax
  FARPROC ProcAddress; // rax
  int v11; // eax
  unsigned int v12; // ebx
  HMODULE v14; // [rsp+40h] [rbp-18h] BYREF

  LibraryW = LoadLibraryW(L"shlwapi.dll");
  v14 = LibraryW;
  if ( LibraryW && (ProcAddress = GetProcAddress(LibraryW, "ShellMessageBoxInternal")) != 0LL )
    v11 = ((__int64 (__fastcall *)(HINSTANCE, HWND, __int64, LPCWSTR, LPCWSTR, UINT))ProcAddress)(
            hAppInst,
            hWnd,
            1LL,
            lpcText,
            lpcTitle,
            fuStyle);
  else
    v11 = ShellMessageBoxW(hAppInst, hWnd, lpcText, lpcTitle, fuStyle);
  v12 = v11;
  wil::details::unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,HINSTANCE__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,HINSTANCE__ *,0,std::nullptr_t>>(&v14);
  return v12;
}
