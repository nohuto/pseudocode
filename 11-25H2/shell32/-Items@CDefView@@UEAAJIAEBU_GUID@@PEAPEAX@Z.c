/*
 * XREFs of ?Items@CDefView@@UEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x180052B40
 * Callers:
 *     ?_GetShellItemArrayView@CStatusBarModuleInner@@AEAAJPEAUIFolderView@@PEAPEAUIShellItemArray@@PEAI@Z @ 0x180050BE8 (-_GetShellItemArrayView@CStatusBarModuleInner@@AEAAJPEAUIFolderView@@PEAPEAUIShellItemArray@@PEA.c)
 *     ?_SaveToPropertyBag@CDefViewPersistHistory@@AEAAXPEAUIPropertyBag@@@Z @ 0x180052910 (-_SaveToPropertyBag@CDefViewPersistHistory@@AEAAXPEAUIPropertyBag@@@Z.c)
 *     ?_GetShellItemArraySelected@CStatusBarModuleInner@@AEAAJPEAUIFolderView@@PEAPEAUIShellItemArray@@PEAI@Z @ 0x1800532F8 (-_GetShellItemArraySelected@CStatusBarModuleInner@@AEAAJPEAUIFolderView@@PEAPEAUIShellItemArray@.c)
 *     ?_Update@CReadingPaneModuleInner@@IEAAJXZ @ 0x1800E4EBC (-_Update@CReadingPaneModuleInner@@IEAAJXZ.c)
 * Callees:
 *     ?_GetItemsWorker@CDefView@@AEAAJIHAEBU_GUID@@PEAPEAX@Z @ 0x180053124 (-_GetItemsWorker@CDefView@@AEAAJIHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_GetShellItemArrayFromObjectCollection@CDefView@@AEAAJPEAUIObjectCollection@@AEBU_GUID@@PEAPEAX@Z @ 0x180054AF4 (-_GetShellItemArrayFromObjectCollection@CDefView@@AEAAJPEAUIObjectCollection@@AEBU_GUID@@PEAPEAX.c)
 *     __ @ 0x1800A9270 (__.c)
 *     ?_GetUIObjectFromItemArray@CDefView@@AEAAJPEAUIObjectCollection@@HAEBU_GUID@@PEAPEAX@Z @ 0x180192070 (-_GetUIObjectFromItemArray@CDefView@@AEAAJPEAUIObjectCollection@@HAEBU_GUID@@PEAPEAX@Z.c)
 *     ?CEnumChildIDListOverItemCollection_CreateInstance@@YAJPEAUIObjectCollection@@AEBU_GUID@@PEAPEAX@Z @ 0x180214F04 (-CEnumChildIDListOverItemCollection_CreateInstance@@YAJPEAUIObjectCollection@@AEBU_GUID@@PEAPEAX.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?_GetChildIdArray@CDefView@@AEAAJPEAUIObjectCollection@@AEBU_GUID@@PEAPEAX@Z @ 0x1802F5878 (-_GetChildIdArray@CDefView@@AEAAJPEAUIObjectCollection@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_GetContextMenuFromObjectCollection@CDefView@@AEAAJPEAUIObjectCollection@@AEBU_GUID@@PEAPEAX@Z @ 0x1802F59D4 (-_GetContextMenuFromObjectCollection@CDefView@@AEAAJPEAUIObjectCollection@@AEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall CDefView::Items(CDefView *this, __int64 a2, const struct _GUID *a3, void **a4)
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
  int v28; // eax
  char *v29; // r9
  int ItemArrayFromObjectArray; // eax
  CDefView *v31; // rcx
  CDefView *v32; // rcx
  __int64 v33; // [rsp+30h] [rbp-48h] BYREF
  __int64 v34; // [rsp+38h] [rbp-40h] BYREF
  int v35; // [rsp+40h] [rbp-38h] BYREF
  struct IObjectCollection *v36; // [rsp+48h] [rbp-30h] BYREF
  struct IObjectCollection *v37; // [rsp+50h] [rbp-28h] BYREF
  __int64 v38; // [rsp+58h] [rbp-20h] BYREF
  __int64 v39; // [rsp+60h] [rbp-18h] BYREF

  v6 = (char *)this - 8;
  *a4 = 0LL;
  if ( (a2 & 0xF) != 1 )
    return (unsigned int)CDefView::_GetItemsWorker((CDefView *)((char *)this - 8), a2, 0, a3, a4);
  v7 = *(_QWORD *)&IID_IShellItemArray.Data1 - *(_QWORD *)&a3->Data1;
  if ( *(_QWORD *)&IID_IShellItemArray.Data1 == *(_QWORD *)&a3->Data1 )
    v7 = *(_QWORD *)IID_IShellItemArray.Data4 - *(_QWORD *)a3->Data4;
  if ( v7 )
  {
    v8 = *(_QWORD *)&IID_IDataObject.Data1 - *(_QWORD *)&a3->Data1;
    if ( *(_QWORD *)&IID_IDataObject.Data1 == *(_QWORD *)&a3->Data1 )
      v8 = *(_QWORD *)IID_IDataObject.Data4 - *(_QWORD *)a3->Data4;
    if ( v8 )
    {
      v9 = *(_QWORD *)&IID_IObjectCollection.Data1 - *(_QWORD *)&a3->Data1;
      if ( *(_QWORD *)&IID_IObjectCollection.Data1 == *(_QWORD *)&a3->Data1 )
        v9 = *(_QWORD *)IID_IObjectCollection.Data4 - *(_QWORD *)a3->Data4;
      if ( v9 )
        return (unsigned int)CDefView::_GetItemsWorker((CDefView *)((char *)this - 8), a2, 0, a3, a4);
    }
  }
  v38 = 0LL;
  v33 = 0LL;
  if ( (int)a2 >= 0 )
  {
    if ( *((_QWORD *)v6 + 144) )
    {
LABEL_42:
      v15 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)v6 + 144);
      goto LABEL_20;
    }
    *((_QWORD *)v6 + 144) = 0LL;
    v37 = 0LL;
    v20 = *((_QWORD *)v6 + 162);
    if ( v20 )
    {
      v10 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, GUID *, struct IObjectCollection **))(*(_QWORD *)v20 + 240LL))(
              v20,
              1LL,
              1LL,
              &GUID_5632b1a4_e38a_400a_928a_d4cd63230295,
              &v37);
      v13 = *(_QWORD *)&IID_IShellItemArray.Data1;
      v14 = *(_QWORD *)IID_IShellItemArray.Data4;
      if ( v10 < 0 )
        goto LABEL_39;
      v24 = *(_QWORD *)&IID_IShellItemArray.Data1 - *(_QWORD *)&GUID_b63ea76d_1f85_456f_a19c_48159efa858b.Data1;
      if ( *(_QWORD *)&IID_IShellItemArray.Data1 == *(_QWORD *)&GUID_b63ea76d_1f85_456f_a19c_48159efa858b.Data1 )
        v24 = *(_QWORD *)IID_IShellItemArray.Data4 - *(_QWORD *)GUID_b63ea76d_1f85_456f_a19c_48159efa858b.Data4;
      if ( v24 )
      {
        v25 = *(_QWORD *)&IID_IEnumIDList.Data1 - *(_QWORD *)&GUID_b63ea76d_1f85_456f_a19c_48159efa858b.Data1;
        if ( *(_QWORD *)&IID_IEnumIDList.Data1 == *(_QWORD *)&GUID_b63ea76d_1f85_456f_a19c_48159efa858b.Data1 )
          v25 = *(_QWORD *)IID_IEnumIDList.Data4 - *(_QWORD *)GUID_b63ea76d_1f85_456f_a19c_48159efa858b.Data4;
        if ( v25 )
        {
          if ( (unsigned __int8)_(&IID_IDataObject, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b) )
          {
            UIObjectFromItemArray = CDefView::_GetUIObjectFromItemArray(
                                      (CDefView *)v6,
                                      v37,
                                      0,
                                      &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                                      (void **)v6 + 144);
          }
          else if ( (unsigned __int8)_(&IID_IContextMenu, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b) )
          {
            UIObjectFromItemArray = CDefView::_GetContextMenuFromObjectCollection(
                                      (CDefView *)v6,
                                      v37,
                                      &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                                      (void **)v6 + 144);
          }
          else
          {
            if ( !(unsigned __int8)_(&IID_IObjectCollection, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b) )
            {
              v10 = -2147467262;
LABEL_39:
              if ( v37 )
              {
                ((void (__fastcall *)(struct IObjectCollection *, __int64, __int64, __int64))v37->lpVtbl->Release)(
                  v37,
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
                                      v32,
                                      v37,
                                      &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                                      (void **)v6 + 144);
          }
        }
        else
        {
          UIObjectFromItemArray = CEnumChildIDListOverItemCollection_CreateInstance(
                                    v37,
                                    &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                                    (void **)v6 + 144);
        }
      }
      else
      {
        UIObjectFromItemArray = CDefView::_GetShellItemArrayFromObjectCollection(
                                  (CDefView *)v6,
                                  v37,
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
    v36 = 0LL;
    v12 = *((_QWORD *)v6 + 162);
    if ( v12 )
    {
      v10 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, GUID *, struct IObjectCollection **))(*(_QWORD *)v12 + 240LL))(
              v12,
              1LL,
              2LL,
              &GUID_5632b1a4_e38a_400a_928a_d4cd63230295,
              &v36);
      v13 = *(_QWORD *)&IID_IShellItemArray.Data1;
      v14 = *(_QWORD *)IID_IShellItemArray.Data4;
      if ( v10 < 0 )
        goto LABEL_16;
      v21 = *(_QWORD *)&IID_IShellItemArray.Data1 - *(_QWORD *)&GUID_b63ea76d_1f85_456f_a19c_48159efa858b.Data1;
      if ( *(_QWORD *)&IID_IShellItemArray.Data1 == *(_QWORD *)&GUID_b63ea76d_1f85_456f_a19c_48159efa858b.Data1 )
        v21 = *(_QWORD *)IID_IShellItemArray.Data4 - *(_QWORD *)GUID_b63ea76d_1f85_456f_a19c_48159efa858b.Data4;
      if ( v21 )
      {
        v22 = *(_QWORD *)&IID_IEnumIDList.Data1 - *(_QWORD *)&GUID_b63ea76d_1f85_456f_a19c_48159efa858b.Data1;
        if ( *(_QWORD *)&IID_IEnumIDList.Data1 == *(_QWORD *)&GUID_b63ea76d_1f85_456f_a19c_48159efa858b.Data1 )
          v22 = *(_QWORD *)IID_IEnumIDList.Data4 - *(_QWORD *)GUID_b63ea76d_1f85_456f_a19c_48159efa858b.Data4;
        if ( v22 )
        {
          if ( (unsigned __int8)_(&IID_IDataObject, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b) )
          {
            ContextMenuFromObjectCollection = CDefView::_GetUIObjectFromItemArray(
                                                (CDefView *)v6,
                                                v36,
                                                0,
                                                &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                                                (void **)v6 + 145);
          }
          else if ( (unsigned __int8)_(&IID_IContextMenu, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b) )
          {
            ContextMenuFromObjectCollection = CDefView::_GetContextMenuFromObjectCollection(
                                                (CDefView *)v6,
                                                v36,
                                                &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                                                (void **)v6 + 145);
          }
          else
          {
            if ( !(unsigned __int8)_(&IID_IObjectCollection, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b) )
            {
              v10 = -2147467262;
LABEL_16:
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
              goto LABEL_19;
            }
            ContextMenuFromObjectCollection = CDefView::_GetChildIdArray(
                                                v31,
                                                v36,
                                                &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                                                (void **)v6 + 145);
          }
        }
        else
        {
          ContextMenuFromObjectCollection = CEnumChildIDListOverItemCollection_CreateInstance(
                                              v36,
                                              &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                                              (void **)v6 + 145);
        }
        v10 = ContextMenuFromObjectCollection;
      }
      else
      {
        v27 = v36;
        *v11 = 0LL;
        v39 = 0LL;
        v28 = ((__int64 (__fastcall *)(struct IObjectCollection *, GUID *, __int64 *, _QWORD))v27->lpVtbl->QueryInterface)(
                v27,
                &GUID_7465aad4_d469_4305_9c0f_a4403853f4e6,
                &v39,
                *(_QWORD *)IID_IShellItemArray.Data4);
        v29 = v6 + 1160;
        if ( v28 < 0 )
          ItemArrayFromObjectArray = CreateItemArrayFromObjectArray(
                                       *((_QWORD *)v6 + 78),
                                       v27,
                                       &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                                       v29);
        else
          ItemArrayFromObjectArray = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, char *))(*(_QWORD *)v39 + 24LL))(
                                       v39,
                                       *((_QWORD *)v6 + 78),
                                       &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                                       v29);
        v10 = ItemArrayFromObjectArray;
        if ( v39 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v39 + 16LL))(v39);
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
  v10 = (**v15)(v15, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b, &v33);
  if ( v10 >= 0 )
  {
    v35 = 0;
    v17 = v33;
    v34 = 0LL;
    if ( (**(int (__fastcall ***)(__int64, GUID *, __int64 *))v33)(
           v33,
           &GUID_d4c5a1a7_e152_4a59_b3f6_0190a5a6d385,
           &v34) < 0 )
    {
      v10 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v17 + 56LL))(v17, &v35);
    }
    else
    {
      v10 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v34 + 24LL))(v34, &v35);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v34 + 16LL))(v34);
    }
    if ( v10 >= 0 )
    {
      v10 = (**(__int64 (__fastcall ***)(__int64, GUID *, __int64 *))v33)(
              v33,
              &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
              &v38);
      if ( v10 >= 0 )
        v10 = v35 == 0;
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v33 + 16LL))(v33);
  }
  v13 = *(_QWORD *)&IID_IShellItemArray.Data1;
  v14 = *(_QWORD *)IID_IShellItemArray.Data4;
  if ( v10 >= 0 )
  {
    v18 = *(_QWORD *)&IID_IShellItemArray.Data1 - *(_QWORD *)&a3->Data1;
    if ( !v18 )
      v18 = *(_QWORD *)IID_IShellItemArray.Data4 - *(_QWORD *)a3->Data4;
    if ( !v18 || (unsigned __int8)_(&IID_IObjectCollection, a3) )
      v19 = (**(__int64 (__fastcall ***)(__int64, const struct _GUID *, void **, __int64))v38)(v38, a3, a4, v14);
    else
      v19 = (*(__int64 (__fastcall **)(__int64, _QWORD, const GUID *, const struct _GUID *, void **))(*(_QWORD *)v38 + 24LL))(
              v38,
              0LL,
              &BHID_DataObject,
              a3,
              a4);
    v10 = v19;
  }
LABEL_22:
  if ( v38 )
    (*(void (__fastcall **)(__int64, __int64, __int64, __int64))(*(_QWORD *)v38 + 16LL))(v38, a2, v13, v14);
  return (unsigned int)v10;
}
