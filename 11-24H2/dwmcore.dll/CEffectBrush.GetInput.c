/*
 * XREFs of ?GetInput@CEffectBrush@@QEBAPEAVCBrush@@I@Z
 * Callers:
 *     ?AddEffectBrush@CBrushRenderingGraphBuilder@@AEAAJPEAVCEffectBrush@@_NPEAPEAVCRenderingTechniqueFragment@@@Z
 *     ?PopLayerTransformFromExplicitSurfaceInput@CTreeEffectLayer@@AEAAXXZ
 *     ?PushLayerTransformOnExplicitSurfaceInput@CTreeEffectLayer@@AEAAXXZ
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 */

struct CBrush *__fastcall CEffectBrush::GetInput(CEffectBrush *this, unsigned int a2, __int64 a3, const char *a4)
{
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( a2 >= *((_DWORD *)this + 40) )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      509LL,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\effectbrush.cpp",
      a4);
  }
  return *(struct CBrush **)(*((_QWORD *)this + 17) + 8LL * a2);
}
