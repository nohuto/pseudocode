/*
 * XREFs of ??1HostProbeResult@CReadingPaneHostUpdateWorkItem@@QEAA@XZ @ 0x180217280
 * Callers:
 *     _CReadingPaneHostUpdateWorkItem::DoWork_::_1_::dtor$3 @ 0x1805E931B (_CReadingPaneHostUpdateWorkItem--DoWork_--_1_--dtor$3.c)
 * Callees:
 *     <none>
 */

void __fastcall CReadingPaneHostUpdateWorkItem::HostProbeResult::~HostProbeResult(CRichPreviewThreadData **this)
{
  wil::com_ptr_t<CRichPreviewThreadData,wil::err_returncode_policy>::~com_ptr_t<CRichPreviewThreadData,wil::err_returncode_policy>(this + 4);
}
