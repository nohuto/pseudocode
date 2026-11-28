/*
 * XREFs of ?OnItemChanged@CListViewHost@@UEAAJW4ITEM_CHANGED_TYPE@@PEAUIItem@@PEAUIPropertyKeyStore@@@Z @ 0x180051D90
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x1800113C0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?_OnInfoTipReady@CListViewHost@@AEAAXPEAUIItem@@PEBG@Z @ 0x1800502B8 (-_OnInfoTipReady@CListViewHost@@AEAAXPEAUIItem@@PEBG@Z.c)
 *     ?GetItemPosition@CListViewHost@@UEAAJHPEAUtagPOINT@@@Z @ 0x180052350 (-GetItemPosition@CListViewHost@@UEAAJHPEAUtagPOINT@@@Z.c)
 *     DSA_GetItemPtr @ 0x1800671A0 (DSA_GetItemPtr.c)
 *     ?_UpdateListViewItemCount@CListViewHost@@AEAAXIW4UPDATEITEMS_FLAGS@@@Z @ 0x180081158 (-_UpdateListViewItemCount@CListViewHost@@AEAAXIW4UPDATEITEMS_FLAGS@@@Z.c)
 *     ?IItemCollection_GetItemCountCached@@YAIPEAUIItemCollection@@@Z @ 0x1800813BC (-IItemCollection_GetItemCountCached@@YAIPEAUIItemCollection@@@Z.c)
 *     ?_GetHost@CListViewHost@@AEAAJPEAPEAUIListControlHost@@@Z @ 0x180163714 (-_GetHost@CListViewHost@@AEAAJPEAPEAUIListControlHost@@@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?GetItem@CViewGroup@@QEAAJIPEAPEAUIItem@@@Z @ 0x18047464C (-GetItem@CViewGroup@@QEAAJIPEAPEAUIItem@@@Z.c)
 *     ?IsSelected@CSelectionManager@@QEAAHPEAUIItem@@@Z @ 0x180475394 (-IsSelected@CSelectionManager@@QEAAHPEAUIItem@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CListViewHost::OnItemChanged(__int64 a1, int a2, struct IItem *a3)
{
  char v4; // di
  __int64 v5; // rsi
  BOOL v6; // ebx
  struct IItem *v8; // rbx
  CListViewHost *v9; // rbx
  __int64 v10; // rdx
  __int64 v11; // rcx
  CListViewHost *v12; // rcx
  __int64 (__fastcall *v13)(CListViewHost *__hidden, int, struct tagPOINT *); // rax
  struct IListControlHost *v14; // rbx
  void (__fastcall *v15)(struct IListControlHost *, _QWORD); // rdi
  unsigned int IsSelected; // eax
  int v17; // ebx
  __int64 v18; // r9
  int v19; // r15d
  unsigned int *v20; // rax
  unsigned int v21; // r12d
  unsigned int v22; // ebx
  CViewGroup **ItemPtr; // rax
  CViewGroup *v24; // r13
  unsigned int ItemCountCached; // eax
  unsigned int v26; // edi
  unsigned int v27; // esi
  struct IListControlHost *v29; // [rsp+38h] [rbp-31h] BYREF
  BOOL pfRet; // [rsp+40h] [rbp-29h] BYREF
  struct IListControlHost *v31; // [rsp+48h] [rbp-21h] BYREF
  int v32; // [rsp+50h] [rbp-19h] BYREF
  int v33[2]; // [rsp+58h] [rbp-11h] BYREF
  __int64 v34; // [rsp+60h] [rbp-9h] BYREF
  PROPVARIANT propvarIn; // [rsp+68h] [rbp-1h] BYREF

  v4 = a2;
  v33[0] = a2;
  v5 = a1;
  if ( !*(_DWORD *)(a1 + 824) )
  {
    CListViewHost::_UpdateListViewItemCount(a1 - 96, *(unsigned int *)(a1 + 832), 2LL);
    return 0LL;
  }
  pfRet = 0;
  LODWORD(v29) = 0;
  memset(&propvarIn, 0, sizeof(propvarIn));
  (*(void (__fastcall **)(struct IItem *, __int64, void *, PROPVARIANT *, struct IListControlHost **))(*(_QWORD *)a3 + 24LL))(
    a3,
    1LL,
    &PKEY_IsGroup,
    &propvarIn,
    &v29);
  PropVariantToBoolean(&propvarIn, &pfRet);
  v6 = !pfRet;
  PropVariantClear(&propvarIn);
  if ( v6 )
  {
    v32 = 0;
    v8 = *(struct IItem **)(v5 + 976);
    if ( v8 )
    {
      if ( a3 == v8 )
        goto LABEL_24;
      v29 = 0LL;
      v31 = 0LL;
      if ( (**(int (__fastcall ***)(struct IItem *, GUID *, struct IListControlHost **))a3)(
             a3,
             &GUID_00000000_0000_0000_c000_000000000046,
             &v29) >= 0 )
      {
        v17 = (**(__int64 (__fastcall ***)(struct IItem *, GUID *, struct IListControlHost **))v8)(
                v8,
                &GUID_00000000_0000_0000_c000_000000000046,
                &v31);
        if ( v17 >= 0 )
          (*(void (__fastcall **)(struct IListControlHost *))(*(_QWORD *)v31 + 16LL))(v31);
        (*(void (__fastcall **)(struct IListControlHost *))(*(_QWORD *)v29 + 16LL))(v29);
        if ( v17 >= 0 && v29 == v31 )
          goto LABEL_24;
      }
      if ( (*(int (__fastcall **)(struct IItem *, _QWORD, int *))(*(_QWORD *)a3 + 48LL))(
             a3,
             *(_QWORD *)(v5 + 976),
             &v32) >= 0
        && !v32 )
      {
LABEL_24:
        CListViewHost::_OnInfoTipReady((HWND *)(v5 - 96), a3, *(const unsigned __int16 **)(v5 + 984));
      }
    }
    v9 = (CListViewHost *)(v5 - 96);
    v10 = 0xFFFFFFFFLL;
    pfRet = -1;
    v11 = *(_QWORD *)(v5 + 840);
    if ( !v11 )
      goto LABEL_9;
    if ( (*(_DWORD *)(v5 + 792) & 0x200) != 0 )
    {
      v18 = *(_QWORD *)(v5 + 1024);
      if ( !v18 )
      {
        v34 = 0LL;
        if ( (*(int (__fastcall **)(__int64, _QWORD, struct IItem *, __int64 *))(*(_QWORD *)v11 + 80LL))(
               v11,
               0LL,
               a3,
               &v34) < 0 )
        {
          v19 = 0;
          v20 = *(unsigned int **)(v5 + 80);
          if ( v20 )
            v21 = *v20;
          else
            v21 = 0;
          v22 = 0;
          v10 = pfRet;
          if ( pfRet == -1 )
          {
            do
            {
              if ( v22 >= v21 )
                break;
              ItemPtr = (CViewGroup **)DSA_GetItemPtr(*(HDSA *)(v5 + 80), v22);
              v24 = *ItemPtr;
              ItemCountCached = IItemCollection_GetItemCountCached(*((struct IItemCollection **)*ItemPtr + 5));
              v26 = 0;
              v10 = pfRet;
              if ( pfRet == -1 )
              {
                v27 = ItemCountCached;
                do
                {
                  if ( v26 >= v27 )
                    break;
                  v31 = 0LL;
                  if ( (int)CViewGroup::GetItem(v24, v26, &v31) >= 0 )
                  {
                    LODWORD(v29) = 0;
                    if ( (*(int (__fastcall **)(struct IListControlHost *, struct IItem *, struct IListControlHost **))(*(_QWORD *)v31 + 48LL))(
                           v31,
                           a3,
                           &v29) >= 0
                      && !(_DWORD)v29 )
                    {
                      pfRet = v19;
                    }
                  }
                  ++v19;
                  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v31);
                  ++v26;
                  v10 = pfRet;
                }
                while ( pfRet == -1 );
                v5 = a1;
              }
              ++v22;
            }
            while ( (_DWORD)v10 == -1 );
            v4 = v33[0];
          }
          v9 = (CListViewHost *)(v5 - 96);
        }
        else
        {
          v10 = (unsigned int)v34;
        }
        goto LABEL_9;
      }
      (*(void (__fastcall **)(_QWORD, struct IItem *, BOOL *))(*(_QWORD *)v18 + 40LL))(
        *(_QWORD *)(v5 + 1024),
        a3,
        &pfRet);
    }
    else
    {
      *(_QWORD *)v33 = 0LL;
      if ( (*(int (__fastcall **)(__int64, _QWORD, struct IItem *, int *))(*(_QWORD *)v11 + 80LL))(v11, 0LL, a3, v33) >= 0 )
      {
        v10 = (unsigned int)v33[0];
LABEL_9:
        if ( (_DWORD)v10 != -1 )
        {
          v12 = *(CListViewHost **)(v5 + 816);
          v13 = *(__int64 (__fastcall **)(CListViewHost *__hidden, int, struct tagPOINT *))(*(_QWORD *)v12 + 408LL);
          if ( v13 == CListViewHost::GetItemPosition )
            CListViewHost::GetItemPosition(v12, v10, (struct tagPOINT *)(unsigned int)v10);
          else
            v13(v12, v10, (struct tagPOINT *)(unsigned int)v10);
        }
        if ( (v4 & 2) != 0 )
        {
          v31 = 0LL;
          if ( CListViewHost::_GetHost(v9, &v31) >= 0 )
          {
            v14 = v31;
            v15 = *(void (__fastcall **)(struct IListControlHost *, _QWORD))(*(_QWORD *)v31 + 168LL);
            IsSelected = CSelectionManager::IsSelected(*(CSelectionManager **)(v5 + 800), a3);
            v15(v14, IsSelected);
            (*(void (__fastcall **)(struct IListControlHost *))(*(_QWORD *)v31 + 240LL))(v31);
          }
          wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v31);
        }
        return 0LL;
      }
    }
    v10 = pfRet;
    goto LABEL_9;
  }
  return 0LL;
}
