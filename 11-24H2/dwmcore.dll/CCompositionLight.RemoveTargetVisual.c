/*
 * XREFs of ?RemoveTargetVisual@CCompositionLight@@UEAAXPEAVCVisual@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Remove@?$DynArray@PEAVCChannelContext@@$00@@QEAAHAEBQEAVCChannelContext@@@Z
 */

void __fastcall CCompositionLight::RemoveTargetVisual(CCompositionLight *this, struct CVisual *a2)
{
  struct CVisual *v2; // [rsp+38h] [rbp+10h] BYREF

  v2 = a2;
  DynArray<CChannelContext *,1>::Remove((__int64 *)this + 11, &v2);
}
