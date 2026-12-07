/*
 * XREFs of ??1HostProbeResult@CReadingPaneHostUpdateWorkItem@@QEAA@XZ
 * Callers:
 *     _CReadingPaneHostUpdateWorkItem::DoWork_::_1_::dtor$3
 * Callees:
 *     ??1?$com_ptr_t@VCRichPreviewThreadData@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 */

void __fastcall CReadingPaneHostUpdateWorkItem::HostProbeResult::~HostProbeResult(CRichPreviewThreadData **this)
{
  wil::com_ptr_t<CRichPreviewThreadData,wil::err_returncode_policy>::~com_ptr_t<CRichPreviewThreadData,wil::err_returncode_policy>(this + 4);
}
