/*
 * XREFs of ??1?$unique_ptr@VCVpoContextProxy@@U?$default_delete@VCVpoContextProxy@@@std@@@std@@QEAA@XZ
 * Callers:
 *     ?GetStreamVpoContext@CVADServer@@UEAAJPEAKPEAPEAX@Z
 *     _CVADServer::GetStreamVpoContext_::_1_::dtor$4
 *     AudioServerCloseVpoContext
 *     AudioServerGetEndpointVpoContext
 *     AudioServerGetEndpointVpoContext$dtor$7
 *     VPOCONTEXT_rundown
 * Callees:
 *     ??R?$default_delete@VCVpoContextProxy@@@std@@QEBAXPEAVCVpoContextProxy@@@Z
 */

void __fastcall std::unique_ptr<CVpoContextProxy>::~unique_ptr<CVpoContextProxy>(CHMDManager **a1)
{
  if ( *a1 )
  {
    std::default_delete<CVpoContextProxy>::operator()((__int64)a1, *a1);
  }
}
