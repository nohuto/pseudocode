/*
 * XREFs of ?GetSlidesUpAndDown@CDUISizerElement@@QEAA_NXZ @ 0x1800AD1FC
 * Callers:
 *     ?_Render@CDUISizerElement@@AEAAJXZ @ 0x18005E170 (-_Render@CDUISizerElement@@AEAAJXZ.c)
 *     ?_GetLogicalContainerSize@CDUISizerElement@@AEAAJPEAH@Z @ 0x18005EF9C (-_GetLogicalContainerSize@CDUISizerElement@@AEAAJPEAH@Z.c)
 *     ?OnInput@CDUISizerElement@@UEAAXPEAUInputEvent@DirectUI@@@Z @ 0x1800AD030 (-OnInput@CDUISizerElement@@UEAAXPEAUInputEvent@DirectUI@@@Z.c)
 *     ?LayoutInitialized@CDUISizerElement@@UEAAJXZ @ 0x1800AD510 (-LayoutInitialized@CDUISizerElement@@UEAAJXZ.c)
 *     ?ResizeByDelta@CDUISizerElement@@QEAAJH@Z @ 0x180590510 (-ResizeByDelta@CDUISizerElement@@QEAAJH@Z.c)
 *     ?_GetResizeDelta@CDUISizerElement@@AEAAJPEAH@Z @ 0x18059073C (-_GetResizeDelta@CDUISizerElement@@AEAAJPEAH@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall CDUISizerElement::GetSlidesUpAndDown(CDUISizerElement *this)
{
  DirectUI::Value *Value; // rdi
  bool Bool; // bl

  Value = DirectUI::Element::GetValue(this, (const struct DirectUI::PropertyInfo *)&off_180616870, 2, 0LL);
  Bool = DirectUI::Value::GetBool(Value);
  DirectUI::Value::Release(Value);
  return Bool;
}
