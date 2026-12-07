/*
 * XREFs of ??R?$default_delete@VCDisplayBroker@@@std@@QEBAXPEAVCDisplayBroker@@@Z
 * Callers:
 *     ??1?$unique_ptr@VCDisplayBroker@@U?$default_delete@VCDisplayBroker@@@std@@@std@@QEAA@XZ
 *     ?InitializeComObjects@CDesktopManager@@AEAAJXZ
 * Callees:
 *     ??1CDisplayBroker@@QEAA@XZ
 *     ??3CDisplayBlackCurtainAnimatedVisual@@KAXPEAXAEBUnothrow_t@std@@@Z
 */

void __fastcall std::default_delete<CDisplayBroker>::operator()(__int64 a1, __int64 *a2)
{
  const struct std::nothrow_t *v3; // rdx

  if ( a2 )
  {
    CDisplayBroker::~CDisplayBroker(a2);
    CDisplayBlackCurtainAnimatedVisual::operator delete(a2, v3);
  }
}
