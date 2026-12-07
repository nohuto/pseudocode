/*
 * XREFs of ?EnsureResources@CAnimatedTransitionVisual@@IEAAJXZ
 * Callers:
 *     ?CopyVisual@CAnimatedTransitionVisual@@QEAAJPEAV1@@Z
 *     ?OnStoryboardBegin@CAnimatedTransitionVisual@@UEAAJI@Z
 *     ?ProcessSnapshotOnVisual@CAnimatedTransitionVisual@@QEAAJPEAVCVisual@@AEBUtagRECT@@@Z
 *     ?SetBitmap@CAnimatedTransitionVisual@@QEAAJPEAVCBitmapSource@@@Z
 *     ?SetVisual@CAnimatedTransitionVisual@@QEAAJPEAVCVisual@@_NPEBUtagRECT@@@Z
 *     ?ValidateVisual@CAnimatedTransitionVisual@@UEAAJXZ
 * Callees:
 *     ?_EnsureDCompResources@CAnimatedTransitionVisual@@IEAAJXZ
 *     ?CreateCachedVisualImageProxy@CCompositor@@QEAAJPEAPEAVCCachedVisualImageProxy@@@Z
 *     ?CreateImageLegacyMilBrushProxy@CCompositor@@QEAAJPEAPEAVCImageLegacyMilBrushProxy@@@Z
 *     ?Ensure2DResources@CAnimatedTransitionVisual@@IEAAJXZ
 *     ?Ensure3DResources@CAnimatedTransitionVisual@@IEAAJXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 */

__int64 __fastcall CAnimatedTransitionVisual::EnsureResources(CAnimatedTransitionVisual *this)
{
  unsigned __int32 v1; // ebx
  signed __int32 v3; // eax
  signed __int32 v5; // eax
  signed __int32 CachedVisualImageProxy; // eax
  signed __int32 ImageLegacyMilBrushProxy; // eax
  signed __int32 v8; // eax

  v1 = 0;
  if ( *((_BYTE *)this + 927) )
  {
    goto LABEL_7;
  }
  if ( !*((_QWORD *)this + 67) )
  {
    CachedVisualImageProxy = CCompositor::CreateCachedVisualImageProxy(
                               *((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 6),
                               (CBaseTransformProxy **)this + 67);
    v1 = CachedVisualImageProxy;
    if ( CachedVisualImageProxy < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, CachedVisualImageProxy, 0x3CDu, 0LL);
      return v1;
    }
  }
  if ( !*((_QWORD *)this + 68) )
  {
    ImageLegacyMilBrushProxy = CCompositor::CreateImageLegacyMilBrushProxy(
                                 *((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 6),
                                 (CBaseTransformProxy **)this + 68);
    v1 = ImageLegacyMilBrushProxy;
    if ( ImageLegacyMilBrushProxy < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, ImageLegacyMilBrushProxy, 0x3D2u, 0LL);
      return v1;
    }
  }
  if ( !*((_BYTE *)this + 928) )
  {
    if ( *((_BYTE *)this + 936) )
    {
      v8 = CAnimatedTransitionVisual::Ensure3DResources((CBaseTransformProxy **)this);
      v1 = v8;
      if ( v8 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v8, 0x3D9u, 0LL);
        return v1;
      }
    }
    else
    {
      v3 = CAnimatedTransitionVisual::Ensure2DResources((CBaseTransformProxy **)this);
      v1 = v3;
      if ( v3 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v3, 0x3DDu, 0LL);
        return v1;
      }
    }
LABEL_7:
    if ( !*((_BYTE *)this + 928) )
    {
      return v1;
    }
  }
  v5 = CAnimatedTransitionVisual::_EnsureDCompResources((CResourceProxy **)this);
  v1 = v5;
  if ( v5 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v5, 0x3E5u, 0LL);
  }
  return v1;
}
