/*
 * XREFs of ?SetEllipseCenter@?$CRadialGradientBrushGeneratedT@VCRadialGradientBrush@@VCGradientBrush@@_N@@QEAAJUD2D_VECTOR_2F@@@Z
 * Callers:
 *     ?ProcessMessage@CGlobalComposition@@EEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 *     ?SetProperty@?$CRadialGradientBrushGeneratedT@VCRadialGradientBrush@@VCGradientBrush@@_N@@MEAAJUDCOMPOSITION_PROPERTY_ID@@W4DCOMPOSITION_EXPRESSION_TYPE@@PEBX@Z
 * Callees:
 *     ??9@YA_NAEBUD2D_VECTOR_2F@@0@Z
 *     ?InvalidateConsumingAnimationsInternal@CResource@@AEAAXUDCOMPOSITION_PROPERTY_ID@@@Z
 *     ?NotifyOnChanged@CGradientBrush@@UEAAXW4Flags@NotificationEventArgs@@PEAUIUnknown@@@Z
 */

__int64 __fastcall CRadialGradientBrushGeneratedT<CRadialGradientBrush,CGradientBrush,bool>::SetEllipseCenter(
        __int64 a1,
        __int64 a2)
{
  _QWORD *v3; // rdx
  bool v4; // zf
  __int64 v7; // [rsp+40h] [rbp+18h] BYREF

  v7 = a2;
  if ( operator!=((float *)&v7, (float *)(a1 + 248)) )
  {
    v4 = *(_QWORD *)(a1 + 48) == 0LL;
    *v3 = a2;
    if ( !v4 )
    {
      CResource::InvalidateConsumingAnimationsInternal(a1, 5u);
    }
    CGradientBrush::NotifyOnChanged(a1, 6u, 0LL);
  }
  return 0LL;
}
