/*
 * XREFs of ?PointerMove@CMultitaskingViewButtonElement@@UEAAXAEBVMultitaskingViewPointerInputArgs@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0CDetectRenderModeChange@CMultitaskingViewButtonElement@@QEAA@PEAV1@@Z
 *     ??1CDetectRenderModeChange@CMultitaskingViewButtonElement@@QEAA@XZ
 *     ?PointerMove@CMultitaskingViewElementBase@@UEAAXAEBVMultitaskingViewPointerInputArgs@@@Z
 */

// Hidden C++ exception states: #wind=1
void __fastcall CMultitaskingViewButtonElement::PointerMove(CMultitaskingViewButtonElement *this, struct tagPOINT *a2)
{
  _BYTE v4[24]; // [rsp+20h] [rbp-18h] BYREF

  CMultitaskingViewButtonElement::CDetectRenderModeChange::CDetectRenderModeChange(
    (CMultitaskingViewButtonElement::CDetectRenderModeChange *)v4,
    this);
  CMultitaskingViewElementBase::PointerMove(this, a2);
  CMultitaskingViewButtonElement::CDetectRenderModeChange::~CDetectRenderModeChange((CMultitaskingViewButtonElement::CDetectRenderModeChange *)v4);
}
