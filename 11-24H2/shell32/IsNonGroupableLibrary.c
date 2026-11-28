/*
 * XREFs of IsNonGroupableLibrary @ 0x1800A00A0
 * Callers:
 *     ?CanGroupView@CDefView@@UEAAHXZ @ 0x18009FF50 (-CanGroupView@CDefView@@UEAAHXZ.c)
 * Callees:
 *     ?IsInLibrary@@YAHPEAUIShellItem@@@Z @ 0x1800A0174 (-IsInLibrary@@YAHPEAUIShellItem@@@Z.c)
 *     __ @ 0x1800C5E10 (__.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall IsNonGroupableLibrary(struct IShellItem *a1)
{
  unsigned int v2; // ebx
  struct IShellItem v4; // rax
  __int64 v5; // [rsp+30h] [rbp-38h] BYREF
  __int128 v6; // [rsp+38h] [rbp-30h] BYREF
  __int128 v7; // [rsp+48h] [rbp-20h] BYREF

  v2 = 0;
  if ( (unsigned int)IsInLibrary(a1) )
  {
    v4.lpVtbl = a1->lpVtbl;
    v5 = 0LL;
    v2 = 1;
    if ( ((int (__fastcall *)(struct IShellItem *, _QWORD, const GUID *, GUID *, __int64 *))v4.lpVtbl->BindToHandler)(
           a1,
           0LL,
           &BHID_SFViewObject,
           &GUID_8279feb8_5ca4_45c4_be27_770dcdea1deb,
           &v5) >= 0 )
    {
      v6 = 0LL;
      v7 = 0LL;
      if ( (*(int (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v5 + 24LL))(v5, &v6) >= 0 )
        v2 = (unsigned __int8)_(&TOPVIEWID_ByFolder, &v7) ^ 1;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
    }
  }
  return v2;
}
