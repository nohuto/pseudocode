/*
 * XREFs of ?_AddBorderInstructions@CThumbnailVisual@@AEAAJXZ
 * Callers:
 *     ?EnsureSecondaryWindowVisual@CThumbnailVisual@@QEAAJXZ
 *     ?EnsureVisualBrush@CThumbnailVisual@@QEAAJXZ
 * Callees:
 *     ?AddSolidBrushInstruction@CThumbnailAnimatedVisual@@QEAAJPEAVCRectangleGeometryProxy@@KM@Z
 *     ?CreateRectangleGeometryProxy@CCompositor@@QEAAJPEAPEAVCRectangleGeometryProxy@@@Z
 *     ?GetTheme@CDesktopManager@@SAPEAXW4ThemeClassName@1@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 */

__int64 __fastcall CThumbnailVisual::_AddBorderInstructions(CThumbnailVisual *this)
{
  struct CRectangleGeometryProxy **v1; // rsi
  signed __int32 RectangleGeometryProxy; // eax
  unsigned __int32 v4; // ebx
  void *Theme; // rbp
  HRESULT ThemeInt; // eax
  signed __int32 v7; // eax
  unsigned int pColor; // [rsp+20h] [rbp-28h]
  int piVal; // [rsp+50h] [rbp+8h] BYREF
  COLORREF v11; // [rsp+58h] [rbp+10h] BYREF

  v1 = (struct CRectangleGeometryProxy **)((char *)this + 384);
  if ( !*((_QWORD *)this + 48) )
  {
    RectangleGeometryProxy = CCompositor::CreateRectangleGeometryProxy(
                               *((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 6),
                               (CBaseGeometryProxy **)this + 48);
    v4 = RectangleGeometryProxy;
    if ( RectangleGeometryProxy < 0 )
    {
      pColor = 1319;
LABEL_14:
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, RectangleGeometryProxy, pColor, 0LL);
      return v4;
    }
  }
  v11 = 0;
  piVal = 0;
  Theme = (void *)CDesktopManager::GetTheme(0);
  RectangleGeometryProxy = GetThemeColor(Theme, 63, 0, 3801, &v11);
  v4 = RectangleGeometryProxy;
  if ( RectangleGeometryProxy < 0 )
  {
    pColor = 1325;
    goto LABEL_14;
  }
  ThemeInt = GetThemeInt(Theme, 63, 0, 2403, (int *)this + 111);
  v4 = ThemeInt;
  if ( ThemeInt < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, ThemeInt, 0x52Eu, 0LL);
  }
  else
  {
    RectangleGeometryProxy = GetThemeInt(Theme, 63, 0, 2402, &piVal);
    v4 = RectangleGeometryProxy;
    if ( RectangleGeometryProxy < 0 )
    {
      pColor = 1327;
      goto LABEL_14;
    }
    v7 = CThumbnailAnimatedVisual::AddSolidBrushInstruction(this, *v1, v11, (double)piVal / 255.0);
    v4 = v7;
    if ( v7 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v7, 0x530u, 0LL);
    }
    else
    {
      RectangleGeometryProxy = CThumbnailAnimatedVisual::AddSolidBrushInstruction(
                                 this,
                                 *((struct CRectangleGeometryProxy **)this + 47),
                                 0,
                                 1.0);
      v4 = RectangleGeometryProxy;
      if ( RectangleGeometryProxy < 0 )
      {
        pColor = 1329;
        goto LABEL_14;
      }
    }
  }
  return v4;
}
