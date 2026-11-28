/*
 * XREFs of ?DataObj_SetGlobalWithIndex@@YAJPEAUIDataObject@@IPEAXJ@Z @ 0x18013BA54
 * Callers:
 *     ??0CIDLDataObj@@IEAA@PEBU_ITEMIDLIST_ABSOLUTE@@IPEBQEFBU_ITEMIDLIST_RELATIVE@@PEAUIDataObject@@@Z @ 0x1801AB094 (--0CIDLDataObj@@IEAA@PEBU_ITEMIDLIST_ABSOLUTE@@IPEBQEFBU_ITEMIDLIST_RELATIVE@@PEAUIDataObject@@@.c)
 *     ?AddDragPointsToDataObj@CItemPositioning@@QEAAXXZ @ 0x1802177F8 (-AddDragPointsToDataObj@CItemPositioning@@QEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall DataObj_SetGlobalWithIndex(struct IDataObject *a1, __int16 a2, void *a3)
{
  struct IDataObjectVtbl *lpVtbl; // rax
  HRESULT (__stdcall *SetData)(IDataObject *, FORMATETC *, STGMEDIUM *, BOOL); // rax
  __int16 v6; // [rsp+30h] [rbp-40h] BYREF
  int v7; // [rsp+32h] [rbp-3Eh]
  __int16 v8; // [rsp+36h] [rbp-3Ah]
  __int64 v9; // [rsp+38h] [rbp-38h]
  int v10; // [rsp+40h] [rbp-30h]
  int v11; // [rsp+44h] [rbp-2Ch]
  __int64 v12; // [rsp+48h] [rbp-28h]
  _QWORD v13[3]; // [rsp+50h] [rbp-20h] BYREF

  v11 = -1;
  v7 = 0;
  v8 = 0;
  v6 = a2;
  v9 = 0LL;
  lpVtbl = a1->lpVtbl;
  v13[2] = 0LL;
  v13[1] = a3;
  v10 = 1;
  SetData = lpVtbl->SetData;
  v12 = 1LL;
  v13[0] = 1LL;
  return ((__int64 (__fastcall *)(struct IDataObject *, __int16 *, _QWORD *))SetData)(a1, &v6, v13);
}
