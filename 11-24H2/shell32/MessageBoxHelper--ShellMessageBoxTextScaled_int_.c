/*
 * XREFs of MessageBoxHelper::ShellMessageBoxTextScaled_int_ @ 0x180261170
 * Callers:
 *     ?ShowFormatInitErrorDialog@@YAHHJPEAUHWND__@@HPEBG@Z @ 0x180264770 (-ShowFormatInitErrorDialog@@YAHHJPEAUHWND__@@HPEBG@Z.c)
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1?FreeLibrary@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x180145E24 (--1-$unique_storage@U-$resource_policy@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1-FreeLibrary@@YAH0@ZU-$int.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall MessageBoxHelper::ShellMessageBoxTextScaled_int_(
        __int64 a1,
        HWND a2,
        HMODULE a3,
        const WCHAR *a4,
        __int64 a5,
        int a6)
{
  HINSTANCE v8; // rsi
  HMODULE LibraryW; // rax
  FARPROC ProcAddress; // rax
  int v11; // eax
  unsigned int v12; // ebx
  int v14; // [rsp+28h] [rbp-20h]
  HMODULE v15; // [rsp+60h] [rbp+18h] BYREF

  v15 = a3;
  v8 = g_hinst;
  LibraryW = LoadLibraryW(L"shlwapi.dll");
  v15 = LibraryW;
  if ( LibraryW && (ProcAddress = GetProcAddress(LibraryW, "ShellMessageBoxInternal")) != 0LL )
  {
    v11 = ((__int64 (__fastcall *)(HINSTANCE, HWND, __int64, __int64, const WCHAR *, int, int))ProcAddress)(
            v8,
            a2,
            1LL,
            4102LL,
            a4,
            48,
            a6);
  }
  else
  {
    v14 = a6;
    v11 = ShellMessageBoxW(v8, a2, (LPCWSTR)0x1006, a4, 0x30u, v14);
  }
  v12 = v11;
  wil::details::unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,HINSTANCE__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,HINSTANCE__ *,0,std::nullptr_t>>(&v15);
  return v12;
}
