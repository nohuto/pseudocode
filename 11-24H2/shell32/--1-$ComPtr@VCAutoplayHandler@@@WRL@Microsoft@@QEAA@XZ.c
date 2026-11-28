/*
 * XREFs of ??1?$ComPtr@VCAutoplayHandler@@@WRL@Microsoft@@QEAA@XZ @ 0x1803F6BC4
 * Callers:
 *     _CAutoplayHandler::ActivateForDeviceAutoPlayThreadProc_::_1_::dtor$0 @ 0x1805F0CE7 (_CAutoplayHandler--ActivateForDeviceAutoPlayThreadProc_--_1_--dtor$0.c)
 * Callees:
 *     ?Release@CAutoplayHandler@@UEAAKXZ @ 0x1803FA7D0 (-Release@CAutoplayHandler@@UEAAKXZ.c)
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
