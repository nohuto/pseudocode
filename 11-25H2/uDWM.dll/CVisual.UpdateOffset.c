/*
 * XREFs of ?UpdateOffset@CVisual@@MEAAJXZ
 * Callers:
 *     ?UpdateOffset@CButton@@MEAAJXZ
 *     ?ValidateVisual@CVisual@@UEAAJXZ
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?SetOffset@CVisualProxy@@QEAAJNNN@Z
 */

__int64 __fastcall CVisual::UpdateOffset(CVisualProxy **this)
{
  signed __int32 v1; // eax
  unsigned __int32 v2; // ebx

  v1 = CVisualProxy::SetOffset(this[2], (double)*((int *)this + 16), (double)*((int *)this + 17), 0.0);
  v2 = v1;
  if ( v1 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v1, 0x230u, 0LL);
  }
  return v2;
}
