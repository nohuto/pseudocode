/*
 * XREFs of ?_RedrawItem@CListViewHost@@AEAAXPEAUIItem@@@Z @ 0x180052168
 * Callers:
 *     ?OnItemChanging@CListViewHost@@UEAAJW4ITEM_CHANGED_TYPE@@PEAUIItem@@@Z @ 0x18011AFD0 (-OnItemChanging@CListViewHost@@UEAAJW4ITEM_CHANGED_TYPE@@PEAUIItem@@@Z.c)
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x1800113C0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?GetItemPosition@CListViewHost@@UEAAJHPEAUtagPOINT@@@Z @ 0x180052350 (-GetItemPosition@CListViewHost@@UEAAJHPEAUtagPOINT@@@Z.c)
 *     DSA_GetItemPtr @ 0x1800671A0 (DSA_GetItemPtr.c)
 *     ?IItemCollection_GetItemCountCached@@YAIPEAUIItemCollection@@@Z @ 0x1800813BC (-IItemCollection_GetItemCountCached@@YAIPEAUIItemCollection@@@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?GetItem@CViewGroup@@QEAAJIPEAPEAUIItem@@@Z @ 0x18047464C (-GetItem@CViewGroup@@QEAAJIPEAPEAUIItem@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CListViewHost::_RedrawItem(CListViewHost *this, struct IItem *a2)
{
  CListViewHost *v3; // rbx
  __int64 v4; // rdx
  __int64 v5; // rcx
  int v6; // eax
  CListViewHost *v7; // rcx
  __int64 (__fastcall *v8)(CListViewHost *__hidden, int, struct tagPOINT *); // rax
  __int64 v9; // r9
  unsigned int v10; // r14d
  unsigned int *v11; // rax
  unsigned int v12; // r15d
  unsigned int v13; // edi
  CViewGroup **ItemPtr; // rax
  CViewGroup *v15; // r13
  unsigned int ItemCountCached; // eax
  unsigned int v17; // esi
  unsigned int v18; // ebx
  unsigned int v19; // [rsp+30h] [rbp-30h] BYREF
  int v20; // [rsp+34h] [rbp-2Ch] BYREF
  struct IItem *v21; // [rsp+38h] [rbp-28h] BYREF
  int v22[2]; // [rsp+40h] [rbp-20h] BYREF
  __int64 v23; // [rsp+48h] [rbp-18h] BYREF

  v3 = this;
  *(_QWORD *)v22 = this;
  v4 = 0xFFFFFFFFLL;
  v19 = -1;
  v5 = *((_QWORD *)this + 117);
  if ( v5 )
  {
    if ( (*((_DWORD *)v3 + 222) & 0x200) == 0 )
    {
      *(_QWORD *)v22 = 0LL;
      v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, struct IItem *, int *))(*(_QWORD *)v5 + 80LL))(v5, 0LL, a2, v22);
      v4 = (unsigned int)v22[0];
      if ( v6 >= 0 )
        goto LABEL_4;
      goto LABEL_8;
    }
    v9 = *((_QWORD *)v3 + 140);
    if ( v9 )
    {
      (*(void (__fastcall **)(_QWORD, struct IItem *, unsigned int *))(*(_QWORD *)v9 + 40LL))(
        *((_QWORD *)v3 + 140),
        a2,
        &v19);
LABEL_8:
      v4 = v19;
      goto LABEL_4;
    }
    v23 = 0LL;
    if ( (*(int (__fastcall **)(__int64, _QWORD, struct IItem *, __int64 *))(*(_QWORD *)v5 + 80LL))(v5, 0LL, a2, &v23) < 0 )
    {
      v10 = 0;
      v11 = (unsigned int *)*((_QWORD *)v3 + 22);
      if ( v11 )
        v12 = *v11;
      else
        v12 = 0;
      v13 = 0;
      v4 = v19;
      while ( (_DWORD)v4 == -1 && v13 < v12 )
      {
        ItemPtr = (CViewGroup **)DSA_GetItemPtr(*((HDSA *)v3 + 22), v13);
        v15 = *ItemPtr;
        ItemCountCached = IItemCollection_GetItemCountCached(*((struct IItemCollection **)*ItemPtr + 5));
        v17 = 0;
        v4 = v19;
        if ( v19 == -1 )
        {
          v18 = ItemCountCached;
          do
          {
            if ( v17 >= v18 )
              break;
            v21 = 0LL;
            if ( (int)CViewGroup::GetItem(v15, v17, &v21) >= 0 )
            {
              v20 = 0;
              if ( (*(int (__fastcall **)(struct IItem *, struct IItem *, int *))(*(_QWORD *)v21 + 48LL))(v21, a2, &v20) >= 0
                && !v20 )
              {
                v19 = v10;
              }
            }
            ++v10;
            wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v21);
            ++v17;
            v4 = v19;
          }
          while ( v19 == -1 );
          v3 = *(CListViewHost **)v22;
        }
        ++v13;
      }
    }
    else
    {
      v4 = (unsigned int)v23;
    }
  }
LABEL_4:
  if ( (_DWORD)v4 != -1 )
  {
    v7 = (CListViewHost *)*((_QWORD *)v3 + 114);
    v8 = *(__int64 (__fastcall **)(CListViewHost *__hidden, int, struct tagPOINT *))(*(_QWORD *)v7 + 408LL);
    if ( v8 == CListViewHost::GetItemPosition )
      CListViewHost::GetItemPosition(v7, v4, (struct tagPOINT *)(unsigned int)v4);
    else
      v8(v7, v4, (struct tagPOINT *)(unsigned int)v4);
  }
}
