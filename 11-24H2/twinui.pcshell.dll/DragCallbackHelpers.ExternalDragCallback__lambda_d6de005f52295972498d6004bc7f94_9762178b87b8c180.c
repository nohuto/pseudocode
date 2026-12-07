/*
 * XREFs of DragCallbackHelpers::ExternalDragCallback__lambda_d6de005f52295972498d6004bc7f9486___::ExternalDragStarted
 * Callers:
 *     <none>
 * Callees:
 *     ?FinishDrag@ElementDragData@@AEAAXW4DropEffect@@@Z
 */

void __fastcall DragCallbackHelpers::ExternalDragCallback__lambda_d6de005f52295972498d6004bc7f9486___::ExternalDragStarted(
        __int64 a1)
{
  *(_BYTE *)(a1 + 16) = 0;
  ElementDragData::FinishDrag(*(_QWORD *)(a1 + 24), 2u);
}
