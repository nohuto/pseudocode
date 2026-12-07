/*
 * XREFs of ?OrderItem_FreeIconInfo@@YAXPEAUORDERITEM@@@Z
 * Callers:
 *     ?OrderItem_Free@@YAXPEAUORDERITEM@@H@Z
 *     ?OrderItem_Merge@@YAPEAXIPEAX0_J@Z
 *     ?OrderList_Append@@YAHPEAU_DPA@@PEAU_ITEMID_CHILD@@H@Z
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
