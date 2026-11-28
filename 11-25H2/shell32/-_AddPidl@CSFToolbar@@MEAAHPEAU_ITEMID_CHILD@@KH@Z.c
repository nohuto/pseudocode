/*
 * XREFs of ?_AddPidl@CSFToolbar@@MEAAHPEAU_ITEMID_CHILD@@KH@Z @ 0x180582EC0
 * Callers:
 *     ?_AddPidl@CMenuSFToolbar@@MEAAHPEAU_ITEMID_CHILD@@KH@Z @ 0x18057B510 (-_AddPidl@CMenuSFToolbar@@MEAAHPEAU_ITEMID_CHILD@@KH@Z.c)
 * Callees:
 *     DPA_InsertPtr @ 0x18006EC00 (DPA_InsertPtr.c)
 *     DPA_DeletePtr @ 0x1801167B8 (DPA_DeletePtr.c)
 *     ?Release@IBDATA@@QEAAKXZ @ 0x180363AB4 (-Release@IBDATA@@QEAAKXZ.c)
 *     ?OrderItem_Create@@YAPEAUORDERITEM@@PEAU_ITEMID_CHILD@@H@Z @ 0x180569990 (-OrderItem_Create@@YAPEAUORDERITEM@@PEAU_ITEMID_CHILD@@H@Z.c)
 *     ?OrderItem_Free@@YAXPEAUORDERITEM@@H@Z @ 0x1805699D0 (-OrderItem_Free@@YAXPEAUORDERITEM@@H@Z.c)
 *     ?_SortDPA@CSFToolbar@@IEAAXPEAU_DPA@@@Z @ 0x180585E18 (-_SortDPA@CSFToolbar@@IEAAXPEAU_DPA@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CSFToolbar::_AddPidl(HDPA *this, ITEMIDLIST *a2, char a3, int a4)
{
  __int64 v4; // rbx
  struct ORDERITEM *v8; // rax
  LPITEMIDLIST *v9; // rsi
  int inserted; // ebp
  int *v11; // rax
  __int64 v12; // rcx
  LPITEMIDLIST **i; // rbx
  IBDATA *v14; // rax

  LODWORD(v4) = a4;
  if ( this[35] && (v8 = OrderItem_Create((struct _ITEMID_CHILD *)a2, a4), (v9 = (LPITEMIDLIST *)v8) != 0LL) )
  {
    inserted = DPA_InsertPtr(this[35], v4, v8);
    if ( inserted != -1 )
    {
      ++*((_DWORD *)this + 93);
      if ( ((_DWORD)this[46] & 0x10000) == 0 && (a3 & 1) == 0 )
      {
        CSFToolbar::_SortDPA((CSFToolbar *)this, this[35]);
        v11 = (int *)this[35];
        if ( v11 )
        {
          v12 = *((_QWORD *)v11 + 1);
          if ( v12 )
          {
            for ( i = (LPITEMIDLIST **)*((_QWORD *)v11 + 1); (unsigned __int64)i < v12 + 8LL * *v11; ++i )
            {
              if ( *i == v9 )
              {
                v4 = ((__int64)i - v12) >> 3;
                goto LABEL_13;
              }
            }
          }
        }
        LODWORD(v4) = -1;
      }
LABEL_13:
      v14 = (IBDATA *)(*((__int64 (__fastcall **)(HDPA *, LPITEMIDLIST *, _QWORD, _QWORD))*this + 11))(
                        this,
                        v9,
                        (unsigned int)v4,
                        0LL);
      if ( v14 )
      {
        IBDATA::Release(v14);
        return 1LL;
      }
      DPA_DeletePtr(this[35], inserted);
    }
    OrderItem_Free(v9, 1);
  }
  else
  {
    ILFree(a2);
  }
  return 0LL;
}
