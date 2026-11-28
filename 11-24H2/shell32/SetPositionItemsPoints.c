/*
 * XREFs of SetPositionItemsPoints @ 0x180464A28
 * Callers:
 *     ?_SetPoints@CDefView@@AEAAXIPEBQEFBU_ITEMID_CHILD@@PEAUIDataObject@@@Z @ 0x180198A70 (-_SetPoints@CDefView@@AEAAXIPEBQEFBU_ITEMID_CHILD@@PEAUIDataObject@@@Z.c)
 * Callees:
 *     ?AddDragPointsToDataObj@CItemPositioning@@QEAAXXZ @ 0x18021A4F8 (-AddDragPointsToDataObj@CItemPositioning@@QEAAXXZ.c)
 */

void __fastcall SetPositionItemsPoints(
        struct IDataObject *a1,
        struct IDataObject *a2,
        int a3,
        __int64 a4,
        __int64 a5,
        __int64 a6)
{
  struct IDataObject *v6[3]; // [rsp+20h] [rbp-48h] BYREF
  int v7; // [rsp+38h] [rbp-30h]
  __int64 v8; // [rsp+40h] [rbp-28h]
  __int64 v9; // [rsp+48h] [rbp-20h]
  __int64 v10; // [rsp+50h] [rbp-18h]

  v6[1] = 0LL;
  v8 = a5;
  v6[0] = a1;
  v10 = a6;
  v6[2] = a2;
  v7 = a3;
  v9 = a4;
  CItemPositioning::AddDragPointsToDataObj(v6);
}
