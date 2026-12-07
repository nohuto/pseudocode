/*
 * XREFs of ?ILCompareHiddenString@@YAHPEFBU_ITEMIDLIST_RELATIVE@@0W4IDLHID@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_SetStr@ShStrW@@AEAAJPEBDK@Z
 *     ?ILFindHiddenIDOn@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@H@Z
 *     ?Reset@ShStrW@@QEAAXXZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=3
int __fastcall ILCompareHiddenString(const ITEMIDLIST *a1, const ITEMIDLIST *a2, int a3)
{
  const struct _HIDDENITEMID *v5; // rsi
  const struct _HIDDENITEMID *v6; // rbx
  _WORD *v7; // r14
  __int16 v8; // bp
  const CHAR *v9; // rdx
  const CHAR *v10; // rcx
  __int64 v12; // r15
  int v13; // ebx
  _WORD v14[68]; // [rsp+20h] [rbp-E8h] BYREF
  _WORD *v15; // [rsp+A8h] [rbp-60h]
  int v16; // [rsp+B0h] [rbp-58h]

  v5 = ILFindHiddenIDOn(a1, a3);
  v6 = ILFindHiddenIDOn(a2, a3);
  if ( !v5 )
  {
    return -(v6 != 0LL);
  }
  if ( !v6 )
  {
    return 1;
  }
  v7 = (_WORD *)((char *)v5 + 8);
  v8 = *((_WORD *)v5 + 4);
  if ( v8 == *((_WORD *)v6 + 4) )
  {
    v9 = (char *)v6 + 10;
    v10 = (char *)v5 + 10;
    if ( v8 == 2 )
    {
      return ualstrcmpW((__int64)v10, (__int64)v9);
    }
    else
    {
      return lstrcmpA(v10, v9);
    }
  }
  else
  {
    v14[0] = 0;
    v15 = v14;
    v16 = 65;
    v12 = (__int64)v5 + 10;
    ShStrW::Reset((ShStrW *)v14);
    if ( v8 != 1 )
    {
      v5 = v6;
    }
    ShStrW::_SetStr((ShStrW *)v14, (LPCCH)v5 + 10);
    if ( *v7 == 1 )
    {
      v13 = ualstrcmpW((__int64)v15, (__int64)v6 + 10);
    }
    else
    {
      v13 = ualstrcmpW(v12, (__int64)v15);
    }
    ShStrW::Reset((ShStrW *)v14);
    return v13;
  }
}
