/*
 * XREFs of ?OrderItem_FreeIconInfo@@YAXPEAUORDERITEM@@@Z @ 0x180569A10
 * Callers:
 *     ?OrderItem_Free@@YAXPEAUORDERITEM@@H@Z @ 0x1805699D0 (-OrderItem_Free@@YAXPEAUORDERITEM@@H@Z.c)
 *     ?OrderList_Append@@YAHPEAU_DPA@@PEAU_ITEMID_CHILD@@H@Z @ 0x18057A874 (-OrderList_Append@@YAHPEAU_DPA@@PEAU_ITEMID_CHILD@@H@Z.c)
 *     ?OrderItem_Merge@@YAPEAXIPEAX0_J@Z @ 0x1805827A0 (-OrderItem_Merge@@YAPEAXIPEAX0_J@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall OrderItem_FreeIconInfo(struct ORDERITEM *a1)
{
  void *v2; // rcx
  ITEMIDLIST *v3; // rcx

  v2 = (void *)*((_QWORD *)a1 + 3);
  if ( v2 )
  {
    *((_QWORD *)a1 + 3) = 0LL;
    LocalFree(v2);
  }
  v3 = (ITEMIDLIST *)*((_QWORD *)a1 + 5);
  if ( v3 )
  {
    *((_QWORD *)a1 + 5) = 0LL;
    ILFree(v3);
  }
}
