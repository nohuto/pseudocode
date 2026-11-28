/*
 * XREFs of ?_GetItems@CDefView@@AEAAJIHAEBU_GUID@@PEAPEAX@Z @ 0x180095434
 * Callers:
 *     ?OnActivateSelection@CDefView@@UEAAJK@Z @ 0x180083720 (-OnActivateSelection@CDefView@@UEAAJK@Z.c)
 *     ?_InvokeContextMenuVerbOnSelectionWorker@CDefView@@AEAAJPEBDI@Z @ 0x180083A3C (-_InvokeContextMenuVerbOnSelectionWorker@CDefView@@AEAAJPEBDI@Z.c)
 *     ?_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@W4Mode@FileExplorerContextMenu@@@Z @ 0x180085950 (-_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@W4Mode@FileExplorerContextMenu@@@Z.c)
 *     ?GetItemObject@CDefView@@UEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x180093CE0 (-GetItemObject@CDefView@@UEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_PersistSingleSelection@CDefView@@AEAAXXZ @ 0x1800972A0 (-_PersistSingleSelection@CDefView@@AEAAXXZ.c)
 *     ?OnBeginDrag@CDefView@@UEAAJPEBUtagPOINT@@@Z @ 0x1800F27A0 (-OnBeginDrag@CDefView@@UEAAJPEBUtagPOINT@@@Z.c)
 *     ?_ExecuteRename@CDefView@@AEAAJPEAUIItem@@PEBGKPEAPEAU_ITEMID_CHILD@@@Z @ 0x18015F510 (-_ExecuteRename@CDefView@@AEAAJPEAUIItem@@PEBGKPEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ?_CreateSelectionContextMenu@CDefView@@AEAAJHAEBU_GUID@@PEAPEAX@Z @ 0x18021E6AC (-_CreateSelectionContextMenu@CDefView@@AEAAJHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?DoCuratedContextMenu@CDefView@@AEAAXPEAUIContextMenu@@PEAUHMENU__@@IAEBUtagPOINT@@@Z @ 0x1802DC16C (-DoCuratedContextMenu@CDefView@@AEAAXPEAUIContextMenu@@PEAUHMENU__@@IAEBUtagPOINT@@@Z.c)
 *     ?GetSelection@CDefView@@UEAAJHPEAPEAUIShellItemArray@@@Z @ 0x1802E17F0 (-GetSelection@CDefView@@UEAAJHPEAPEAUIShellItemArray@@@Z.c)
 *     ?OnInvokeVerb@CDefView@@UEAAJAEBUtagLCITEM@@PEBG@Z @ 0x1802E5270 (-OnInvokeVerb@CDefView@@UEAAJAEBUtagLCITEM@@PEBG@Z.c)
 *     ?PrepareForDragOperation@CDefView@@UEAAJPEAKPEAPEAUIDataObject@@@Z @ 0x1802E62A0 (-PrepareForDragOperation@CDefView@@UEAAJPEAKPEAPEAUIDataObject@@@Z.c)
 *     ?ShouldShowMiniMenu@CDefView@@AEAA_NI@Z @ 0x1802E9978 (-ShouldShowMiniMenu@CDefView@@AEAA_NI@Z.c)
 * Callees:
 *     ?_GetItemsWorker@CDefView@@AEAAJIHAEBU_GUID@@PEAPEAX@Z @ 0x180095A18 (-_GetItemsWorker@CDefView@@AEAAJIHAEBU_GUID@@PEAPEAX@Z.c)
 *     __ @ 0x1800C5E10 (__.c)
 *     ?_GetShellItemArrayFromObjectCollection@CDefView@@AEAAJPEAUIObjectCollection@@AEBU_GUID@@PEAPEAX@Z @ 0x1800F364C (-_GetShellItemArrayFromObjectCollection@CDefView@@AEAAJPEAUIObjectCollection@@AEBU_GUID@@PEAPEAX.c)
 *     ?_GetUIObjectFromItemArray@CDefView@@AEAAJPEAUIObjectCollection@@HAEBU_GUID@@PEAPEAX@Z @ 0x180198B20 (-_GetUIObjectFromItemArray@CDefView@@AEAAJPEAUIObjectCollection@@HAEBU_GUID@@PEAPEAX@Z.c)
 *     ?CEnumChildIDListOverItemCollection_CreateInstance@@YAJPEAUIObjectCollection@@AEBU_GUID@@PEAPEAX@Z @ 0x180217C34 (-CEnumChildIDListOverItemCollection_CreateInstance@@YAJPEAUIObjectCollection@@AEBU_GUID@@PEAPEAX.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?_GetChildIdArray@CDefView@@AEAAJPEAUIObjectCollection@@AEBU_GUID@@PEAPEAX@Z @ 0x1802EE740 (-_GetChildIdArray@CDefView@@AEAAJPEAUIObjectCollection@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_GetContextMenuFromObjectCollection@CDefView@@AEAAJPEAUIObjectCollection@@AEBU_GUID@@PEAPEAX@Z @ 0x1802EE89C (-_GetContextMenuFromObjectCollection@CDefView@@AEAAJPEAUIObjectCollection@@AEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall CDefView::_GetItems(CDefView *this, __int64 a2, int a3, const struct _GUID *a4, void **a5)
{
  __int64 v7; // rax
  __int64 v8; // rax
  __int64 v9; // rax
  int v10; // ebx
  void **v11; // r14
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // r9
  __int64 (__fastcall ***v15)(void *, GUID *, __int64 *); // rcx
  __int64 v17; // rbx
  __int64 v18; // r8
  int v19; // eax
  void **v20; // r14
  __int64 v21; // rcx
  __int64 v22; // rax
  __int64 v23; // rax
  int ContextMenuFromObjectCollection; // eax
  __int64 v25; // rax
  __int64 v26; // rax
  int UIObjectFromItemArray; // eax
  struct IObjectCollection *v28; // rbx
  int ItemArrayFromObjectArray; // eax
  CDefView *v30; // rcx
  CDefView *v31; // rcx
  __int64 v32; // [rsp+30h] [rbp-40h] BYREF
  __int64 v33; // [rsp+38h] [rbp-38h] BYREF
  int v34; // [rsp+40h] [rbp-30h] BYREF
  struct IObjectCollection *v35; // [rsp+48h] [rbp-28h] BYREF
  struct IObjectCollection *v36; // [rsp+50h] [rbp-20h] BYREF
  __int64 v37; // [rsp+58h] [rbp-18h] BYREF
  __int64 v38; // [rsp+60h] [rbp-10h] BYREF

  *a5 = 0LL;
  if ( (a2 & 0xF) != 1 )
    return (unsigned int)CDefView::_GetItemsWorker(this, a2, a3, a4, a5);
  v7 = *(_QWORD *)&IID_IShellItemArray.Data1 - *(_QWORD *)&a4->Data1;
  if ( *(_QWORD *)&IID_IShellItemArray.Data1 == *(_QWORD *)&a4->Data1 )
    v7 = *(_QWORD *)IID_IShellItemArray.Data4 - *(_QWORD *)a4->Data4;
  if ( v7 )
  {
    v8 = *(_QWORD *)&IID_IDataObject.Data1 - *(_QWORD *)&a4->Data1;
    if ( *(_QWORD *)&IID_IDataObject.Data1 == *(_QWORD *)&a4->Data1 )
      v8 = *(_QWORD *)IID_IDataObject.Data4 - *(_QWORD *)a4->Data4;
    if ( v8 )
    {
      v9 = *(_QWORD *)&IID_IObjectCollection.Data1 - *(_QWORD *)&a4->Data1;
      if ( *(_QWORD *)&IID_IObjectCollection.Data1 == *(_QWORD *)&a4->Data1 )
        v9 = *(_QWORD *)IID_IObjectCollection.Data4 - *(_QWORD *)a4->Data4;
      if ( v9 )
        return (unsigned int)CDefView::_GetItemsWorker(this, a2, a3, a4, a5);
    }
  }
  v37 = 0LL;
  v32 = 0LL;
  if ( (int)a2 >= 0 )
  {
    v20 = (void **)((char *)this + 1152);
    if ( *((_QWORD *)this + 144) )
    {
LABEL_42:
      v15 = (__int64 (__fastcall ***)(void *, GUID *, __int64 *))*((_QWORD *)this + 144);
      goto LABEL_20;
    }
    *v20 = 0LL;
    v36 = 0LL;
    v21 = *((_QWORD *)this + 162);
    if ( v21 )
    {
      v10 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, GUID *, struct IObjectCollection **))(*(_QWORD *)v21 + 240LL))(
              v21,
              1LL,
              1LL,
              &GUID_5632b1a4_e38a_400a_928a_d4cd63230295,
              &v36);
      v13 = *(_QWORD *)&IID_IShellItemArray.Data1;
      v14 = *(_QWORD *)IID_IShellItemArray.Data4;
      if ( v10 < 0 )
        goto LABEL_39;
      v25 = *(_QWORD *)&IID_IShellItemArray.Data1 - *(_QWORD *)&GUID_b63ea76d_1f85_456f_a19c_48159efa858b.Data1;
      if ( *(_QWORD *)&IID_IShellItemArray.Data1 == *(_QWORD *)&GUID_b63ea76d_1f85_456f_a19c_48159efa858b.Data1 )
        v25 = *(_QWORD *)IID_IShellItemArray.Data4 - *(_QWORD *)GUID_b63ea76d_1f85_456f_a19c_48159efa858b.Data4;
      if ( v25 )
      {
        v26 = *(_QWORD *)&IID_IEnumIDList.Data1 - *(_QWORD *)&GUID_b63ea76d_1f85_456f_a19c_48159efa858b.Data1;
        if ( *(_QWORD *)&IID_IEnumIDList.Data1 == *(_QWORD *)&GUID_b63ea76d_1f85_456f_a19c_48159efa858b.Data1 )
          v26 = *(_QWORD *)IID_IEnumIDList.Data4 - *(_QWORD *)GUID_b63ea76d_1f85_456f_a19c_48159efa858b.Data4;
        if ( v26 )
        {
          if ( (unsigned __int8)_(&IID_IDataObject, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b) )
          {
            UIObjectFromItemArray = CDefView::_GetUIObjectFromItemArray(
                                      this,
                                      v36,
                                      0,
                                      &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                                      v20);
          }
          else if ( (unsigned __int8)_(&IID_IContextMenu, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b) )
          {
            UIObjectFromItemArray = CDefView::_GetContextMenuFromObjectCollection(
                                      this,
                                      v36,
                                      &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                                      v20);
          }
          else
          {
            if ( !(unsigned __int8)_(&IID_IObjectCollection, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b) )
            {
              v10 = -2147467262;
LABEL_39:
              if ( v36 )
              {
                ((void (__fastcall *)(struct IObjectCollection *, __int64, __int64, __int64))v36->lpVtbl->Release)(
                  v36,
                  a2,
                  v13,
                  v14);
                v14 = *(_QWORD *)IID_IShellItemArray.Data4;
                v13 = *(_QWORD *)&IID_IShellItemArray.Data1;
              }
              if ( v10 < 0 )
                goto LABEL_22;
              goto LABEL_42;
            }
            UIObjectFromItemArray = CDefView::_GetChildIdArray(
                                      v31,
                                      v36,
                                      &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                                      v20);
          }
        }
        else
        {
          UIObjectFromItemArray = CEnumChildIDListOverItemCollection_CreateInstance(
                                    v36,
                                    &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                                    v20);
        }
      }
      else
      {
        UIObjectFromItemArray = CDefView::_GetShellItemArrayFromObjectCollection(
                                  this,
                                  v36,
                                  &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                                  v20);
      }
      v10 = UIObjectFromItemArray;
    }
    else
    {
      v10 = -2147467259;
    }
    v13 = *(_QWORD *)&IID_IShellItemArray.Data1;
    v14 = *(_QWORD *)IID_IShellItemArray.Data4;
    goto LABEL_39;
  }
  v11 = (void **)((char *)this + 1160);
  if ( !*((_QWORD *)this + 145) )
  {
    *v11 = 0LL;
    v35 = 0LL;
    v12 = *((_QWORD *)this + 162);
    if ( v12 )
    {
      v10 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, GUID *, struct IObjectCollection **))(*(_QWORD *)v12 + 240LL))(
              v12,
              1LL,
              2LL,
              &GUID_5632b1a4_e38a_400a_928a_d4cd63230295,
              &v35);
      v13 = *(_QWORD *)&IID_IShellItemArray.Data1;
      v14 = *(_QWORD *)IID_IShellItemArray.Data4;
      if ( v10 < 0 )
        goto LABEL_16;
      v22 = *(_QWORD *)&IID_IShellItemArray.Data1 - *(_QWORD *)&GUID_b63ea76d_1f85_456f_a19c_48159efa858b.Data1;
      if ( *(_QWORD *)&IID_IShellItemArray.Data1 == *(_QWORD *)&GUID_b63ea76d_1f85_456f_a19c_48159efa858b.Data1 )
        v22 = *(_QWORD *)IID_IShellItemArray.Data4 - *(_QWORD *)GUID_b63ea76d_1f85_456f_a19c_48159efa858b.Data4;
      if ( v22 )
      {
        v23 = *(_QWORD *)&IID_IEnumIDList.Data1 - *(_QWORD *)&GUID_b63ea76d_1f85_456f_a19c_48159efa858b.Data1;
        if ( *(_QWORD *)&IID_IEnumIDList.Data1 == *(_QWORD *)&GUID_b63ea76d_1f85_456f_a19c_48159efa858b.Data1 )
          v23 = *(_QWORD *)IID_IEnumIDList.Data4 - *(_QWORD *)GUID_b63ea76d_1f85_456f_a19c_48159efa858b.Data4;
        if ( v23 )
        {
          if ( (unsigned __int8)_(&IID_IDataObject, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b) )
          {
            ContextMenuFromObjectCollection = CDefView::_GetUIObjectFromItemArray(
                                                this,
                                                v35,
                                                0,
                                                &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                                                v11);
          }
          else if ( (unsigned __int8)_(&IID_IContextMenu, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b) )
          {
            ContextMenuFromObjectCollection = CDefView::_GetContextMenuFromObjectCollection(
                                                this,
                                                v35,
                                                &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                                                v11);
          }
          else
          {
            if ( !(unsigned __int8)_(&IID_IObjectCollection, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b) )
            {
              v10 = -2147467262;
LABEL_16:
              if ( v35 )
              {
                ((void (__fastcall *)(struct IObjectCollection *, __int64, __int64, __int64))v35->lpVtbl->Release)(
                  v35,
                  a2,
                  v13,
                  v14);
                v14 = *(_QWORD *)IID_IShellItemArray.Data4;
                v13 = *(_QWORD *)&IID_IShellItemArray.Data1;
              }
              if ( v10 < 0 )
                goto LABEL_22;
              goto LABEL_19;
            }
            ContextMenuFromObjectCollection = CDefView::_GetChildIdArray(
                                                v30,
                                                v35,
                                                &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                                                v11);
          }
        }
        else
        {
          ContextMenuFromObjectCollection = CEnumChildIDListOverItemCollection_CreateInstance(
                                              v35,
                                              &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                                              v11);
        }
        v10 = ContextMenuFromObjectCollection;
      }
      else
      {
        v28 = v35;
        *v11 = 0LL;
        v38 = 0LL;
        if ( ((__int64 (__fastcall *)(struct IObjectCollection *, GUID *, __int64 *, _QWORD))v28->lpVtbl->QueryInterface)(
               v28,
               &GUID_7465aad4_d469_4305_9c0f_a4403853f4e6,
               &v38,
               *(_QWORD *)IID_IShellItemArray.Data4) < 0 )
          ItemArrayFromObjectArray = CreateItemArrayFromObjectArray(
                                       *((_QWORD *)this + 78),
                                       v28,
                                       &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                                       v11);
        else
          ItemArrayFromObjectArray = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, void **))(*(_QWORD *)v38 + 24LL))(
                                       v38,
                                       *((_QWORD *)this + 78),
                                       &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                                       v11);
        v10 = ItemArrayFromObjectArray;
        if ( v38 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v38 + 16LL))(v38);
      }
    }
    else
    {
      v10 = -2147467259;
    }
    v13 = *(_QWORD *)&IID_IShellItemArray.Data1;
    v14 = *(_QWORD *)IID_IShellItemArray.Data4;
    goto LABEL_16;
  }
LABEL_19:
  v15 = (__int64 (__fastcall ***)(void *, GUID *, __int64 *))*v11;
LABEL_20:
  v10 = (**v15)(v15, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b, &v32);
  if ( v10 >= 0 )
  {
    v34 = 0;
    v17 = v32;
    v33 = 0LL;
    if ( (**(int (__fastcall ***)(__int64, GUID *, __int64 *))v32)(
           v32,
           &GUID_d4c5a1a7_e152_4a59_b3f6_0190a5a6d385,
           &v33) < 0 )
    {
      v10 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v17 + 56LL))(v17, &v34);
    }
    else
    {
      v10 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v33 + 24LL))(v33, &v34);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v33 + 16LL))(v33);
    }
    if ( v10 >= 0 )
    {
      v10 = (**(__int64 (__fastcall ***)(__int64, GUID *, __int64 *))v32)(
              v32,
              &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
              &v37);
      if ( v10 >= 0 )
        v10 = v34 == 0;
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v32 + 16LL))(v32);
  }
  v13 = *(_QWORD *)&IID_IShellItemArray.Data1;
  v14 = *(_QWORD *)IID_IShellItemArray.Data4;
  if ( v10 >= 0 )
  {
    v18 = *(_QWORD *)&IID_IShellItemArray.Data1 - *(_QWORD *)&a4->Data1;
    if ( !v18 )
      v18 = *(_QWORD *)IID_IShellItemArray.Data4 - *(_QWORD *)a4->Data4;
    if ( !v18 || (unsigned __int8)_(&IID_IObjectCollection, a4) )
      v19 = (**(__int64 (__fastcall ***)(__int64, const struct _GUID *, void **, __int64))v37)(v37, a4, a5, v14);
    else
      v19 = (*(__int64 (__fastcall **)(__int64, _QWORD, const GUID *, const struct _GUID *, void **))(*(_QWORD *)v37 + 24LL))(
              v37,
              0LL,
              &BHID_DataObject,
              a4,
              a5);
    v10 = v19;
  }
LABEL_22:
  if ( v37 )
    (*(void (__fastcall **)(__int64, __int64, __int64, __int64))(*(_QWORD *)v37 + 16LL))(v37, a2, v13, v14);
  return (unsigned int)v10;
}
