/*
 * XREFs of ??1?$ComPtr@VCAutoplayHandler@@@WRL@Microsoft@@QEAA@XZ
 * Callers:
 *     _CAutoplayHandler::ActivateForDeviceAutoPlayThreadProc_::_1_::dtor$0
 * Callees:
 *     ?Release@CAutoplayHandler@@UEAAKXZ
 */

CAutoplayHandler *__fastcall Microsoft::WRL::ComPtr<CAutoplayHandler>::~ComPtr<CAutoplayHandler>(CAutoplayHandler **a1)
{
  CAutoplayHandler *result; // rax

  result = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return (CAutoplayHandler *)CAutoplayHandler::Release(result);
  }
  return result;
}
