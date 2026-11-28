/*
 * XREFs of ?IsItemTopViewAware@@YAHPEAUIShellItem@@@Z @ 0x1800A01EC
 * Callers:
 *     ?IsItemCustomizable@@YAHPEAUIShellItem@@@Z @ 0x18009E3D0 (-IsItemCustomizable@@YAHPEAUIShellItem@@@Z.c)
 *     ?IsInLibrary@@YAHPEAUIShellItem@@@Z @ 0x1800A0174 (-IsInLibrary@@YAHPEAUIShellItem@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
_BOOL8 __fastcall IsItemTopViewAware(struct IShellItem *a1)
{
  __int64 v2; // rcx
  int v3; // eax
  BOOL v4; // ebx
  __int64 v6; // [rsp+30h] [rbp-18h] BYREF

  v2 = 0LL;
  v6 = 0LL;
  v4 = 0;
  if ( a1 )
  {
    v3 = ((__int64 (__fastcall *)(struct IShellItem *, _QWORD, const GUID *, GUID *, __int64 *))a1->lpVtbl->BindToHandler)(
           a1,
           0LL,
           &BHID_SFViewObject,
           &GUID_8279feb8_5ca4_45c4_be27_770dcdea1deb,
           &v6);
    v2 = v6;
    if ( v3 >= 0 )
      v4 = 1;
  }
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  return v4;
}
