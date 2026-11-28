/*
 * XREFs of ?CreateHWND@CExplorerBrowserHost@@MEAAPEAUHWND__@@PEAU2@@Z @ 0x180383900
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x1800142B4 (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

HWND __fastcall CExplorerBrowserHost::CreateHWND(void **this, HWND a2)
{
  __int64 *v2; // rbx
  __int64 v4; // rcx
  LONG WindowLongW; // eax
  HWND result; // rax
  HWND phwnd; // [rsp+30h] [rbp-30h] BYREF
  _DWORD v8[2]; // [rsp+38h] [rbp-28h] BYREF
  __int128 v9; // [rsp+40h] [rbp-20h] BYREF

  phwnd = 0LL;
  v2 = (__int64 *)(this + 40);
  if ( SHCoCreateInstance(0LL, &CLSID_ExplorerBrowser, 0LL, &GUID_dfd3b6b5_c10c_4be9_85f6_a66969f402f6, this + 40) < 0 )
    return phwnd;
  v4 = *v2;
  v8[0] = 8;
  v9 = 0LL;
  v8[1] = 17825857;
  if ( (*(int (__fastcall **)(__int64, HWND, __int128 *, _DWORD *))(*(_QWORD *)v4 + 24LL))(v4, a2, &v9, v8) < 0
    || (IUnknown_GetWindow((IUnknown *)*v2, &phwnd), !phwnd)
    || (WindowLongW = GetWindowLongW(phwnd, -20),
        SetWindowLongW(phwnd, -20, WindowLongW & 0xFFFEFFFF),
        (result = phwnd) == 0LL) )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)*v2 + 32LL))(*v2);
    SafeRelease<IViewSettings>(v2);
    return phwnd;
  }
  return result;
}
