/*
 * XREFs of ??1?$ComPtr@VCProjectionBorderVisualShim@@@WRL@Microsoft@@QEAA@XZ
 * Callers:
 *     _CAnimationEngine::OnTick_::_1_::dtor$1
 *     _CAnimationEngine::StartAnimations_::_1_::dtor$0
 *     _CAnimationEngine::StopAnimations_::_1_::dtor$0
 *     _CCaptureManager::_AddProjectionBorderForDisplay_::_1_::dtor$1
 *     _CClientArea::CloneVisualTree_::_1_::dtor$0
 * Callees:
 *     ?Release@CBaseObject@@QEAAKXZ
 */

CBaseObject *__fastcall Microsoft::WRL::ComPtr<CProjectionBorderVisualShim>::~ComPtr<CProjectionBorderVisualShim>(
        CBaseObject **a1)
{
  CBaseObject *result; // rax

  result = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return (CBaseObject *)CBaseObject::Release(result);
  }
  return result;
}
