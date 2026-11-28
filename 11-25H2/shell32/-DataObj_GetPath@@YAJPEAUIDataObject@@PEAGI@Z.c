/*
 * XREFs of ?DataObj_GetPath@@YAJPEAUIDataObject@@PEAGI@Z @ 0x1802C61D0
 * Callers:
 *     ?DataObj_GetIDList@@YAJPEAUIDataObject@@W4DATAOBJ_GET_ITEM_FLAGS@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800C0C0C (-DataObj_GetIDList@@YAJPEAUIDataObject@@W4DATAOBJ_GET_ITEM_FLAGS@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@.c)
 *     ?InvokeCommand@CRegistryVerbsContextMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x1800D0390 (-InvokeCommand@CRegistryVerbsContextMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?Drop@CAutoPlayVerb@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1803002A0 (-Drop@CAutoPlayVerb@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall DataObj_GetPath(struct IDataObject *a1, unsigned __int16 *a2, UINT a3)
{
  struct IDataObjectVtbl *lpVtbl; // rax
  __int64 result; // rax
  UINT FileW; // ebx
  __int16 v8; // [rsp+20h] [rbp-40h] BYREF
  int v9; // [rsp+22h] [rbp-3Eh]
  __int16 v10; // [rsp+26h] [rbp-3Ah]
  __int64 v11; // [rsp+28h] [rbp-38h]
  int v12; // [rsp+30h] [rbp-30h]
  int v13; // [rsp+34h] [rbp-2Ch]
  __int64 v14; // [rsp+38h] [rbp-28h]
  STGMEDIUM hDrop; // [rsp+40h] [rbp-20h] BYREF

  v13 = -1;
  hDrop.pUnkForRelease = 0LL;
  *a2 = 0;
  v11 = 0LL;
  v8 = 15;
  v9 = 0;
  v10 = 0;
  v12 = 1;
  v14 = 1LL;
  lpVtbl = a1->lpVtbl;
  *(_OWORD *)&hDrop.tymed = 0LL;
  result = ((__int64 (__fastcall *)(struct IDataObject *, __int16 *, STGMEDIUM *))lpVtbl->GetData)(a1, &v8, &hDrop);
  if ( (int)result >= 0 )
  {
    FileW = DragQueryFileW((HDROP)hDrop.hBitmap, 0, a2, a3);
    ReleaseStgMedium(&hDrop);
    return FileW == 0 ? 0x80004005 : 0;
  }
  return result;
}
