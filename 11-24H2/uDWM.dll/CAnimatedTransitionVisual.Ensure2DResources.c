/*
 * XREFs of ?Ensure2DResources@CAnimatedTransitionVisual@@IEAAJXZ
 * Callers:
 *     ?EnsureResources@CAnimatedTransitionVisual@@IEAAJXZ
 * Callees:
 *     ?CreateMatrixTransformProxy@CCompositor@@QEAAJPEAPEAVCMatrixTransformProxy@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 */

__int64 __fastcall CAnimatedTransitionVisual::Ensure2DResources(CBaseTransformProxy **this)
{
  unsigned __int32 v1; // ebx
  signed __int32 MatrixTransformProxy; // eax

  v1 = 0;
  if ( !this[36] )
  {
    MatrixTransformProxy = CCompositor::CreateMatrixTransformProxy(
                             *((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 6),
                             this + 36);
    v1 = MatrixTransformProxy;
    if ( MatrixTransformProxy < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, MatrixTransformProxy, 0x41Du, 0LL);
    }
  }
  return v1;
}
