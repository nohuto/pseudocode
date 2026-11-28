/*
 * XREFs of MessageBoxHelper::ShellMessageBoxTextScaled_unsigned_short_const____0 @ 0x180304F74
 * Callers:
 *     ?_ExecErrorMsgBox@@YAXPEAUHWND__@@PEBG1K@Z @ 0x1803058A8 (-_ExecErrorMsgBox@@YAXPEAUHWND__@@PEBG1K@Z.c)
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1?FreeLibrary@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x180145E24 (--1-$unique_storage@U-$resource_policy@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1-FreeLibrary@@YAH0@ZU-$int.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall MessageBoxHelper::ShellMessageBoxTextScaled_unsigned_short_const____0(
        HMODULE a1,
        HWND a2,
        const WCHAR *a3,
        const WCHAR *a4,
        __int64 a5,
        __int64 a6)
{
  HINSTANCE v9; // rbp
  HMODULE LibraryW; // rax
  FARPROC ProcAddress; // rax
  int v12; // eax
  unsigned int v13; // ebx
  HMODULE v15; // [rsp+50h] [rbp+8h] BYREF

  v15 = a1;
  v9 = g_hinst;
  LibraryW = LoadLibraryW(L"shlwapi.dll");
  v15 = LibraryW;
  if ( LibraryW && (ProcAddress = GetProcAddress(LibraryW, "ShellMessageBoxInternal")) != 0LL )
    v12 = ((__int64 (__fastcall *)(HINSTANCE, HWND, __int64, const WCHAR *, const WCHAR *, int, __int64))ProcAddress)(
            v9,
            a2,
            1LL,
            a3,
            a4,
            16,
            a6);
  else
    v12 = ShellMessageBoxW(v9, a2, a3, a4, 0x10u, a6);
  v13 = v12;
  wil::details::unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,HINSTANCE__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,HINSTANCE__ *,0,std::nullptr_t>>(&v15);
  return v13;
}
