/*
 * XREFs of ?_GetEnumerationFlagsForItem@CACLIShellFolder@@AEAAKPEAUIShellItem@@@Z @ 0x1801C8D4C
 * Callers:
 *     ?_SetLocation@CACLIShellFolder@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18013D40C (-_SetLocation@CACLIShellFolder@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x180130EF8 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 *     ?IsItemUnderLibrary@@YAHPEAUIShellItem@@@Z @ 0x1801DB430 (-IsItemUnderLibrary@@YAHPEAUIShellItem@@@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CACLIShellFolder::_GetEnumerationFlagsForItem(CACLIShellFolder *this, struct IShellItem *a2)
{
  bool v2; // cf
  struct IShellItemVtbl *lpVtbl; // rax
  unsigned int v5; // ebx
  __int64 v7; // [rsp+30h] [rbp-38h] BYREF
  __int128 v8; // [rsp+38h] [rbp-30h] BYREF
  int v9; // [rsp+48h] [rbp-20h]

  v2 = *((_DWORD *)this + 160) != 0;
  lpVtbl = a2->lpVtbl;
  v7 = 0LL;
  v5 = v2 ? 8416 : 8288;
  if ( ((int (__fastcall *)(struct IShellItem *, _QWORD, const GUID *, GUID *, __int64 *))lpVtbl->BindToHandler)(
         a2,
         0LL,
         &BHID_SFObject,
         &GUID_711b2cfd_93d1_422b_bdf4_69be923f2449,
         &v7) >= 0 )
  {
    v9 = 0;
    v8 = 0LL;
    if ( (*(int (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v7 + 200LL))(v7, &v8) >= 0
      && (unsigned int)operator==((__int64)&v8, (__int64)&PKEY_Null)
      && (unsigned int)IsItemUnderLibrary(a2) )
    {
      v5 &= ~0x2000u;
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return v5;
}
