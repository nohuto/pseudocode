/*
 * XREFs of ?_GetKid@CIDLNode@@IEAAPEAU?$CLinkedNode@VCIDLNode@@@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1802CD8F0
 * Callers:
 *     ?GetNode@CIDLNode@@IEAAJHPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV1@PEAW4IDLDATAF@@@Z @ 0x1802CA190 (-GetNode@CIDLNode@@IEAAJHPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV1@PEAW4IDLDATAF@@@Z.c)
 * Callees:
 *     ?ILIsHiddenEqual@@YAHPEFBU_ITEMIDLIST_RELATIVE@@0W4IIEIHE@@@Z @ 0x1800D5AC4 (-ILIsHiddenEqual@@YAHPEFBU_ITEMIDLIST_RELATIVE@@0W4IIEIHE@@@Z.c)
 *     ?SHCompareIDs@@YAJPEAUIShellFolder@@_JPEFBU_ITEMIDLIST_RELATIVE@@2PEAH@Z @ 0x1800FF418 (-SHCompareIDs@@YAJPEAUIShellFolder@@_JPEFBU_ITEMIDLIST_RELATIVE@@2PEAH@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?Step@?$CLinkedWalk@VCIDLNode@@@@QEAAHXZ @ 0x1802CD0E8 (-Step@-$CLinkedWalk@VCIDLNode@@@@QEAAHXZ.c)
 *     _alloca_probe @ 0x1805FD950 (_alloca_probe.c)
 *     memcpy_0 @ 0x1805FD9D4 (memcpy_0.c)
 */

__int64 __fastcall CIDLNode::_GetKid(__int64 a1, _WORD *a2)
{
  unsigned __int64 v3; // rcx
  unsigned __int64 v4; // rcx
  void *v5; // rsp
  void *v6; // rsp
  int v7; // eax
  __int64 v8; // rdi
  __int64 v9; // rax
  const struct _ITEMIDLIST_RELATIVE *v10; // r14
  int v12[2]; // [rsp+30h] [rbp+0h] BYREF
  int *v13; // [rsp+38h] [rbp+8h]
  __int64 **v14; // [rsp+40h] [rbp+10h] BYREF
  __int64 v15; // [rsp+48h] [rbp+18h]

  if ( *a2 >= 2u )
  {
    v3 = (unsigned __int16)*a2 + 17LL;
    if ( v3 < (unsigned __int64)(unsigned __int16)*a2 + 2 )
      v3 = 0xFFFFFFFFFFFFFF0LL;
    v4 = v3 & 0xFFFFFFFFFFFFFFF0uLL;
    v5 = alloca(v4);
    v6 = alloca(v4);
    v13 = v12;
    if ( v12 )
    {
      memcpy_0(v12, a2, (unsigned __int16)*a2);
      *(_WORD *)((char *)v12 + LOWORD(v12[0])) = 0;
      v14 = (__int64 **)(a1 + 32);
      v15 = 0LL;
      while ( 1 )
      {
        LOBYTE(v7) = CLinkedWalk<CIDLNode>::Step(&v14);
        if ( !v7 )
          break;
        v8 = v15;
        v9 = v15 + 8;
        if ( !v15 )
          v9 = 0LL;
        v10 = *(const struct _ITEMIDLIST_RELATIVE **)(v9 + 8);
        if ( ILIsHiddenEqual((__int64)v10, (__int64)v12, -10) )
        {
          v12[0] = 0;
          SHCompareIDs(
            *(struct IShellFolder **)(a1 + 16),
            0x10000000LL,
            v10,
            (const struct _ITEMIDLIST_RELATIVE *)v12,
            v12);
          if ( !v12[0] )
            return v8;
        }
      }
    }
  }
  return 0LL;
}
