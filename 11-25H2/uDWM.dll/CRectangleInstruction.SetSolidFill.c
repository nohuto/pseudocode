/*
 * XREFs of ?SetSolidFill@CRectangleInstruction@@QEAAJAEBU_D3DCOLORVALUE@@N@Z
 * Callers:
 *     ?AddDrawSolidBackgroundInstructions@CDesktopWindowReplacement@@QEAAJK@Z
 *     ?UpdateOpacityAndLocation@CTouchPressHoldVisual@@IEAAJXZ
 * Callees:
 *     ?CreateSolidColorLegacyMilBrushProxy@CCompositor@@QEAAJPEAPEAVCSolidColorLegacyMilBrushProxy@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?Update@CSolidColorLegacyMilBrushProxy@@QEAAJNAEBU_D3DCOLORVALUE@@@Z
 */

__int64 __fastcall CRectangleInstruction::SetSolidFill(
        CRectangleInstruction *this,
        const struct _D3DCOLORVALUE *a2,
        double a3)
{
  CBaseObject *v4; // rcx
  signed __int32 SolidColorLegacyMilBrushProxy; // eax
  unsigned __int32 v7; // ebx
  signed __int32 v8; // eax

  v4 = (CBaseObject *)*((_QWORD *)this + 3);
  *((_QWORD *)this + 3) = 0LL;
  if ( v4 )
  {
    CBaseObject::Release(v4);
  }
  if ( *((_QWORD *)this + 2)
    || (SolidColorLegacyMilBrushProxy = CCompositor::CreateSolidColorLegacyMilBrushProxy(
                                          *((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 6),
                                          (CBaseTransformProxy **)this + 2),
        v7 = SolidColorLegacyMilBrushProxy,
        SolidColorLegacyMilBrushProxy >= 0) )
  {
    v8 = CSolidColorLegacyMilBrushProxy::Update(*((CSolidColorLegacyMilBrushProxy **)this + 2), a3, a2);
    v7 = v8;
    if ( v8 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v8, 0x50u, 0LL);
    }
  }
  else
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, SolidColorLegacyMilBrushProxy, 0x4Du, 0LL);
  }
  return v7;
}
