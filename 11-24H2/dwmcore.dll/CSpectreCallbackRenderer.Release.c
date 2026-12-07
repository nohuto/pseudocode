/*
 * XREFs of ?Release@CSpectreCallbackRenderer@@UEAAKXZ
 * Callers:
 *     ?Release@CHolographicManager@@W7EAAKXZ
 * Callees:
 *     ?Release@?$CMILRefCountBaseT@UIMILRefCount@@VCMilObjectDeleter@@@@UEAAKXZ
 */

__int64 __fastcall CSpectreCallbackRenderer::Release(CSpectreCallbackRenderer *this)
{
  return CMILRefCountBaseT<IMILRefCount,CMilObjectDeleter>::Release((CSpectreCallbackRenderer *)((char *)this + 8));
}
