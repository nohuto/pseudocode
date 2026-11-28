/*
 * XREFs of ?_GetItemsWorker@CDefView@@AEAAJIHAEBU_GUID@@PEAPEAX@Z @ 0x180095A18
 * Callers:
 *     ?Items@CDefView@@UEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x180094E50 (-Items@CDefView@@UEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_GetItems@CDefView@@AEAAJIHAEBU_GUID@@PEAPEAX@Z @ 0x180095434 (-_GetItems@CDefView@@AEAAJIHAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     __ @ 0x1800C5E10 (__.c)
 *     ?_GetUIObjectFromItemArray@CDefView@@AEAAJPEAUIObjectCollection@@HAEBU_GUID@@PEAPEAX@Z @ 0x180198B20 (-_GetUIObjectFromItemArray@CDefView@@AEAAJPEAUIObjectCollection@@HAEBU_GUID@@PEAPEAX@Z.c)
 *     ?CEnumChildIDListOverItemCollection_CreateInstance@@YAJPEAUIObjectCollection@@AEBU_GUID@@PEAPEAX@Z @ 0x180217C34 (-CEnumChildIDListOverItemCollection_CreateInstance@@YAJPEAUIObjectCollection@@AEBU_GUID@@PEAPEAX.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?_GetChildIdArray@CDefView@@AEAAJPEAUIObjectCollection@@AEBU_GUID@@PEAPEAX@Z @ 0x1802EE740 (-_GetChildIdArray@CDefView@@AEAAJPEAUIObjectCollection@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_GetContextMenuFromObjectCollection@CDefView@@AEAAJPEAUIObjectCollection@@AEBU_GUID@@PEAPEAX@Z @ 0x1802EE89C (-_GetContextMenuFromObjectCollection@CDefView@@AEAAJPEAUIObjectCollection@@AEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CDefView::_GetItemsWorker(CDefView *this, int a2, int a3, const struct _GUID *a4, void **a5)
{
  int v8; // eax
  unsigned int v9; // ecx
  __int64 v10; // r10
  int v11; // edi
  __int64 v13; // rax
  __int64 v14; // rax
  int Instance; // eax
  struct IObjectCollection *v16; // rdi
  int ItemArrayFromObjectArray; // eax
  CDefView *v18; // rcx
  struct IObjectCollection *v19; // [rsp+30h] [rbp-20h] BYREF
  __int64 v20; // [rsp+38h] [rbp-18h] BYREF

  *a5 = 0LL;
  v19 = 0LL;
  v8 = a2 & 0xF;
  if ( v8 == 1 )
  {
    v9 = 1;
  }
  else
  {
    v9 = 0;
    if ( v8 == 3 )
      v9 = 2;
  }
  v10 = *((_QWORD *)this + 162);
  if ( !v10 )
  {
    v11 = -2147467259;
    goto LABEL_5;
  }
  v11 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, GUID *, struct IObjectCollection **))(*(_QWORD *)v10 + 240LL))(
          v10,
          v9,
          ((a2 >> 31) & 1u) + 1,
          &GUID_5632b1a4_e38a_400a_928a_d4cd63230295,
          &v19);
  if ( v11 < 0 )
    goto LABEL_5;
  v13 = *(_QWORD *)&IID_IShellItemArray.Data1 - *(_QWORD *)&a4->Data1;
  if ( *(_QWORD *)&IID_IShellItemArray.Data1 == *(_QWORD *)&a4->Data1 )
    v13 = *(_QWORD *)IID_IShellItemArray.Data4 - *(_QWORD *)a4->Data4;
  if ( v13 )
  {
    v14 = *(_QWORD *)&IID_IEnumIDList.Data1 - *(_QWORD *)&a4->Data1;
    if ( *(_QWORD *)&IID_IEnumIDList.Data1 == *(_QWORD *)&a4->Data1 )
      v14 = *(_QWORD *)IID_IEnumIDList.Data4 - *(_QWORD *)a4->Data4;
    if ( !v14 )
    {
      Instance = CEnumChildIDListOverItemCollection_CreateInstance(v19, a4, a5);
      goto LABEL_27;
    }
    if ( (unsigned __int8)_(&IID_IDataObject, a4) )
    {
      Instance = CDefView::_GetUIObjectFromItemArray(this, v19, a3, a4, a5);
LABEL_27:
      v11 = Instance;
      goto LABEL_5;
    }
    if ( (unsigned __int8)_(&IID_IContextMenu, a4) )
    {
      Instance = CDefView::_GetContextMenuFromObjectCollection(this, v19, a4, a5);
      goto LABEL_27;
    }
    if ( (unsigned __int8)_(&IID_IObjectCollection, a4) )
    {
      Instance = CDefView::_GetChildIdArray(v18, v19, a4, a5);
      goto LABEL_27;
    }
    v11 = -2147467262;
  }
  else
  {
    v16 = v19;
    *a5 = 0LL;
    v20 = 0LL;
    if ( ((__int64 (__fastcall *)(struct IObjectCollection *, GUID *, __int64 *))v16->lpVtbl->QueryInterface)(
           v16,
           &GUID_7465aad4_d469_4305_9c0f_a4403853f4e6,
           &v20) < 0 )
      ItemArrayFromObjectArray = CreateItemArrayFromObjectArray(*((_QWORD *)this + 78), v16, a4, a5);
    else
      ItemArrayFromObjectArray = (*(__int64 (__fastcall **)(__int64, _QWORD, const struct _GUID *, void **))(*(_QWORD *)v20 + 24LL))(
                                   v20,
                                   *((_QWORD *)this + 78),
                                   a4,
                                   a5);
    v11 = ItemArrayFromObjectArray;
    if ( v20 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
  }
LABEL_5:
  if ( v19 )
    ((void (__fastcall *)(struct IObjectCollection *))v19->lpVtbl->Release)(v19);
  return (unsigned int)v11;
}
