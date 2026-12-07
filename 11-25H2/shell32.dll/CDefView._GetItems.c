/*
 * XREFs of ?_GetItems@CDefView@@AEAAJIHAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?_CreateSelectionContextMenu@CDefView@@AEAAJHAEBU_GUID@@PEAPEAX@Z
 *     ?_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@W4Mode@FileExplorerContextMenu@@@Z
 *     ?_ExecuteRename@CDefView@@AEAAJPEAUIItem@@PEBGKPEAPEAU_ITEMID_CHILD@@@Z
 *     ?_InvokeContextMenuVerbOnSelectionWorker@CDefView@@AEAAJPEBDI@Z
 *     ?_PersistSingleSelection@CDefView@@AEAAXXZ
 *     ?DoCuratedContextMenu@CDefView@@AEAAXPEAUIContextMenu@@PEAUHMENU__@@IAEBUtagPOINT@@@Z
 *     ?GetItemObject@CDefView@@UEAAJIAEBU_GUID@@PEAPEAX@Z
 *     ?GetSelection@CDefView@@UEAAJHPEAPEAUIShellItemArray@@@Z
 *     ?OnActivateSelection@CDefView@@UEAAJK@Z
 *     ?OnBeginDrag@CDefView@@UEAAJPEBUtagPOINT@@@Z
 *     ?OnInvokeVerb@CDefView@@UEAAJAEBUtagLCITEM@@PEBG@Z
 *     ?PrepareForDragOperation@CDefView@@UEAAJPEAKPEAPEAUIDataObject@@@Z
 *     ?ShouldShowMiniMenu@CDefView@@AEAA_NI@Z
 * Callees:
 *     ?_GetChildIdArray@CDefView@@AEAAJPEAUIObjectCollection@@AEBU_GUID@@PEAPEAX@Z
 *     ?_GetContextMenuFromObjectCollection@CDefView@@AEAAJPEAUIObjectCollection@@AEBU_GUID@@PEAPEAX@Z
 *     ?_GetShellItemArrayFromObjectCollection@CDefView@@AEAAJPEAUIObjectCollection@@AEBU_GUID@@PEAPEAX@Z
 *     ?_GetUIObjectFromItemArray@CDefView@@AEAAJPEAUIObjectCollection@@HAEBU_GUID@@PEAPEAX@Z
 *     ?CEnumChildIDListOverItemCollection_CreateInstance@@YAJPEAUIObjectCollection@@AEBU_GUID@@PEAPEAX@Z
 *     __
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall CDefView::_GetItems(CDefView *this, __int64 a2, int a3, struct _GUID *a4, void **a5)
{
  int v8; // r9d
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 v11; // rax
  unsigned int v12; // ecx
  __int64 v13; // r10
  int v14; // ebx
  void **v15; // r15
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 v18; // r9
  __int64 (__fastcall ***v19)(void *, GUID *, __int64 *); // rcx
  __int64 v21; // rbx
  __int64 v22; // r8
  int v23; // eax
  void **v24; // r15
  __int64 v25; // rcx
  __int64 v26; // rax
  __int64 v27; // rax
  int ContextMenuFromObjectCollection; // eax
  __int64 v29; // rax
  __int64 v30; // rax
  int UIObjectFromItemArray; // eax
  __int64 v32; // rax
  __int64 v33; // rax
  int ShellItemArrayFromObjectCollection; // eax
  struct IObjectCollection *v35; // rbx
  int ItemArrayFromObjectArray; // eax
  CDefView *v37; // rcx
  CDefView *v38; // rcx
  CDefView *v39; // rcx
  __int64 v40; // [rsp+30h] [rbp-40h] BYREF
  __int64 v41; // [rsp+38h] [rbp-38h] BYREF
  struct IObjectCollection *v42; // [rsp+40h] [rbp-30h] BYREF
  int v43; // [rsp+48h] [rbp-28h] BYREF
  struct IObjectCollection *v44; // [rsp+50h] [rbp-20h] BYREF
  __int64 v45; // [rsp+58h] [rbp-18h] BYREF
  __int64 v46; // [rsp+60h] [rbp-10h] BYREF

  *a5 = 0LL;
  v8 = a2 & 0xF;
  if ( v8 != 1 )
  {
    goto LABEL_11;
  }
  v9 = *(_QWORD *)&IID_IShellItemArray.Data1 - *(_QWORD *)&a4->Data1;
  if ( *(_QWORD *)&IID_IShellItemArray.Data1 == *(_QWORD *)&a4->Data1 )
  {
    v9 = *(_QWORD *)IID_IShellItemArray.Data4 - *(_QWORD *)a4->Data4;
  }
  if ( v9 )
  {
    v10 = *(_QWORD *)&IID_IDataObject.Data1 - *(_QWORD *)&a4->Data1;
    if ( *(_QWORD *)&IID_IDataObject.Data1 == *(_QWORD *)&a4->Data1 )
    {
      v10 = *(_QWORD *)IID_IDataObject.Data4 - *(_QWORD *)a4->Data4;
    }
    if ( v10 )
    {
      v11 = *(_QWORD *)&IID_IObjectCollection.Data1 - *(_QWORD *)&a4->Data1;
      if ( *(_QWORD *)&IID_IObjectCollection.Data1 == *(_QWORD *)&a4->Data1 )
      {
        v11 = *(_QWORD *)IID_IObjectCollection.Data4 - *(_QWORD *)a4->Data4;
      }
      if ( v11 )
      {
LABEL_11:
        v42 = 0LL;
        if ( v8 == 1 )
        {
          v12 = 1;
        }
        else
        {
          v12 = 0;
          if ( v8 == 3 )
          {
            v12 = 2;
          }
        }
        v13 = *((_QWORD *)this + 162);
        if ( v13 )
        {
          v14 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, GUID *, struct IObjectCollection **))(*(_QWORD *)v13 + 240LL))(
                  v13,
                  v12,
                  (((int)a2 >> 31) & 1u) + 1,
                  &GUID_5632b1a4_e38a_400a_928a_d4cd63230295,
                  &v42);
          if ( v14 < 0 )
          {
            goto LABEL_15;
          }
          v32 = *(_QWORD *)&IID_IShellItemArray.Data1 - *(_QWORD *)&a4->Data1;
          if ( *(_QWORD *)&IID_IShellItemArray.Data1 == *(_QWORD *)&a4->Data1 )
          {
            v32 = *(_QWORD *)IID_IShellItemArray.Data4 - *(_QWORD *)a4->Data4;
          }
          if ( !v32 )
          {
            ShellItemArrayFromObjectCollection = CDefView::_GetShellItemArrayFromObjectCollection(this, v42, a4, a5);
            goto LABEL_91;
          }
          v33 = *(_QWORD *)&IID_IEnumIDList.Data1 - *(_QWORD *)&a4->Data1;
          if ( *(_QWORD *)&IID_IEnumIDList.Data1 == *(_QWORD *)&a4->Data1 )
          {
            v33 = *(_QWORD *)IID_IEnumIDList.Data4 - *(_QWORD *)a4->Data4;
          }
          if ( !v33 )
          {
            ShellItemArrayFromObjectCollection = CEnumChildIDListOverItemCollection_CreateInstance(v42, a4, a5);
            goto LABEL_91;
          }
          if ( _(&IID_IDataObject, a4) )
          {
            ShellItemArrayFromObjectCollection = CDefView::_GetUIObjectFromItemArray(this, v42, a3, a4, a5);
LABEL_91:
            v14 = ShellItemArrayFromObjectCollection;
            goto LABEL_15;
          }
          if ( _(&IID_IContextMenu, a4) )
          {
            ShellItemArrayFromObjectCollection = CDefView::_GetContextMenuFromObjectCollection(this, v42, a4, a5);
            goto LABEL_91;
          }
          if ( _(&IID_IObjectCollection, a4) )
          {
            ShellItemArrayFromObjectCollection = CDefView::_GetChildIdArray(v39, v42, a4, a5);
            goto LABEL_91;
          }
          v14 = -2147467262;
        }
        else
        {
          v14 = -2147467259;
        }
LABEL_15:
        if ( v42 )
        {
          ((void (__fastcall *)(struct IObjectCollection *))v42->lpVtbl->Release)(v42);
        }
        return (unsigned int)v14;
      }
    }
  }
  v45 = 0LL;
  v40 = 0LL;
  if ( (int)a2 >= 0 )
  {
    v24 = (void **)((char *)this + 1152);
    if ( *((_QWORD *)this + 144) )
    {
LABEL_48:
      v19 = (__int64 (__fastcall ***)(void *, GUID *, __int64 *))*((_QWORD *)this + 144);
      goto LABEL_26;
    }
    *v24 = 0LL;
    v42 = 0LL;
    v25 = *((_QWORD *)this + 162);
    if ( v25 )
    {
      v14 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, GUID *, struct IObjectCollection **))(*(_QWORD *)v25 + 240LL))(
              v25,
              1LL,
              1LL,
              &GUID_5632b1a4_e38a_400a_928a_d4cd63230295,
              &v42);
      v17 = *(_QWORD *)&IID_IShellItemArray.Data1;
      v18 = *(_QWORD *)IID_IShellItemArray.Data4;
      if ( v14 < 0 )
      {
        goto LABEL_45;
      }
      v29 = *(_QWORD *)&IID_IShellItemArray.Data1 - *(_QWORD *)&GUID_b63ea76d_1f85_456f_a19c_48159efa858b.Data1;
      if ( *(_QWORD *)&IID_IShellItemArray.Data1 == *(_QWORD *)&GUID_b63ea76d_1f85_456f_a19c_48159efa858b.Data1 )
      {
        v29 = *(_QWORD *)IID_IShellItemArray.Data4 - *(_QWORD *)GUID_b63ea76d_1f85_456f_a19c_48159efa858b.Data4;
      }
      if ( v29 )
      {
        v30 = *(_QWORD *)&IID_IEnumIDList.Data1 - *(_QWORD *)&GUID_b63ea76d_1f85_456f_a19c_48159efa858b.Data1;
        if ( *(_QWORD *)&IID_IEnumIDList.Data1 == *(_QWORD *)&GUID_b63ea76d_1f85_456f_a19c_48159efa858b.Data1 )
        {
          v30 = *(_QWORD *)IID_IEnumIDList.Data4 - *(_QWORD *)GUID_b63ea76d_1f85_456f_a19c_48159efa858b.Data4;
        }
        if ( v30 )
        {
          if ( _(&IID_IDataObject, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b) )
          {
            UIObjectFromItemArray = CDefView::_GetUIObjectFromItemArray(
                                      this,
                                      v42,
                                      0,
                                      &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                                      v24);
          }
          else if ( _(&IID_IContextMenu, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b) )
          {
            UIObjectFromItemArray = CDefView::_GetContextMenuFromObjectCollection(
                                      this,
                                      v42,
                                      &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                                      v24);
          }
          else
          {
            if ( !_(&IID_IObjectCollection, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b) )
            {
              v14 = -2147467262;
LABEL_45:
              if ( v42 )
              {
                ((void (__fastcall *)(struct IObjectCollection *, __int64, __int64, __int64))v42->lpVtbl->Release)(
                  v42,
                  a2,
                  v17,
                  v18);
                v18 = *(_QWORD *)IID_IShellItemArray.Data4;
                v17 = *(_QWORD *)&IID_IShellItemArray.Data1;
              }
              if ( v14 < 0 )
              {
                goto LABEL_28;
              }
              goto LABEL_48;
            }
            UIObjectFromItemArray = CDefView::_GetChildIdArray(
                                      v38,
                                      v42,
                                      &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                                      v24);
          }
        }
        else
        {
          UIObjectFromItemArray = CEnumChildIDListOverItemCollection_CreateInstance(
                                    v42,
                                    &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                                    v24);
        }
      }
      else
      {
        UIObjectFromItemArray = CDefView::_GetShellItemArrayFromObjectCollection(
                                  this,
                                  v42,
                                  &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                                  v24);
      }
      v14 = UIObjectFromItemArray;
    }
    else
    {
      v14 = -2147467259;
    }
    v17 = *(_QWORD *)&IID_IShellItemArray.Data1;
    v18 = *(_QWORD *)IID_IShellItemArray.Data4;
    goto LABEL_45;
  }
  v15 = (void **)((char *)this + 1160);
  if ( !*((_QWORD *)this + 145) )
  {
    *v15 = 0LL;
    v44 = 0LL;
    v16 = *((_QWORD *)this + 162);
    if ( v16 )
    {
      v14 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, GUID *, struct IObjectCollection **))(*(_QWORD *)v16 + 240LL))(
              v16,
              1LL,
              2LL,
              &GUID_5632b1a4_e38a_400a_928a_d4cd63230295,
              &v44);
      v17 = *(_QWORD *)&IID_IShellItemArray.Data1;
      v18 = *(_QWORD *)IID_IShellItemArray.Data4;
      if ( v14 < 0 )
      {
        goto LABEL_22;
      }
      v26 = *(_QWORD *)&IID_IShellItemArray.Data1 - *(_QWORD *)&GUID_b63ea76d_1f85_456f_a19c_48159efa858b.Data1;
      if ( *(_QWORD *)&IID_IShellItemArray.Data1 == *(_QWORD *)&GUID_b63ea76d_1f85_456f_a19c_48159efa858b.Data1 )
      {
        v26 = *(_QWORD *)IID_IShellItemArray.Data4 - *(_QWORD *)GUID_b63ea76d_1f85_456f_a19c_48159efa858b.Data4;
      }
      if ( v26 )
      {
        v27 = *(_QWORD *)&IID_IEnumIDList.Data1 - *(_QWORD *)&GUID_b63ea76d_1f85_456f_a19c_48159efa858b.Data1;
        if ( *(_QWORD *)&IID_IEnumIDList.Data1 == *(_QWORD *)&GUID_b63ea76d_1f85_456f_a19c_48159efa858b.Data1 )
        {
          v27 = *(_QWORD *)IID_IEnumIDList.Data4 - *(_QWORD *)GUID_b63ea76d_1f85_456f_a19c_48159efa858b.Data4;
        }
        if ( v27 )
        {
          if ( _(&IID_IDataObject, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b) )
          {
            ContextMenuFromObjectCollection = CDefView::_GetUIObjectFromItemArray(
                                                this,
                                                v44,
                                                0,
                                                &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                                                v15);
          }
          else if ( _(&IID_IContextMenu, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b) )
          {
            ContextMenuFromObjectCollection = CDefView::_GetContextMenuFromObjectCollection(
                                                this,
                                                v44,
                                                &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                                                v15);
          }
          else
          {
            if ( !_(&IID_IObjectCollection, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b) )
            {
              v14 = -2147467262;
LABEL_22:
              if ( v44 )
              {
                ((void (__fastcall *)(struct IObjectCollection *, __int64, __int64, __int64))v44->lpVtbl->Release)(
                  v44,
                  a2,
                  v17,
                  v18);
                v18 = *(_QWORD *)IID_IShellItemArray.Data4;
                v17 = *(_QWORD *)&IID_IShellItemArray.Data1;
              }
              if ( v14 < 0 )
              {
                goto LABEL_28;
              }
              goto LABEL_25;
            }
            ContextMenuFromObjectCollection = CDefView::_GetChildIdArray(
                                                v37,
                                                v44,
                                                &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                                                v15);
          }
        }
        else
        {
          ContextMenuFromObjectCollection = CEnumChildIDListOverItemCollection_CreateInstance(
                                              v44,
                                              &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                                              v15);
        }
        v14 = ContextMenuFromObjectCollection;
      }
      else
      {
        v35 = v44;
        *v15 = 0LL;
        v46 = 0LL;
        if ( ((__int64 (__fastcall *)(struct IObjectCollection *, GUID *, __int64 *, _QWORD))v35->lpVtbl->QueryInterface)(
               v35,
               &GUID_7465aad4_d469_4305_9c0f_a4403853f4e6,
               &v46,
               *(_QWORD *)IID_IShellItemArray.Data4) < 0 )
        {
          ItemArrayFromObjectArray = CreateItemArrayFromObjectArray(*((_QWORD *)this + 78), (__int64)v35);
        }
        else
        {
          ItemArrayFromObjectArray = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, void **))(*(_QWORD *)v46 + 24LL))(
                                       v46,
                                       *((_QWORD *)this + 78),
                                       &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                                       v15);
        }
        v14 = ItemArrayFromObjectArray;
        if ( v46 )
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v46 + 16LL))(v46);
        }
      }
    }
    else
    {
      v14 = -2147467259;
    }
    v17 = *(_QWORD *)&IID_IShellItemArray.Data1;
    v18 = *(_QWORD *)IID_IShellItemArray.Data4;
    goto LABEL_22;
  }
LABEL_25:
  v19 = (__int64 (__fastcall ***)(void *, GUID *, __int64 *))*v15;
LABEL_26:
  v14 = (**v19)(v19, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b, &v40);
  if ( v14 >= 0 )
  {
    v43 = 0;
    v21 = v40;
    v41 = 0LL;
    if ( (**(int (__fastcall ***)(__int64, GUID *, __int64 *))v40)(
           v40,
           &GUID_d4c5a1a7_e152_4a59_b3f6_0190a5a6d385,
           &v41) < 0 )
    {
      v14 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v21 + 56LL))(v21, &v43);
    }
    else
    {
      v14 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v41 + 24LL))(v41, &v43);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v41 + 16LL))(v41);
    }
    if ( v14 >= 0 )
    {
      v14 = (**(__int64 (__fastcall ***)(__int64, GUID *, __int64 *))v40)(
              v40,
              &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
              &v45);
      if ( v14 >= 0 )
      {
        v14 = v43 == 0;
      }
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v40 + 16LL))(v40);
  }
  v17 = *(_QWORD *)&IID_IShellItemArray.Data1;
  v18 = *(_QWORD *)IID_IShellItemArray.Data4;
  if ( v14 >= 0 )
  {
    v22 = *(_QWORD *)&IID_IShellItemArray.Data1 - *(_QWORD *)&a4->Data1;
    if ( !v22 )
    {
      v22 = *(_QWORD *)IID_IShellItemArray.Data4 - *(_QWORD *)a4->Data4;
    }
    if ( !v22 || _(&IID_IObjectCollection, a4) )
    {
      v23 = (**(__int64 (__fastcall ***)(__int64, struct _GUID *, void **, __int64))v45)(v45, a4, a5, v18);
    }
    else
    {
      v23 = (*(__int64 (__fastcall **)(__int64, _QWORD, const GUID *, struct _GUID *, void **))(*(_QWORD *)v45 + 24LL))(
              v45,
              0LL,
              &BHID_DataObject,
              a4,
              a5);
    }
    v14 = v23;
  }
LABEL_28:
  if ( v45 )
  {
    (*(void (__fastcall **)(__int64, __int64, __int64, __int64))(*(_QWORD *)v45 + 16LL))(v45, a2, v17, v18);
  }
  return (unsigned int)v14;
}
