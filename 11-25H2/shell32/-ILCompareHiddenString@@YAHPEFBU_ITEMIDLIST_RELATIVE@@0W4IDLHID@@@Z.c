/*
 * XREFs of ?ILCompareHiddenString@@YAHPEFBU_ITEMIDLIST_RELATIVE@@0W4IDLHID@@@Z @ 0x180183260
 * Callers:
 *     <none>
 * Callees:
 *     ?ILFindHiddenIDOn@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@H@Z @ 0x180022048 (-ILFindHiddenIDOn@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@H@Z.c)
 *     ?Reset@ShStrW@@QEAAXXZ @ 0x1801C0140 (-Reset@ShStrW@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?_SetStr@ShStrW@@AEAAJPEBDK@Z @ 0x180542A50 (-_SetStr@ShStrW@@AEAAJPEBDK@Z.c)
 */

// Hidden C++ exception states: #wind=3
int __fastcall ILCompareHiddenString(const ITEMIDLIST *a1, const ITEMIDLIST *a2, int a3)
{
  const struct _HIDDENITEMID *v5; // rsi
  const struct _HIDDENITEMID *v6; // rbx
  _WORD *v8; // r14
  __int16 v9; // bp
  const CHAR *v10; // rdx
  const CHAR *v11; // rcx
  char *v12; // r15
  unsigned int v13; // r8d
  int v14; // ebx
  _WORD v15[68]; // [rsp+20h] [rbp-E8h] BYREF
  _WORD *v16; // [rsp+A8h] [rbp-60h]
  int v17; // [rsp+B0h] [rbp-58h]

  v5 = ILFindHiddenIDOn(a1, a3);
  v6 = ILFindHiddenIDOn(a2, a3);
  if ( !v5 )
    return -(v6 != 0LL);
  if ( !v6 )
    return 1;
  v8 = (_WORD *)((char *)v5 + 8);
  v9 = *((_WORD *)v5 + 4);
  if ( v9 == *((_WORD *)v6 + 4) )
  {
    v10 = (char *)v6 + 10;
    v11 = (char *)v5 + 10;
    if ( v9 == 2 )
      return ualstrcmpW(v11, v10);
    else
      return lstrcmpA(v11, v10);
  }
  else
  {
    v15[0] = 0;
    v16 = v15;
    v17 = 65;
    v12 = (char *)v5 + 10;
    ShStrW::Reset((ShStrW *)v15);
    if ( v9 != 1 )
      v5 = v6;
    ShStrW::_SetStr((ShStrW *)v15, (LPCCH)v5 + 10, v13);
    if ( *v8 == 1 )
      v14 = ualstrcmpW(v16, (char *)v6 + 10);
    else
      v14 = ualstrcmpW(v12, v16);
    ShStrW::Reset((ShStrW *)v15);
    return v14;
  }
}
