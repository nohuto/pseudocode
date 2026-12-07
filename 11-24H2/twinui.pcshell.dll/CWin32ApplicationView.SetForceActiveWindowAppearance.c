/*
 * XREFs of ?SetForceActiveWindowAppearance@CWin32ApplicationView@@UEAAJH@Z
 * Callers:
 *     ?HandleRecycle@CWin32ApplicationView@@UEAAJXZ
 *     ?RuntimeClassInitialize@CWin32ApplicationView@@QEAAJXZ
 * Callees:
 *     ?GetWindow@CClassicWindowExternal@@UEAAPEAUHWND__@@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CWin32ApplicationView::SetForceActiveWindowAppearance(
        CWin32ApplicationView *this,
        int a2,
        __int64 a3)
{
  CClassicWindowExternal *v3; // rcx
  __int64 (__fastcall *v4)(CClassicWindowExternal *); // rax
  __int64 Window; // rax
  _QWORD v7[5]; // [rsp+20h] [rbp-28h] BYREF
  int v8; // [rsp+58h] [rbp+10h] BYREF

  v8 = a2;
  v7[0] = 15LL;
  v7[1] = &v8;
  v7[2] = 4LL;
  v3 = (CClassicWindowExternal *)*((_QWORD *)this + 27);
  v4 = *(__int64 (__fastcall **)(CClassicWindowExternal *))(*(_QWORD *)v3 + 24LL);
  if ( v4 == CClassicWindowExternal::GetWindow )
  {
    Window = CClassicWindowExternal::GetWindow(v3);
  }
  else
  {
    Window = ((__int64 (__fastcall *)(CClassicWindowExternal *, __int64 (__fastcall *)(CClassicWindowExternal *), __int64))v4)(
               v3,
               CClassicWindowExternal::GetWindow,
               a3);
  }
  SetWindowCompositionAttribute(Window, (__int64)v7);
  return 0LL;
}
