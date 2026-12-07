/*
 * XREFs of ?_EnsureDCompResources@CAnimatedTransitionVisual@@IEAAJXZ
 * Callers:
 *     ?EmitBindingCommands@CAnimatedTransitionVisual@@UEAAJXZ
 *     ?EnsureResources@CAnimatedTransitionVisual@@IEAAJXZ
 * Callees:
 *     ?AddChild@CContainerVisual@@QEAAJPEAVCVisual@@_N@Z
 *     ?AddRef@CMILRefCountBase@@UEAAKXZ
 *     ?Create@CRenderDataVisual@@SAJPEAPEAV1@@Z
 *     ?CreateEffectGroupProxy@CCompositor@@QEAAJPEAPEAVCEffectGroupProxy@@@Z
 *     ?CreateRectangleGeometryProxy@CCompositor@@QEAAJPEAPEAVCRectangleGeometryProxy@@@Z
 *     ?CreateRotateTransformProxy@CCompositor@@QEAAJPEAPEAVCRotateTransformProxy@@@Z
 *     ?CreateScaleTransformProxy@CCompositor@@QEAAJPEAPEAVCScaleTransformProxy@@@Z
 *     ?CreateTransformGroupProxy@CCompositor@@QEAAJPEAPEAVCTransformGroupProxy@@@Z
 *     ?CreateTranslateTransformProxy@CCompositor@@QEAAJPEAPEAVCTranslateTransformProxy@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?RemoveChild@CContainerVisual@@QEAAJPEAVCVisual@@@Z
 */

__int64 __fastcall CAnimatedTransitionVisual::_EnsureDCompResources(CResourceProxy **this)
{
  unsigned __int32 v2; // ebx
  CMILRefCountBase *v3; // rsi
  CContainerVisual **v4; // r14
  signed __int32 v5; // eax
  signed __int32 v6; // eax
  signed __int32 ScaleTransformProxy; // eax
  signed __int32 EffectGroupProxy; // eax
  signed __int32 TranslateTransformProxy; // eax
  signed __int32 RotateTransformProxy; // eax
  signed __int32 TransformGroupProxy; // eax
  signed __int32 RectangleGeometryProxy; // eax
  CMILRefCountBase **v14; // rax
  signed __int32 v15; // eax
  signed __int32 v16; // eax

  v2 = 0;
  v3 = 0LL;
  if ( !this[78] )
  {
    EffectGroupProxy = CCompositor::CreateEffectGroupProxy(
                         *((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 6),
                         this + 78);
    v2 = EffectGroupProxy;
    if ( EffectGroupProxy < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, EffectGroupProxy, 0x59Bu, 0LL);
      return v2;
    }
  }
  if ( !this[79] )
  {
    ScaleTransformProxy = CCompositor::CreateScaleTransformProxy(
                            *((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 6),
                            this + 79);
    v2 = ScaleTransformProxy;
    if ( ScaleTransformProxy < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, ScaleTransformProxy, 0x5A0u, 0LL);
      return v2;
    }
  }
  if ( !this[80] )
  {
    TranslateTransformProxy = CCompositor::CreateTranslateTransformProxy(
                                *((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 6),
                                this + 80);
    v2 = TranslateTransformProxy;
    if ( TranslateTransformProxy < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, TranslateTransformProxy, 0x5A5u, 0LL);
      return v2;
    }
  }
  if ( !this[81] )
  {
    RotateTransformProxy = CCompositor::CreateRotateTransformProxy(
                             *((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 6),
                             this + 81);
    v2 = RotateTransformProxy;
    if ( RotateTransformProxy < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, RotateTransformProxy, 0x5AAu, 0LL);
      return v2;
    }
  }
  if ( !this[82] )
  {
    TransformGroupProxy = CCompositor::CreateTransformGroupProxy(
                            *((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 6),
                            this + 82);
    v2 = TransformGroupProxy;
    if ( TransformGroupProxy < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, TransformGroupProxy, 0x5AFu, 0LL);
      return v2;
    }
  }
  if ( !this[83] )
  {
    RectangleGeometryProxy = CCompositor::CreateRectangleGeometryProxy(
                               *((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 6),
                               this + 83);
    v2 = RectangleGeometryProxy;
    if ( RectangleGeometryProxy < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, RectangleGeometryProxy, 0x5B4u, 0LL);
      return v2;
    }
  }
  v4 = this + 85;
  if ( !this[85] )
  {
    v5 = CRenderDataVisual::Create(this + 85);
    v2 = v5;
    if ( v5 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v5, 0x5B9u, 0LL);
      return v2;
    }
    if ( *((_BYTE *)this + 927) )
    {
      v14 = (CMILRefCountBase **)this[20];
      v3 = *v14;
      if ( *v14 )
      {
        CMILRefCountBase::AddRef(*v14);
        v15 = CContainerVisual::RemoveChild((CContainerVisual *)(this + 1), (struct CVisualProxy **)v3);
        v2 = v15;
        if ( v15 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v15, 0x5C1u, 0LL);
          goto LABEL_32;
        }
        v16 = CContainerVisual::AddChild(*v4, (CMILRefCountBase ***)v3);
        v2 = v16;
        if ( v16 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v16, 0x5C2u, 0LL);
LABEL_32:
          CBaseObject::Release(v3);
          return v2;
        }
      }
    }
    v6 = CContainerVisual::AddChild((CContainerVisual *)(this + 1), (CMILRefCountBase ***)*v4);
    v2 = v6;
    if ( v6 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v6, 0x5C6u, 0LL);
    }
    if ( v3 )
    {
      goto LABEL_32;
    }
  }
  return v2;
}
