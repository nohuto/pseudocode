/*
 * XREFs of ?ILCompareHiddenStackData@@YAHPEFBU_ITEMIDLIST_RELATIVE@@0W4IDLHID@@@Z @ 0x1802CA7F0
 * Callers:
 *     ?ILIsHiddenEqual@@YAHPEFBU_ITEMIDLIST_RELATIVE@@0W4IIEIHE@@@Z @ 0x1800D5AC4 (-ILIsHiddenEqual@@YAHPEFBU_ITEMIDLIST_RELATIVE@@0W4IIEIHE@@@Z.c)
 * Callees:
 *     ?ILFindHiddenIDOn@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@H@Z @ 0x180022048 (-ILFindHiddenIDOn@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@H@Z.c)
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x18012ACF8 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 *     ?ILCompareHidden@@YAHPEFBU_ITEMIDLIST_RELATIVE@@0W4IDLHID@@@Z @ 0x180195240 (-ILCompareHidden@@YAHPEFBU_ITEMIDLIST_RELATIVE@@0W4IDLHID@@@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

__int64 __fastcall ILCompareHiddenStackData(const ITEMIDLIST *a1, const ITEMIDLIST *a2)
{
  const struct _HIDDENITEMID *v4; // rbx
  const struct _HIDDENITEMID *v5; // rax
  unsigned int v6; // r9d
  __int128 v7; // xmm0
  __int128 v8; // xmm0
  __int128 v10; // [rsp+20h] [rbp-28h] BYREF
  int v11; // [rsp+30h] [rbp-18h]

  v4 = ILFindHiddenIDOn(a1, -1091633133);
  v5 = ILFindHiddenIDOn(a2, -1091633133);
  v6 = 0;
  if ( v4 )
  {
    if ( v5 )
    {
      return (unsigned int)ILCompareHidden(a1, a2, -1091633133);
    }
    else
    {
      v7 = *(_OWORD *)((char *)v4 + 12);
      v11 = *((_DWORD *)v4 + 7);
      v10 = v7;
      LOBYTE(v6) = (unsigned int)operator==((__int64)&v10, (__int64)&PKEY_Null) == 0;
    }
  }
  else if ( v5 )
  {
    v8 = *(_OWORD *)((char *)v5 + 12);
    v11 = *((_DWORD *)v5 + 7);
    v10 = v8;
    return (unsigned int)((unsigned int)operator==((__int64)&v10, (__int64)&PKEY_Null) != 0) - 1;
  }
  return v6;
}
