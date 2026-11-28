/*
 * XREFs of ?_GetItemsWorker@CDefView@@AEAAJIHAEBU_GUID@@PEAPEAX@Z @ 0x180053124
 * Callers:
 *     ?Items@CDefView@@UEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x180052B40 (-Items@CDefView@@UEAAJIAEBU_GUID@@PEAPEAX@Z.c)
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

// Hidden C++ exception states: #wind=2
__int64 __fastcall CDefView::_GetItemsWorker(CDefView *this, int a2, int a3, const struct _GUID *a4, void **a5)
{
  int v8; // eax
  unsigned int v9; // ecx
  __int64 v10; // r10
  int v11; // edi
  __int64 v13; // rax
  __int64 v14; // rax
  int ShellItemArrayFromObjectCollection; // eax
  CDefView *v16; // rcx
  struct IObjectCollection *v17; // [rsp+30h] [rbp-28h] BYREF

  *a5 = 0LL;
  v17 = 0LL;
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
  if ( v10 )
  {
    v11 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, GUID *, struct IObjectCollection **))(*(_QWORD *)v10
                                                                                                  + 240LL))(
            v10,
            v9,
            ((a2 >> 31) & 1u) + 1,
            &GUID_5632b1a4_e38a_400a_928a_d4cd63230295,
            &v17);
    if ( v11 < 0 )
      goto LABEL_5;
    v13 = *(_QWORD *)&IID_IShellItemArray.Data1 - *(_QWORD *)&a4->Data1;
    if ( *(_QWORD *)&IID_IShellItemArray.Data1 == *(_QWORD *)&a4->Data1 )
      v13 = *(_QWORD *)IID_IShellItemArray.Data4 - *(_QWORD *)a4->Data4;
    if ( !v13 )
    {
      ShellItemArrayFromObjectCollection = CDefView::_GetShellItemArrayFromObjectCollection(this, v17, a4, a5);
      goto LABEL_20;
    }
    v14 = *(_QWORD *)&IID_IEnumIDList.Data1 - *(_QWORD *)&a4->Data1;
    if ( *(_QWORD *)&IID_IEnumIDList.Data1 == *(_QWORD *)&a4->Data1 )
      v14 = *(_QWORD *)IID_IEnumIDList.Data4 - *(_QWORD *)a4->Data4;
    if ( !v14 )
    {
      ShellItemArrayFromObjectCollection = CEnumChildIDListOverItemCollection_CreateInstance(v17, a4, a5);
      goto LABEL_20;
    }
    if ( (unsigned __int8)_(&IID_IDataObject, a4) )
    {
      ShellItemArrayFromObjectCollection = CDefView::_GetUIObjectFromItemArray(this, v17, a3, a4, a5);
LABEL_20:
      v11 = ShellItemArrayFromObjectCollection;
      goto LABEL_5;
    }
    if ( (unsigned __int8)_(&IID_IContextMenu, a4) )
    {
      ShellItemArrayFromObjectCollection = CDefView::_GetContextMenuFromObjectCollection(this, v17, a4, a5);
      goto LABEL_20;
    }
    if ( (unsigned __int8)_(&IID_IObjectCollection, a4) )
    {
      ShellItemArrayFromObjectCollection = CDefView::_GetChildIdArray(v16, v17, a4, a5);
      goto LABEL_20;
    }
    v11 = -2147467262;
  }
  else
  {
    v11 = -2147467259;
  }
LABEL_5:
  if ( v17 )
    ((void (__fastcall *)(struct IObjectCollection *))v17->lpVtbl->Release)(v17);
  return (unsigned int)v11;
}
