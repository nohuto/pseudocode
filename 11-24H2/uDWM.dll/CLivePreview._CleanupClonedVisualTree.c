/*
 * XREFs of ?_CleanupClonedVisualTree@CLivePreview@@AEAAJXZ
 * Callers:
 *     ?ValidateVisual@CLivePreview@@UEAAJXZ
 * Callees:
 *     ?ClearInstructions@CRenderDataVisual@@QEAAJXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?RemoveAllChildren@CContainerVisual@@QEAAXXZ
 *     ?ShrinkToSize@?$DynArrayImpl@$0A@@@IEAAXI@Z
 */

__int64 __fastcall CLivePreview::_CleanupClonedVisualTree(CContainerVisual **this)
{
  signed __int32 v2; // eax
  unsigned __int32 v3; // ebx

  CContainerVisual::RemoveAllChildren(this[53]);
  CContainerVisual::RemoveAllChildren(this[54]);
  *((_DWORD *)this + 96) = 0;
  DynArrayImpl<0>::ShrinkToSize((__int64)(this + 45), 0x10u);
  CContainerVisual::RemoveAllChildren(this[55]);
  v2 = CRenderDataVisual::ClearInstructions(this[55]);
  v3 = v2;
  if ( v2 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v2, 0x691u, 0LL);
  }
  return v3;
}
