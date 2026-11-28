/*
 * XREFs of ?_FillToolbar@CSFToolbar@@MEAAXXZ @ 0x180584060
 * Callers:
 *     ?_FillToolbar@CMenuSFToolbar@@MEAAXXZ @ 0x18057BA40 (-_FillToolbar@CMenuSFToolbar@@MEAAXXZ.c)
 *     ?_OnFSNotifyRename@CMenuSFToolbar@@MEAAXPEFBU_ITEMID_CHILD@@0@Z @ 0x18057D030 (-_OnFSNotifyRename@CMenuSFToolbar@@MEAAXPEFBU_ITEMID_CHILD@@0@Z.c)
 * Callees:
 *     DPA_Create @ 0x18006C158 (DPA_Create.c)
 *     DPA_InsertPtr @ 0x18006EC00 (DPA_InsertPtr.c)
 *     ?OrderItem_Create@@YAPEAUORDERITEM@@PEAU_ITEMID_CHILD@@H@Z @ 0x180569990 (-OrderItem_Create@@YAPEAUORDERITEM@@PEAU_ITEMID_CHILD@@H@Z.c)
 *     ?OrderList_Destroy@@YAXPEAPEAU_DPA@@H@Z @ 0x180569F84 (-OrderList_Destroy@@YAXPEAPEAU_DPA@@H@Z.c)
 *     ?_SortDPA@CSFToolbar@@IEAAXPEAU_DPA@@@Z @ 0x180585E18 (-_SortDPA@CSFToolbar@@IEAAXPEAU_DPA@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CSFToolbar::_FillToolbar(CSFToolbar *this)
{
  int v1; // eax
  bool v3; // zf
  _QWORD *v4; // rbx
  __int64 v5; // rax
  int *v6; // rax
  __int64 v7; // rbx
  HDPA v8; // rax
  int v9; // esi
  __int64 v10; // rbp
  __int64 v11; // rbx
  __int64 v12; // rcx
  struct ORDERITEM *v13; // rax

  v1 = *((_DWORD *)this + 92);
  if ( (v1 & 4) != 0 && *((_QWORD *)this + 27) )
  {
    v3 = *((_QWORD *)this + 34) == 0LL;
    *((_DWORD *)this + 92) = v1 | 8;
    if ( v3 )
    {
      v6 = (int *)*((_QWORD *)this + 35);
      if ( v6 )
      {
        v7 = *v6;
        v8 = DPA_Create(*v6);
        *((_QWORD *)this + 36) = v8;
        if ( v8 )
        {
          v9 = 0;
          v10 = v7;
          if ( (int)v7 > 0 )
          {
            v11 = 0LL;
            do
            {
              v12 = *(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 35) + 8LL) + 8 * v11);
              v13 = OrderItem_Create(*(struct _ITEMID_CHILD **)v12, *(_DWORD *)(v12 + 8));
              if ( v13 )
                DPA_InsertPtr(*((HDPA *)this + 36), v9, v13);
              ++v9;
              ++v11;
            }
            while ( v11 < v10 );
          }
        }
      }
      CSFToolbar::_SortDPA(this, *((struct _DPA **)this + 36));
    }
    else
    {
      v4 = (_QWORD *)((char *)this + 288);
      OrderList_Destroy((struct _DPA **)this + 36);
      v5 = *((_QWORD *)this + 34);
      *((_QWORD *)this + 34) = 0LL;
      *v4 = v5;
      (*(void (__fastcall **)(CSFToolbar *))(*(_QWORD *)this + 48LL))(this);
    }
    (*(void (__fastcall **)(CSFToolbar *, __int64))(*(_QWORD *)this + 96LL))(this, 96LL);
  }
}
