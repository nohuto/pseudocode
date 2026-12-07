/*
 * XREFs of CancelCapturedMipOverride
 * Callers:
 *     <none>
 * Callees:
 *     ?RemoveMipOverrideOnMouseOwner@CMouseProcessor@@QEAAXXZ
 *     _anonymous_namespace_::GetMouseProcessor
 */

void __fastcall CancelCapturedMipOverride(__int64 a1, __int64 a2)
{
  CMouseProcessor *MouseProcessor; // rax
  __int64 v3; // rdx
  __int64 v4; // r8

  MouseProcessor = (CMouseProcessor *)anonymous_namespace_::GetMouseProcessor(a1, a2);
  if ( MouseProcessor )
  {
    CMouseProcessor::RemoveMipOverrideOnMouseOwner(MouseProcessor, v3, v4);
  }
}
