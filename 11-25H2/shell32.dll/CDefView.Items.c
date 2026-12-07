/*
 * XREFs of ?Items@CDefView@@UEAAJIAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?_GetShellItemArraySelected@CStatusBarModuleInner@@AEAAJPEAUIFolderView@@PEAPEAUIShellItemArray@@PEAI@Z
 *     ?_GetShellItemArrayView@CStatusBarModuleInner@@AEAAJPEAUIFolderView@@PEAPEAUIShellItemArray@@PEAI@Z
 *     ?_SaveToPropertyBag@CDefViewPersistHistory@@AEAAXPEAUIPropertyBag@@@Z
 *     ?_Update@CReadingPaneModuleInner@@IEAAJXZ
 * Callees:
 *     ?_GetChildIdArray@CDefView@@AEAAJPEAUIObjectCollection@@AEBU_GUID@@PEAPEAX@Z
 *     ?_GetContextMenuFromObjectCollection@CDefView@@AEAAJPEAUIObjectCollection@@AEBU_GUID@@PEAPEAX@Z
 *     ?_GetItemsWorker@CDefView@@AEAAJIHAEBU_GUID@@PEAPEAX@Z
 *     ?_GetShellItemArrayFromObjectCollection@CDefView@@AEAAJPEAUIObjectCollection@@AEBU_GUID@@PEAPEAX@Z
 *     ?_GetUIObjectFromItemArray@CDefView@@AEAAJPEAUIObjectCollection@@HAEBU_GUID@@PEAPEAX@Z
 *     ?CEnumChildIDListOverItemCollection_CreateInstance@@YAJPEAUIObjectCollection@@AEBU_GUID@@PEAPEAX@Z
 *     __
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall CDefView::Items(CDefView *this, __int64 a2, struct _GUID *a3, void **a4)
{
  char *v6; // rsi
  __int64 v7; // rax
  __int64 v8; // rax
  __int64 v9; // rax
  int v10; // ebx
  _QWORD *v11; // r14
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // r9
  __int64 (__fastcall ***v15)(_QWORD, GUID *, __int64 *); // rcx
  __int64 v17; // rbx
  __int64 v18; // r8
  int v19; // eax
  __int64 v20; // rcx
  __int64 v21; // rax
  __int64 v22; // rax
  int ContextMenuFromObjectCollection; // eax
  __int64 v24; // rax
  __int64 v25; // rax
  int UIObjectFromItemArray; // eax
  struct IObjectCollection *v27; // rbx
  int ItemArrayFromObjectArray; // eax
  CDefView *v29; // rcx
  CDefView *v30; // rcx
  __int64 v31; // [rsp+30h] [rbp-48h] BYREF
  __int64 v32; // [rsp+38h] [rbp-40h] BYREF
  int v33; // [rsp+40h] [rbp-38h] BYREF
  struct IObjectCollection *v34; // [rsp+48h] [rbp-30h] BYREF
  struct IObjectCollection *v35; // [rsp+50h] [rbp-28h] BYREF
  __int64 v36; // [rsp+58h] [rbp-20h] BYREF
  __int64 v37; // [rsp+60h] [rbp-18h] BYREF

  v6 = (char *)this - 8;
  *a4 = 0LL;
  if ( (a2 & 0xF) != 1 )
  {
    return (unsigned int)CDefView::_GetItemsWorker((CDefView *)((char *)this - 8), a2, 0, a3, a4);
  }
  v7 = *(_QWORD *)&IID_IShellItemArray.Data1 - *(_QWORD *)&a3->Data1;
  if ( *(_QWORD *)&IID_IShellItemArray.Data1 == *(_QWORD *)&a3->Data1 )
  {
    v7 = *(_QWORD *)IID_IShellItemArray.Data4 - *(_QWORD *)a3->Data4;
  }
  if ( v7 )
  {
    v8 = *(_QWORD *)&IID_IDataObject.Data1 - *(_QWORD *)&a3->Data1;
    if ( *(_QWORD *)&IID_IDataObject.Data1 == *(_QWORD *)&a3->Data1 )
    {
      v8 = *(_QWORD *)IID_IDataObject.Data4 - *(_QWORD *)a3->Data4;
    }
    if ( v8 )
    {
      v9 = *(_QWORD *)&IID_IObjectCollection.Data1 - *(_QWORD *)&a3->Data1;
      if ( *(_QWORD *)&IID_IObjectCollection.Data1 == *(_QWORD *)&a3->Data1 )
      {
        v9 = *(_QWORD *)IID_IObjectCollection.Data4 - *(_QWORD *)a3->Data4;
      }
      if ( v9 )
      {
        return (unsigned int)CDefView::_GetItemsWorker((CDefView *)((char *)this - 8), a2, 0, a3, a4);
      }
    }
  }
  v36 = 0LL;
  v31 = 0LL;
  if ( (int)a2 >= 0 )
  {
    if ( *((_QWORD *)v6 + 144) )
    {
LABEL_42:
      v15 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)v6 + 144);
      goto LABEL_20;
    }
    *((_QWORD *)v6 + 144) = 0LL;
    v35 = 0LL;
    v20 = *((_QWORD *)v6 + 162);
    if ( v20 )
    {
      v10 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, GUID *, struct IObjectCollection **))(*(_QWORD *)v20 + 240LL))(
              v20,
              1LL,
              1LL,
              &GUID_5632b1a4_e38a_400a_928a_d4cd63230295,
              &v35);
      v13 = *(_QWORD *)&IID_IShellItemArray.Data1;
      v14 = *(_QWORD *)IID_IShellItemArray.Data4;
      if ( v10 < 0 )
      {
        goto LABEL_39;
      }
      v24 = *(_QWORD *)&IID_IShellItemArray.Data1 - *(_QWORD *)&GUID_b63ea76d_1f85_456f_a19c_48159efa858b.Data1;
      if ( *(_QWORD *)&IID_IShellItemArray.Data1 == *(_QWORD *)&GUID_b63ea76d_1f85_456f_a19c_48159efa858b.Data1 )
      {
        v24 = *(_QWORD *)IID_IShellItemArray.Data4 - *(_QWORD *)GUID_b63ea76d_1f85_456f_a19c_48159efa858b.Data4;
      }
      if ( v24 )
      {
        v25 = *(_QWORD *)&IID_IEnumIDList.Data1 - *(_QWORD *)&GUID_b63ea76d_1f85_456f_a19c_48159efa858b.Data1;
        if ( *(_QWORD *)&IID_IEnumIDList.Data1 == *(_QWORD *)&GUID_b63ea76d_1f85_456f_a19c_48159efa858b.Data1 )
        {
          v25 = *(_QWORD *)IID_IEnumIDList.Data4 - *(_QWORD *)GUID_b63ea76d_1f85_456f_a19c_48159efa858b.Data4;
        }
        if ( v25 )
        {
          if ( _(&IID_IDataObject, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b) )
          {
            UIObjectFromItemArray = CDefView::_GetUIObjectFromItemArray(
                                      (CDefView *)v6,
                                      v35,
                                      0,
                                      &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                                      (void **)v6 + 144);
          }
          else if ( _(&IID_IContextMenu, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b) )
          {
            UIObjectFromItemArray = CDefView::_GetContextMenuFromObjectCollection(
                                      (CDefView *)v6,
                                      v35,
                                      &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                                      (void **)v6 + 144);
          }
          else
          {
            if ( !_(&IID_IObjectCollection, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b) )
            {
              v10 = -2147467262;
LABEL_39:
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
              {
                goto LABEL_22;
              }
              goto LABEL_42;
            }
            UIObjectFromItemArray = CDefView::_GetChildIdArray(
                                      v30,
                                      v35,
                                      &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                                      (void **)v6 + 144);
          }
        }
        else
        {
          UIObjectFromItemArray = CEnumChildIDListOverItemCollection_CreateInstance(
                                    v35,
                                    &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                                    (void **)v6 + 144);
        }
      }
      else
      {
        UIObjectFromItemArray = CDefView::_GetShellItemArrayFromObjectCollection(
                                  (CDefView *)v6,
                                  v35,
                                  &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                                  (void **)v6 + 144);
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
  v11 = v6 + 1160;
  if ( !*((_QWORD *)v6 + 145) )
  {
    *v11 = 0LL;
    v34 = 0LL;
    v12 = *((_QWORD *)v6 + 162);
    if ( v12 )
    {
      v10 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, GUID *, struct IObjectCollection **))(*(_QWORD *)v12 + 240LL))(
              v12,
              1LL,
              2LL,
              &GUID_5632b1a4_e38a_400a_928a_d4cd63230295,
              &v34);
      v13 = *(_QWORD *)&IID_IShellItemArray.Data1;
      v14 = *(_QWORD *)IID_IShellItemArray.Data4;
      if ( v10 < 0 )
      {
        goto LABEL_16;
      }
      v21 = *(_QWORD *)&IID_IShellItemArray.Data1 - *(_QWORD *)&GUID_b63ea76d_1f85_456f_a19c_48159efa858b.Data1;
      if ( *(_QWORD *)&IID_IShellItemArray.Data1 == *(_QWORD *)&GUID_b63ea76d_1f85_456f_a19c_48159efa858b.Data1 )
      {
        v21 = *(_QWORD *)IID_IShellItemArray.Data4 - *(_QWORD *)GUID_b63ea76d_1f85_456f_a19c_48159efa858b.Data4;
      }
      if ( v21 )
      {
        v22 = *(_QWORD *)&IID_IEnumIDList.Data1 - *(_QWORD *)&GUID_b63ea76d_1f85_456f_a19c_48159efa858b.Data1;
        if ( *(_QWORD *)&IID_IEnumIDList.Data1 == *(_QWORD *)&GUID_b63ea76d_1f85_456f_a19c_48159efa858b.Data1 )
        {
          v22 = *(_QWORD *)IID_IEnumIDList.Data4 - *(_QWORD *)GUID_b63ea76d_1f85_456f_a19c_48159efa858b.Data4;
        }
        if ( v22 )
        {
          if ( _(&IID_IDataObject, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b) )
          {
            ContextMenuFromObjectCollection = CDefView::_GetUIObjectFromItemArray(
                                                (CDefView *)v6,
                                                v34,
                                                0,
                                                &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                                                (void **)v6 + 145);
          }
          else if ( _(&IID_IContextMenu, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b) )
          {
            ContextMenuFromObjectCollection = CDefView::_GetContextMenuFromObjectCollection(
                                                (CDefView *)v6,
                                                v34,
                                                &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                                                (void **)v6 + 145);
          }
          else
          {
            if ( !_(&IID_IObjectCollection, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b) )
            {
              v10 = -2147467262;
LABEL_16:
              if ( v34 )
              {
                ((void (__fastcall *)(struct IObjectCollection *, __int64, __int64, __int64))v34->lpVtbl->Release)(
                  v34,
                  a2,
                  v13,
                  v14);
                v14 = *(_QWORD *)IID_IShellItemArray.Data4;
                v13 = *(_QWORD *)&IID_IShellItemArray.Data1;
              }
              if ( v10 < 0 )
              {
                goto LABEL_22;
              }
              goto LABEL_19;
            }
            ContextMenuFromObjectCollection = CDefView::_GetChildIdArray(
                                                v29,
                                                v34,
                                                &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                                                (void **)v6 + 145);
          }
        }
        else
        {
          ContextMenuFromObjectCollection = CEnumChildIDListOverItemCollection_CreateInstance(
                                              v34,
                                              &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                                              (void **)v6 + 145);
        }
        v10 = ContextMenuFromObjectCollection;
      }
      else
      {
        v27 = v34;
        *v11 = 0LL;
        v37 = 0LL;
        if ( ((__int64 (__fastcall *)(struct IObjectCollection *, GUID *, __int64 *, _QWORD))v27->lpVtbl->QueryInterface)(
               v27,
               &GUID_7465aad4_d469_4305_9c0f_a4403853f4e6,
               &v37,
               *(_QWORD *)IID_IShellItemArray.Data4) < 0 )
        {
          ItemArrayFromObjectArray = CreateItemArrayFromObjectArray(*((_QWORD *)v6 + 78), (__int64)v27);
        }
        else
        {
          ItemArrayFromObjectArray = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, char *))(*(_QWORD *)v37 + 24LL))(
                                       v37,
                                       *((_QWORD *)v6 + 78),
                                       &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                                       v6 + 1160);
        }
        v10 = ItemArrayFromObjectArray;
        if ( v37 )
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v37 + 16LL))(v37);
        }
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
  v15 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*v11;
LABEL_20:
  v10 = (**v15)(v15, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b, &v31);
  if ( v10 >= 0 )
  {
    v33 = 0;
    v17 = v31;
    v32 = 0LL;
    if ( (**(int (__fastcall ***)(__int64, GUID *, __int64 *))v31)(
           v31,
           &GUID_d4c5a1a7_e152_4a59_b3f6_0190a5a6d385,
           &v32) < 0 )
    {
      v10 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v17 + 56LL))(v17, &v33);
    }
    else
    {
      v10 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v32 + 24LL))(v32, &v33);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v32 + 16LL))(v32);
    }
    if ( v10 >= 0 )
    {
      v10 = (**(__int64 (__fastcall ***)(__int64, GUID *, __int64 *))v31)(
              v31,
              &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
              &v36);
      if ( v10 >= 0 )
      {
        v10 = v33 == 0;
      }
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v31 + 16LL))(v31);
  }
  v13 = *(_QWORD *)&IID_IShellItemArray.Data1;
  v14 = *(_QWORD *)IID_IShellItemArray.Data4;
  if ( v10 >= 0 )
  {
    v18 = *(_QWORD *)&IID_IShellItemArray.Data1 - *(_QWORD *)&a3->Data1;
    if ( !v18 )
    {
      v18 = *(_QWORD *)IID_IShellItemArray.Data4 - *(_QWORD *)a3->Data4;
    }
    if ( !v18 || _(&IID_IObjectCollection, a3) )
    {
      v19 = (**(__int64 (__fastcall ***)(__int64, struct _GUID *, void **, __int64))v36)(v36, a3, a4, v14);
    }
    else
    {
      v19 = (*(__int64 (__fastcall **)(__int64, _QWORD, const GUID *, struct _GUID *, void **))(*(_QWORD *)v36 + 24LL))(
              v36,
              0LL,
              &BHID_DataObject,
              a3,
              a4);
    }
    v10 = v19;
  }
LABEL_22:
  if ( v36 )
  {
    (*(void (__fastcall **)(__int64, __int64, __int64, __int64))(*(_QWORD *)v36 + 16LL))(v36, a2, v13, v14);
  }
  return (unsigned int)v10;
}
