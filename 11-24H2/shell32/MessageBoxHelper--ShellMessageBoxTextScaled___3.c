/*
 * XREFs of MessageBoxHelper::ShellMessageBoxTextScaled___3 @ 0x18030D95C
 * Callers:
 *     SHOpenPropSheetW @ 0x18030F570 (SHOpenPropSheetW.c)
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1?FreeLibrary@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x180145E24 (--1-$unique_storage@U-$resource_policy@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1-FreeLibrary@@YAH0@ZU-$int.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 MessageBoxHelper::ShellMessageBoxTextScaled___3(__int64 a1, __int64 a2, __int64 a3, ...)
{
  HINSTANCE v3; // rbx
  HMODULE LibraryW; // rax
  FARPROC ProcAddress; // rax
  int v6; // eax
  unsigned int v7; // ebx
  HMODULE v9; // [rsp+68h] [rbp+20h] BYREF
  va_list va; // [rsp+68h] [rbp+20h]
  va_list va1; // [rsp+70h] [rbp+28h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v9 = va_arg(va1, HMODULE);
  v3 = g_hinst;
  LibraryW = LoadLibraryW(L"shlwapi.dll");
  v9 = LibraryW;
  if ( LibraryW && (ProcAddress = GetProcAddress(LibraryW, "ShellMessageBoxInternal")) != 0LL )
    v6 = ((__int64 (__fastcall *)(HINSTANCE, _QWORD, __int64, __int64, __int64, int))ProcAddress)(
           v3,
           0LL,
           1LL,
           8688LL,
           4162LL,
           16);
  else
    v6 = ShellMessageBoxW(v3, 0LL, (LPCWSTR)0x21F0, (LPCWSTR)0x1042, 0x10u);
  v7 = v6;
  wil::details::unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,HINSTANCE__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,HINSTANCE__ *,0,std::nullptr_t>>((HMODULE *)va);
  return v7;
}
