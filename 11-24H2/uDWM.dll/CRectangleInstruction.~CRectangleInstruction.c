/*
 * XREFs of ??1CRectangleInstruction@@EEAA@XZ
 * Callers:
 *     ??_GCRectangleInstruction@@EEAAPEAXI@Z
 * Callees:
 *     ??1?$com_ptr_t@VCDisplaySecondaryOnlyToExtendAnimatedVisual@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1CRenderDataInstruction@@UEAA@XZ
 */

void __fastcall CRectangleInstruction::~CRectangleInstruction(CBaseObject **this)
{
  *this = (CBaseObject *)&CRectangleInstruction::`vftable';
  wil::com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>::~com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>(this + 3);
  wil::com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>::~com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>(this + 2);
  CRenderDataInstruction::~CRenderDataInstruction((CRenderDataInstruction *)this);
}
