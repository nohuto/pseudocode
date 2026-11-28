/*
 * XREFs of ??1?$com_ptr_t@VCRichPreviewThreadData@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x18020D710
 * Callers:
 *     ?DoWork@CReadingPaneHostUpdateWorkItem@@UEAAJXZ @ 0x1800C3B90 (-DoWork@CReadingPaneHostUpdateWorkItem@@UEAAJXZ.c)
 *     ??1CReadingPaneHostUpdateWorkItem@@EEAA@XZ @ 0x18020D6AC (--1CReadingPaneHostUpdateWorkItem@@EEAA@XZ.c)
 *     ??1HostProbeResult@CReadingPaneHostUpdateWorkItem@@QEAA@XZ @ 0x180217280 (--1HostProbeResult@CReadingPaneHostUpdateWorkItem@@QEAA@XZ.c)
 *     ?LoadWithPreparedHandler@CPreviewHost@@UEAAJPEAUIShellItem@@AEBU_GUID@@W4HANDLERFLAGS@@PEAVCRichPreviewThreadData@@_N@Z @ 0x180485540 (-LoadWithPreparedHandler@CPreviewHost@@UEAAJPEAUIShellItem@@AEBU_GUID@@W4HANDLERFLAGS@@PEAVCRich.c)
 *     _CPreviewHost::LoadWithPreparedHandler_::_1_::dtor$0 @ 0x1805F2B7F (_CPreviewHost--LoadWithPreparedHandler_--_1_--dtor$0.c)
 * Callees:
 *     ?Release@CRichPreviewThreadData@@UEAAKXZ @ 0x1802275C0 (-Release@CRichPreviewThreadData@@UEAAKXZ.c)
 */

unsigned int __fastcall wil::com_ptr_t<CRichPreviewThreadData,wil::err_returncode_policy>::~com_ptr_t<CRichPreviewThreadData,wil::err_returncode_policy>(
        CRichPreviewThreadData **a1)
{
  CRichPreviewThreadData *v1; // rcx
  unsigned int result; // eax

  v1 = *a1;
  if ( v1 )
    return CRichPreviewThreadData::Release(v1);
  return result;
}
