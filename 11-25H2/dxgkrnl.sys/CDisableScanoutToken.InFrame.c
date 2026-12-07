/*
 * XREFs of ?InFrame@CDisableScanoutToken@@UEAAJPEAVCCompositionFrame@@PEA_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?NotifyTokenInFrame@CompositionSurfaceObject@@QEAAJAEBVCToken@@PEA_N_K@Z
 */

__int64 __fastcall CDisableScanoutToken::InFrame(CDisableScanoutToken *this, struct CCompositionFrame *a2, bool *a3)
{
  *((_DWORD *)this + 6) = 3;
  return CompositionSurfaceObject::NotifyTokenInFrame(*((CompositionSurfaceObject **)this + 6), this, a3);
}
