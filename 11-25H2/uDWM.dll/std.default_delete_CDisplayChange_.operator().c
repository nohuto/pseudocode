/*
 * XREFs of ??R?$default_delete@VCDisplayChange@@@std@@QEBAXPEAVCDisplayChange@@@Z
 * Callers:
 *     ??1?$unique_ptr@VCDisplayChange@@U?$default_delete@VCDisplayChange@@@std@@@std@@QEAA@XZ
 *     ?Start@CDisplayAnimatedVisual@@QEAAJV?$unique_ptr@VCDisplayChange@@U?$default_delete@VCDisplayChange@@@std@@@std@@@Z
 * Callees:
 *     ??1CDisplayChange@@QEAA@XZ
 *     ??3CDisplayBlackCurtainAnimatedVisual@@KAXPEAXAEBUnothrow_t@std@@@Z
 */

void __fastcall std::default_delete<CDisplayChange>::operator()(__int64 a1, CDisplayChange *a2)
{
  const struct std::nothrow_t *v3; // rdx

  if ( a2 )
  {
    CDisplayChange::~CDisplayChange(a2);
    CDisplayBlackCurtainAnimatedVisual::operator delete(a2, v3);
  }
}
