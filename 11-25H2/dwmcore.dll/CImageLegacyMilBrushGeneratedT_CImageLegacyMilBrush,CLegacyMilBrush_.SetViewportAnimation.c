/*
 * XREFs of ?SetViewportAnimation@?$CImageLegacyMilBrushGeneratedT@VCImageLegacyMilBrush@@VCLegacyMilBrush@@@@QEAAJPEAVCRectResource@@@Z
 * Callers:
 *     ?ProcessMessage@CGlobalComposition@@EEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?OnPropertyChanged@CResource@@IEAAXXZ
 *     ?RegisterNotifier@CResource@@QEAAJPEAV1@@Z
 *     ?UnRegisterNotifierInternal@CResource@@AEAAXPEAV1@@Z
 */

__int64 __fastcall CImageLegacyMilBrushGeneratedT<CImageLegacyMilBrush,CLegacyMilBrush>::SetViewportAnimation(
        struct CResource **this,
        struct CResource *a2)
{
  unsigned __int32 v2; // edi
  signed __int32 v6; // eax

  v2 = 0;
  if ( a2 != this[22] )
  {
    v6 = CResource::RegisterNotifier((CResource *)this, a2);
    v2 = v6;
    if ( v6 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v6, 0x7C1u, 0LL);
    }
    else
    {
      CResource::UnRegisterNotifierInternal((CResource *)this, this[22]);
      this[22] = a2;
      CResource::OnPropertyChanged((CResource *)this);
    }
  }
  return v2;
}
