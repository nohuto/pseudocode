/*
 * XREFs of ??R?$default_delete@VCChainingHelper@@@std@@QEBAXPEAVCChainingHelper@@@Z
 * Callers:
 *     ??1?$unique_ptr@VCChainingHelper@@U?$default_delete@VCChainingHelper@@@std@@@std@@QEAA@XZ
 *     ?ProcessSetManipulations@InteractionSourceManager@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_INTERACTIONTRACKER_SETMANIPULATIONS@@PEBUMarshaledManipulationInfo@@@Z
 * Callees:
 *     ??1?$com_ptr_t@VCInteraction@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

void __fastcall std::default_delete<CChainingHelper>::operator()(__int64 a1, CDxHandleBitmapRealization **a2)
{
  if ( a2 )
  {
    wil::com_ptr_t<CInteraction,wil::err_returncode_policy>::~com_ptr_t<CInteraction,wil::err_returncode_policy>(a2 + 5);
    operator delete(a2);
  }
}
