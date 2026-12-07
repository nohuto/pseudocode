/*
 * XREFs of ?Ensure3DResources@CAnimatedTransitionVisual@@IEAAJXZ
 * Callers:
 *     ?EnsureResources@CAnimatedTransitionVisual@@IEAAJXZ
 * Callees:
 *     ?CreateEffectGroupProxy@CCompositor@@QEAAJPEAPEAVCEffectGroupProxy@@@Z
 *     ?CreateMatrixTransform3dProxy@CCompositor@@QEAAJPEAPEAVCMatrixTransform3dProxy@@@Z
 *     ?CreateScaleTransformProxy@CCompositor@@QEAAJPEAPEAVCScaleTransformProxy@@@Z
 *     ?CreateTransform3dGroupProxy@CCompositor@@QEAAJPEAPEAVCTransform3dGroupProxy@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 */

__int64 __fastcall CAnimatedTransitionVisual::Ensure3DResources(CBaseTransformProxy **this)
{
  unsigned __int32 v1; // ebx
  signed __int32 v3; // eax
  signed __int32 MatrixTransform3dProxy; // eax
  signed __int32 Transform3dGroupProxy; // eax
  signed __int32 EffectGroupProxy; // eax
  signed __int32 ScaleTransformProxy; // eax

  v1 = 0;
  if ( this[31]
    || (v3 = CCompositor::CreateMatrixTransform3dProxy(
               *((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 6),
               this + 31),
        v1 = v3,
        v3 >= 0) )
  {
    if ( this[32]
      || (MatrixTransform3dProxy = CCompositor::CreateMatrixTransform3dProxy(
                                     *((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 6),
                                     this + 32),
          v1 = MatrixTransform3dProxy,
          MatrixTransform3dProxy >= 0) )
    {
      if ( this[33]
        || (Transform3dGroupProxy = CCompositor::CreateTransform3dGroupProxy(
                                      *((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 6),
                                      this + 33),
            v1 = Transform3dGroupProxy,
            Transform3dGroupProxy >= 0) )
      {
        if ( this[34]
          || (EffectGroupProxy = CCompositor::CreateEffectGroupProxy(
                                   *((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 6),
                                   this + 34),
              v1 = EffectGroupProxy,
              EffectGroupProxy >= 0) )
        {
          if ( !this[35] )
          {
            ScaleTransformProxy = CCompositor::CreateScaleTransformProxy(
                                    *((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 6),
                                    this + 35);
            v1 = ScaleTransformProxy;
            if ( ScaleTransformProxy < 0 )
            {
              MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, ScaleTransformProxy, 0x606u, 0LL);
            }
          }
        }
        else
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, EffectGroupProxy, 0x601u, 0LL);
        }
      }
      else
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, Transform3dGroupProxy, 0x5FCu, 0LL);
      }
    }
    else
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, MatrixTransform3dProxy, 0x5F7u, 0LL);
    }
  }
  else
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v3, 0x5F2u, 0LL);
  }
  return v1;
}
