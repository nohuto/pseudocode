/*
 * XREFs of ?_GetSelection@CDefView@@AEAAJHPEAPEAUIShellItemArray@@@Z @ 0x180055134
 * Callers:
 *     ?_SelectionHasFolderJunction@CDefView@@AEAAHXZ @ 0x180055038 (-_SelectionHasFolderJunction@CDefView@@AEAAHXZ.c)
 *     ?_OnCommand@CDefView@@AEAA_J_K_J@Z @ 0x18018B168 (-_OnCommand@CDefView@@AEAA_J_K_J@Z.c)
 *     ?_AttributesFromSelection@CDefView@@AEAAKK@Z @ 0x180222FDC (-_AttributesFromSelection@CDefView@@AEAAKK@Z.c)
 * Callees:
 *     ?_GetShellItemArrayFromObjectCollection@CDefView@@AEAAJPEAUIObjectCollection@@AEBU_GUID@@PEAPEAX@Z @ 0x180054AF4 (-_GetShellItemArrayFromObjectCollection@CDefView@@AEAAJPEAUIObjectCollection@@AEBU_GUID@@PEAPEAX.c)
 *     __ @ 0x1800A9270 (__.c)
 *     ?_GetUIObjectFromItemArray@CDefView@@AEAAJPEAUIObjectCollection@@HAEBU_GUID@@PEAPEAX@Z @ 0x180192070 (-_GetUIObjectFromItemArray@CDefView@@AEAAJPEAUIObjectCollection@@HAEBU_GUID@@PEAPEAX@Z.c)
 *     ?CEnumChildIDListOverItemCollection_CreateInstance@@YAJPEAUIObjectCollection@@AEBU_GUID@@PEAPEAX@Z @ 0x180214F04 (-CEnumChildIDListOverItemCollection_CreateInstance@@YAJPEAUIObjectCollection@@AEBU_GUID@@PEAPEAX.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?_GetChildIdArray@CDefView@@AEAAJPEAUIObjectCollection@@AEBU_GUID@@PEAPEAX@Z @ 0x1802F5878 (-_GetChildIdArray@CDefView@@AEAAJPEAUIObjectCollection@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_GetContextMenuFromObjectCollection@CDefView@@AEAAJPEAUIObjectCollection@@AEBU_GUID@@PEAPEAX@Z @ 0x1802F59D4 (-_GetContextMenuFromObjectCollection@CDefView@@AEAAJPEAUIObjectCollection@@AEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CDefView::_GetSelection(CDefView *this, int a2, struct IShellItemArray **a3)
{
  void **v5; // r14
  __int64 v6; // rcx
  int v7; // ebx
  __int64 (__fastcall ***v8)(void *, GUID *, __int64 *); // rcx
  __int64 v10; // rbx
  void **v11; // r14
  __int64 v12; // rcx
  __int64 v13; // rax
  __int64 v14; // rax
  int Instance; // eax
  __int64 v16; // rax
  __int64 v17; // rax
  int ShellItemArrayFromObjectCollection; // eax
  struct IObjectCollection *v19; // rbx
  int ItemArrayFromObjectArray; // eax
  CDefView *v21; // rcx
  CDefView *v22; // rcx
  __int64 v23; // [rsp+30h] [rbp-20h] BYREF
  __int64 v24; // [rsp+38h] [rbp-18h] BYREF
  struct IObjectCollection *v25; // [rsp+40h] [rbp-10h] BYREF

  *a3 = 0LL;
  v24 = 0LL;
  if ( !a2 )
  {
    v11 = (void **)((char *)this + 1152);
    if ( *((_QWORD *)this + 144) )
      goto LABEL_23;
    *v11 = 0LL;
    v25 = 0LL;
    v12 = *((_QWORD *)this + 162);
    if ( v12 )
    {
      v7 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, GUID *, struct IObjectCollection **))(*(_QWORD *)v12 + 240LL))(
             v12,
             1LL,
             1LL,
             &GUID_5632b1a4_e38a_400a_928a_d4cd63230295,
             &v25);
      if ( v7 < 0 )
        goto LABEL_20;
      v16 = *(_QWORD *)&IID_IShellItemArray.Data1 - *(_QWORD *)&GUID_b63ea76d_1f85_456f_a19c_48159efa858b.Data1;
      if ( *(_QWORD *)&IID_IShellItemArray.Data1 == *(_QWORD *)&GUID_b63ea76d_1f85_456f_a19c_48159efa858b.Data1 )
        v16 = *(_QWORD *)IID_IShellItemArray.Data4 - *(_QWORD *)GUID_b63ea76d_1f85_456f_a19c_48159efa858b.Data4;
      if ( !v16 )
      {
        ShellItemArrayFromObjectCollection = CDefView::_GetShellItemArrayFromObjectCollection(
                                               this,
                                               v25,
                                               &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                                               v11);
        goto LABEL_49;
      }
      v17 = *(_QWORD *)&IID_IEnumIDList.Data1 - *(_QWORD *)&GUID_b63ea76d_1f85_456f_a19c_48159efa858b.Data1;
      if ( *(_QWORD *)&IID_IEnumIDList.Data1 == *(_QWORD *)&GUID_b63ea76d_1f85_456f_a19c_48159efa858b.Data1 )
        v17 = *(_QWORD *)IID_IEnumIDList.Data4 - *(_QWORD *)GUID_b63ea76d_1f85_456f_a19c_48159efa858b.Data4;
      if ( !v17 )
      {
        ShellItemArrayFromObjectCollection = CEnumChildIDListOverItemCollection_CreateInstance(
                                               v25,
                                               &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                                               v11);
        goto LABEL_49;
      }
      if ( (unsigned __int8)_(&IID_IDataObject, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b) )
      {
        ShellItemArrayFromObjectCollection = CDefView::_GetUIObjectFromItemArray(
                                               this,
                                               v25,
                                               0,
                                               &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                                               v11);
LABEL_49:
        v7 = ShellItemArrayFromObjectCollection;
        goto LABEL_20;
      }
      if ( (unsigned __int8)_(&IID_IContextMenu, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b) )
      {
        ShellItemArrayFromObjectCollection = CDefView::_GetContextMenuFromObjectCollection(
                                               this,
                                               v25,
                                               &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                                               v11);
        goto LABEL_49;
      }
      if ( (unsigned __int8)_(&IID_IObjectCollection, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b) )
      {
        ShellItemArrayFromObjectCollection = CDefView::_GetChildIdArray(
                                               v22,
                                               v25,
                                               &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                                               v11);
        goto LABEL_49;
      }
      v7 = -2147467262;
    }
    else
    {
      v7 = -2147467259;
    }
LABEL_20:
    if ( v25 )
      ((void (__fastcall *)(struct IObjectCollection *))v25->lpVtbl->Release)(v25);
    if ( v7 < 0 )
      return (unsigned int)v7;
LABEL_23:
    v8 = (__int64 (__fastcall ***)(void *, GUID *, __int64 *))*((_QWORD *)this + 144);
LABEL_9:
    v7 = (**v8)(v8, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b, &v24);
    if ( v7 >= 0 )
    {
      LODWORD(v25) = 0;
      v10 = v24;
      v23 = 0LL;
      if ( (**(int (__fastcall ***)(__int64, GUID *, __int64 *))v24)(
             v24,
             &GUID_d4c5a1a7_e152_4a59_b3f6_0190a5a6d385,
             &v23) < 0 )
      {
        v7 = (*(__int64 (__fastcall **)(__int64, struct IObjectCollection **))(*(_QWORD *)v10 + 56LL))(v10, &v25);
      }
      else
      {
        v7 = (*(__int64 (__fastcall **)(__int64, struct IObjectCollection **))(*(_QWORD *)v23 + 24LL))(v23, &v25);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 16LL))(v23);
      }
      if ( v7 >= 0 )
      {
        v7 = (**(__int64 (__fastcall ***)(__int64, GUID *, struct IShellItemArray **))v24)(
               v24,
               &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
               a3);
        if ( v7 >= 0 )
          v7 = (_DWORD)v25 == 0;
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v24 + 16LL))(v24);
    }
    return (unsigned int)v7;
  }
  v5 = (void **)((char *)this + 1160);
  if ( *((_QWORD *)this + 145) )
  {
LABEL_8:
    v8 = (__int64 (__fastcall ***)(void *, GUID *, __int64 *))*v5;
    goto LABEL_9;
  }
  *v5 = 0LL;
  v25 = 0LL;
  v6 = *((_QWORD *)this + 162);
  if ( !v6 )
  {
    v7 = -2147467259;
    goto LABEL_5;
  }
  v7 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, GUID *, struct IObjectCollection **))(*(_QWORD *)v6 + 240LL))(
         v6,
         1LL,
         2LL,
         &GUID_5632b1a4_e38a_400a_928a_d4cd63230295,
         &v25);
  if ( v7 < 0 )
    goto LABEL_5;
  v13 = *(_QWORD *)&IID_IShellItemArray.Data1 - *(_QWORD *)&GUID_b63ea76d_1f85_456f_a19c_48159efa858b.Data1;
  if ( *(_QWORD *)&IID_IShellItemArray.Data1 == *(_QWORD *)&GUID_b63ea76d_1f85_456f_a19c_48159efa858b.Data1 )
    v13 = *(_QWORD *)IID_IShellItemArray.Data4 - *(_QWORD *)GUID_b63ea76d_1f85_456f_a19c_48159efa858b.Data4;
  if ( v13 )
  {
    v14 = *(_QWORD *)&IID_IEnumIDList.Data1 - *(_QWORD *)&GUID_b63ea76d_1f85_456f_a19c_48159efa858b.Data1;
    if ( *(_QWORD *)&IID_IEnumIDList.Data1 == *(_QWORD *)&GUID_b63ea76d_1f85_456f_a19c_48159efa858b.Data1 )
      v14 = *(_QWORD *)IID_IEnumIDList.Data4 - *(_QWORD *)GUID_b63ea76d_1f85_456f_a19c_48159efa858b.Data4;
    if ( !v14 )
    {
      Instance = CEnumChildIDListOverItemCollection_CreateInstance(v25, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b, v5);
      goto LABEL_52;
    }
    if ( (unsigned __int8)_(&IID_IDataObject, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b) )
    {
      Instance = CDefView::_GetUIObjectFromItemArray(this, v25, 0, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b, v5);
LABEL_52:
      v7 = Instance;
      goto LABEL_5;
    }
    if ( (unsigned __int8)_(&IID_IContextMenu, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b) )
    {
      Instance = CDefView::_GetContextMenuFromObjectCollection(
                   this,
                   v25,
                   &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                   v5);
      goto LABEL_52;
    }
    if ( (unsigned __int8)_(&IID_IObjectCollection, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b) )
    {
      Instance = CDefView::_GetChildIdArray(v21, v25, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b, v5);
      goto LABEL_52;
    }
    v7 = -2147467262;
  }
  else
  {
    v19 = v25;
    *v5 = 0LL;
    v23 = 0LL;
    if ( ((__int64 (__fastcall *)(struct IObjectCollection *, GUID *, __int64 *))v19->lpVtbl->QueryInterface)(
           v19,
           &GUID_7465aad4_d469_4305_9c0f_a4403853f4e6,
           &v23) < 0 )
      ItemArrayFromObjectArray = CreateItemArrayFromObjectArray(
                                   *((_QWORD *)this + 78),
                                   v19,
                                   &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                                   v5);
    else
      ItemArrayFromObjectArray = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, void **))(*(_QWORD *)v23 + 24LL))(
                                   v23,
                                   *((_QWORD *)this + 78),
                                   &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                                   v5);
    v7 = ItemArrayFromObjectArray;
    if ( v23 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 16LL))(v23);
  }
LABEL_5:
  if ( v25 )
    ((void (__fastcall *)(struct IObjectCollection *))v25->lpVtbl->Release)(v25);
  if ( v7 >= 0 )
    goto LABEL_8;
  return (unsigned int)v7;
}
