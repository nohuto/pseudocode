/*
 * XREFs of ??1?$ComPtr@VCAutoplayHandler@@@WRL@Microsoft@@QEAA@XZ @ 0x1803FEFE4
 * Callers:
 *     _CAutoplayHandler::ActivateForDeviceAutoPlayThreadProc_::_1_::dtor$0 @ 0x180607B59 (_CAutoplayHandler--ActivateForDeviceAutoPlayThreadProc_--_1_--dtor$0.c)
 * Callees:
 *     ?Release@CAutoplayHandler@@UEAAKXZ @ 0x180402BF0 (-Release@CAutoplayHandler@@UEAAKXZ.c)
 */

int __fastcall Microsoft::WRL::ComPtr<CAutoplayHandler>::~ComPtr<CAutoplayHandler>(CAutoplayHandler **a1)
{
  CAutoplayHandler *v1; // rax

  v1 = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    LODWORD(v1) = CAutoplayHandler::Release(v1);
  }
  return (int)v1;
}
