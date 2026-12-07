/*
 * XREFs of IsNonGroupableLibrary
 * Callers:
 *     ?CanGroupView@CDefView@@UEAAHXZ
 * Callees:
 *     ?IsInLibrary@@YAHPEAUIShellItem@@@Z
 *     __
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

_BOOL8 __fastcall IsNonGroupableLibrary(struct IShellItem *a1)
{
  BOOL v2; // ebx
  struct IShellItem v4; // rax
  __int64 v5; // [rsp+30h] [rbp-38h] BYREF
  __int128 v6; // [rsp+38h] [rbp-30h] BYREF
  __int128 v7; // [rsp+48h] [rbp-20h] BYREF

  v2 = 0;
  if ( IsInLibrary(a1) )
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
      {
        v2 = !_(&TOPVIEWID_ByFolder, &v7);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
    }
  }
  return v2;
}
