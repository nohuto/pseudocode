/*
 * XREFs of ?StartRearrange@CAppListTileRearrangeBehavior@@MEAAXAEBUCPoint@Geometry@@IW4RearrangeFlags@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_CalculateRearrangePoint@CAppListTileRearrangeBehavior@@AEAA?AUtagPOINT@@AEBUCPoint@Geometry@@@Z
 *     ?_ReplaceElementWithPlaceholder@CAppListTileRearrangeBehavior@@AEAAJPEAVElement@DirectUI@@@Z
 *     ?GetColorFromValue@@YAKPEAVValue@DirectUI@@@Z
 *     ?Release@CValuePtr@@QEAAXXZ
 *     ?StartRearrange@CRearrangeBehavior@@MEAAXAEBUCPoint@Geometry@@IW4RearrangeFlags@@@Z
 */

void __fastcall CAppListTileRearrangeBehavior::StartRearrange(__int64 *a1, _QWORD *a2, int a3, char a4)
{
  struct DirectUI::Value **v8; // rax
  struct DirectUI::Element *v9; // rdx
  __int64 Value; // rax
  struct DirectUI::Value *v11; // rbx
  __int64 v12; // rdi
  int ColorFromValue; // eax
  __int64 v14; // [rsp+20h] [rbp-28h] BYREF
  struct DirectUI::Value *v15; // [rsp+50h] [rbp+8h] BYREF

  v8 = (struct DirectUI::Value **)CAppListTileRearrangeBehavior::_CalculateRearrangePoint(
                                    (CAppListTileRearrangeBehavior *)a1,
                                    (const struct Geometry::CPoint *)&v14,
                                    (__int64)a2);
  v9 = (struct DirectUI::Element *)a1[5];
  v15 = *v8;
  *(__int64 *)((char *)a1 + 156) = (__int64)v15;
  if ( (int)CAppListTileRearrangeBehavior::_ReplaceElementWithPlaceholder((CAppListTileRearrangeBehavior *)a1, v9) >= 0 )
  {
    Value = DirectUI::Element::GetValue(a1[5], (__int64)DirectUI::Element::BackgroundProp, 2LL, 0LL);
    v15 = 0LL;
    v11 = (struct DirectUI::Value *)Value;
    CValuePtr::Release((CValuePtr *)&v15);
    v12 = a1[5];
    v15 = v11;
    ColorFromValue = GetColorFromValue(v11);
    DirectUI::Element::SetBackgroundColor(v12, ColorFromValue | 0x99000000);
    CRearrangeBehavior::StartRearrange(a1, a2, a3, a4);
    CValuePtr::Release((CValuePtr *)&v15);
  }
}
