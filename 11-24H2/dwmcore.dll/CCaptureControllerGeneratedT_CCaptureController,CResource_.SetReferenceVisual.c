/*
 * XREFs of ?SetReferenceVisual@?$CCaptureControllerGeneratedT@VCCaptureController@@VCResource@@@@QEAAJPEAVCVisual@@@Z
 * Callers:
 *     ?ProcessMessage@CGlobalComposition@@EEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?RegisterNotifier@CResource@@QEAAJPEAV1@@Z
 *     ?SetReferenceVisual@CCaptureRenderTarget@@QEAAXPEAVCVisual@@@Z
 *     ?UnRegisterNotifierInternal@CResource@@AEAAXPEAV1@@Z
 */

__int64 __fastcall CCaptureControllerGeneratedT<CCaptureController,CResource>::SetReferenceVisual(
        struct CResource **this,
        struct CResource *a2)
{
  unsigned __int32 v2; // esi
  signed __int32 v5; // eax
  CResource ***v6; // rbp
  CResource ***i; // rdi

  v2 = 0;
  if ( a2 != this[15] )
  {
    v5 = CResource::RegisterNotifier((CResource *)this, a2);
    v2 = v5;
    if ( v5 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v5, 0x28Au, 0LL);
    }
    else
    {
      CResource::UnRegisterNotifierInternal((CResource *)this, this[15]);
      this[15] = a2;
      v6 = (CResource ***)this[20];
      for ( i = (CResource ***)this[19]; i != v6; ++i )
      {
        CCaptureRenderTarget::SetReferenceVisual(*i, this[15]);
      }
    }
  }
  return v2;
}
