/*
 * XREFs of ?CleanUpRegion@@YAXPEAVREGION@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?vDeleteRGNOBJ@RGNOBJ@@QEAAXXZ
 */

void __fastcall CleanUpRegion(struct REGION *a1)
{
  struct REGION *v1; // [rsp+30h] [rbp+8h] BYREF

  v1 = a1;
  RGNOBJ::vDeleteRGNOBJ((ULONG_PTR *)&v1);
}
