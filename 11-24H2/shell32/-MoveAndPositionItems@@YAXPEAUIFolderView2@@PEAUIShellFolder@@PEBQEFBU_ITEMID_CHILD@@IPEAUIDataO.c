/*
 * XREFs of ?MoveAndPositionItems@@YAXPEAUIFolderView2@@PEAUIShellFolder@@PEBQEFBU_ITEMID_CHILD@@IPEAUIDataObject@@PEBUtagPOINT@@H@Z @ 0x180181A08
 * Callers:
 *     ?_MoveSelectIcons@CFSDropTargetHelper@@AEAAXPEAUIShellFolder@@PEBQEFBU_ITEMID_CHILD@@IPEAXPEBGPEAUHDROP__@@@Z @ 0x1801817C0 (-_MoveSelectIcons@CFSDropTargetHelper@@AEAAXPEAUIShellFolder@@PEBQEFBU_ITEMID_CHILD@@IPEAXPEBGPE.c)
 *     ?PositionItemFromName@@YAXPEAUIFolderView2@@PEBGPEAUIDataObject@@PEBUtagPOINT@@@Z @ 0x180462A74 (-PositionItemFromName@@YAXPEAUIFolderView2@@PEBGPEAUIDataObject@@PEBUtagPOINT@@@Z.c)
 *     ?PositionItemsFull@@YAXPEAUIFolderView2@@PEAPEBU_ITEMIDLIST_ABSOLUTE@@IPEAUIDataObject@@PEBUtagPOINT@@@Z @ 0x180462B5C (-PositionItemsFull@@YAXPEAUIFolderView2@@PEAPEBU_ITEMIDLIST_ABSOLUTE@@IPEAUIDataObject@@PEBUtagP.c)
 * Callees:
 *     FreeIDListArrayChild @ 0x180090790 (FreeIDListArrayChild.c)
 *     ?PositionItems@CItemPositioning@@QEAAXXZ @ 0x180181B14 (-PositionItems@CItemPositioning@@QEAAXXZ.c)
 *     ?ReparseItemArrayFromFolder@@YAJPEAUIShellFolder@@PEBQEFBU_ITEMID_CHILD@@I0HPEAPEAPEAU2@@Z @ 0x180181B78 (-ReparseItemArrayFromFolder@@YAJPEAUIShellFolder@@PEBQEFBU_ITEMID_CHILD@@I0HPEAPEAPEAU2@@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     MoveItems @ 0x180464990 (MoveItems.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall MoveAndPositionItems(
        struct IFolderView2 *a1,
        struct IShellFolder *a2,
        const struct _ITEMID_CHILD *const *a3,
        unsigned int a4,
        struct IDataObject *a5,
        const struct tagPOINT *a6,
        int a7)
{
  struct IFolderView2Vtbl *lpVtbl; // rax
  struct _ITEMID_CHILD **v12; // rdi
  int v13; // [rsp+20h] [rbp-60h]
  _QWORD v14[3]; // [rsp+30h] [rbp-50h] BYREF
  unsigned int v15; // [rsp+48h] [rbp-38h]
  struct IDataObject *v16; // [rsp+50h] [rbp-30h]
  const struct tagPOINT *v17; // [rsp+58h] [rbp-28h]
  struct _ITEMID_CHILD ***v18; // [rsp+60h] [rbp-20h]
  struct IShellFolder *v19; // [rsp+68h] [rbp-18h] BYREF
  struct _ITEMID_CHILD **v20; // [rsp+70h] [rbp-10h] BYREF

  if ( a4 )
  {
    lpVtbl = a1->lpVtbl;
    v19 = 0LL;
    if ( ((int (__fastcall *)(struct IFolderView2 *, GUID *, struct IShellFolder **))lpVtbl->GetFolder)(
           a1,
           &GUID_000214e6_0000_0000_c000_000000000046,
           &v19) >= 0 )
    {
      v20 = 0LL;
      if ( (int)ReparseItemArrayFromFolder(a2, a3, a4, v19, v13, &v20) >= 0 )
      {
        v12 = v20;
        if ( a7 != -1 )
          MoveItems(a1, v20, a4);
        v20 = 0LL;
        v14[2] = 0LL;
        v16 = a5;
        v17 = a6;
        v18 = &v20;
        v14[0] = a1;
        v14[1] = v12;
        v15 = a4;
        CItemPositioning::PositionItems((CItemPositioning *)v14);
        FreeIDListArrayChild((LPVOID *)v12, a4);
      }
      ((void (__fastcall *)(struct IShellFolder *))v19->lpVtbl->Release)(v19);
    }
  }
}
