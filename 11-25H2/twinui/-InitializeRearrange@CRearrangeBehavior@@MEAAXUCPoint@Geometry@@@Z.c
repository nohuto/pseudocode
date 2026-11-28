/*
 * XREFs of ?InitializeRearrange@CRearrangeBehavior@@MEAAXUCPoint@Geometry@@@Z @ 0x18024F8A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CRearrangeBehavior::InitializeRearrange(__int64 a1, struct tagPOINT a2)
{
  DirectUI::Element *v2; // rdi
  struct DirectUI::Element *Root; // rax
  struct tagPOINT v5; // [rsp+38h] [rbp+10h] BYREF

  v5 = a2;
  v2 = *(DirectUI::Element **)(a1 + 40);
  Root = DirectUI::Element::GetRoot(v2);
  DirectUI::Element::MapElementPoint(v2, Root, &v5, (struct tagPOINT *)(a1 + 132));
}
