/*
 * XREFs of ?SetEffect@CVisual@@IEAAJPEAVCEffect@@@Z
 * Callers:
 *     ?ProcessSetEffect@CVisual@@QEAAJPEBVCResourceTable@@PEBUtagMILCMD_VISUAL_SETEFFECT@@@Z
 * Callees:
 *     ?GetEffectInternal@CVisual@@QEBAPEAVCEffect@@XZ
 *     ?GetTransform3DEffectNoRef@CVisual@@QEBAPEAVCTransform3D@@XZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?OnInnerTransformChanged@CVisual@@AEAAXXZ
 *     ?PropagateFlags@CVisual@@IEAAXW4VisualDirty@@@Z
 *     ?RegisterNotifier@CResource@@QEAAJPEAV1@@Z
 *     ?SetEffectInternal@CVisual@@QEAAXPEAVCEffect@@@Z
 *     ?UnRegisterNotifierInternal@CResource@@AEAAXPEAV1@@Z
 */

__int64 __fastcall CVisual::SetEffect(CVisual *this, struct CEffect *a2)
{
  unsigned __int32 v4; // esi
  struct CResource *EffectInternal; // rbp
  struct CTransform3D *Transform3DEffectNoRef; // r14
  signed __int32 v7; // eax
  bool v8; // bl

  v4 = 0;
  EffectInternal = CVisual::GetEffectInternal(this);
  if ( a2 != EffectInternal )
  {
    Transform3DEffectNoRef = CVisual::GetTransform3DEffectNoRef(this);
    v7 = CResource::RegisterNotifier(this, a2);
    v4 = v7;
    if ( v7 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v7, 0xA77u, 0LL);
    }
    else
    {
      CResource::UnRegisterNotifierInternal(this, EffectInternal);
      CVisual::SetEffectInternal(this, a2);
      v8 = Transform3DEffectNoRef != 0LL;
      if ( CVisual::GetTransform3DEffectNoRef(this) )
      {
        v8 = 1;
      }
      CVisual::PropagateFlags(this, 5u);
      if ( v8 )
      {
        CVisual::OnInnerTransformChanged(this);
      }
    }
  }
  return v4;
}
