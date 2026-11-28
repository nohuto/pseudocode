/*
 * XREFs of ?_OnFSNotifyAdd@CSFToolbar@@MEAAXPEFBU_ITEMID_CHILD@@KH@Z @ 0x180194A70
 * Callers:
 *     ?_OnFSNotifyAdd@CMenuSFToolbar@@MEAAXPEFBU_ITEMID_CHILD@@KH@Z @ 0x18057CDB0 (-_OnFSNotifyAdd@CMenuSFToolbar@@MEAAXPEFBU_ITEMID_CHILD@@KH@Z.c)
 * Callees:
 *     ?OrderList_Reorder@@YAXPEAU_DPA@@@Z @ 0x18057A8E0 (-OrderList_Reorder@@YAXPEAU_DPA@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CSFToolbar::_OnFSNotifyAdd(CSFToolbar *this, const ITEMIDLIST *a2, unsigned int a3, unsigned int a4)
{
  _DWORD *v4; // rax
  __int64 i; // rdi
  const struct _ITEMID_CHILD *v10; // r9
  int v11; // edi
  ITEMIDLIST *v12; // r12
  int v13; // eax

  v4 = (_DWORD *)*((_QWORD *)this + 35);
  if ( v4 )
  {
    for ( i = *v4 - 1; i >= 0; --i )
    {
      v10 = **(const struct _ITEMID_CHILD ***)(*(_QWORD *)(*((_QWORD *)this + 35) + 8LL) + 8 * i);
      if ( a2 == (const ITEMIDLIST *)v10
        || a2
        && v10
        && !(*(unsigned int (__fastcall **)(_QWORD, _QWORD, const ITEMIDLIST *))(**((_QWORD **)this + 27) + 56LL))(
              *((_QWORD *)this + 27),
              0LL,
              a2) )
      {
        v11 = 0;
        goto LABEL_11;
      }
    }
  }
  v11 = -2147467259;
LABEL_11:
  if ( (a3 & 1) == 0 && v11 >= 0 )
    goto LABEL_35;
  v12 = a2 ? ILCloneFirst(a2) : 0LL;
  if ( (a3 & 1) != 0
    || !(*(unsigned int (__fastcall **)(CSFToolbar *, ITEMIDLIST *))(*(_QWORD *)this + 344LL))(this, v12) )
  {
    if ( (a3 & 2) != 0 )
      a4 = (*(__int64 (__fastcall **)(CSFToolbar *))(*(_QWORD *)this + 352LL))(this);
    if ( (a3 & 1) == 0 )
    {
      v13 = *((_DWORD *)this + 92);
      if ( (v13 & 0x200) != 0 )
      {
        a4 = *((_DWORD *)this + 65);
        if ( a4 == -1 )
        {
          a4 = 0;
        }
        else if ( (*((_BYTE *)this + 264) & 1) != 0 )
        {
          ++a4;
        }
      }
      else if ( (a3 & 2) != 0 )
      {
        v13 |= 0x400u;
      }
      *((_DWORD *)this + 92) = v13 | 0x110000;
    }
    (*(void (__fastcall **)(CSFToolbar *, ITEMIDLIST *, _QWORD, _QWORD))(*(_QWORD *)this + 80LL))(this, v12, a3, a4);
    if ( (a3 & 1) == 0 )
      OrderList_Reorder(*((struct _DPA **)this + 35));
    if ( (*((_DWORD *)this + 92) & 0x200) != 0 )
    {
      (*(void (__fastcall **)(CSFToolbar *, _QWORD, _QWORD))(*(_QWORD *)this + 368LL))(this, a4, 0LL);
      *((_DWORD *)this + 92) &= ~0x200u;
    }
  }
  else
  {
    ILFree(v12);
  }
  if ( v11 >= 0 )
LABEL_35:
    (*(void (__fastcall **)(CSFToolbar *, const ITEMIDLIST *))(*(_QWORD *)this + 240LL))(this, a2);
}
