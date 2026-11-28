/*
 * XREFs of ??$Set@PEBG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEBGUDummy@Details@23@@Z @ 0x18033083C
 * Callers:
 *     ??$MakeAndInitialize@VCPropertyChangedEventArgs@@V1@AEAPEBG@Details@WRL@Microsoft@@YAJPEAPEAVCPropertyChangedEventArgs@@AEAPEBG@Z @ 0x180330508 (--$MakeAndInitialize@VCPropertyChangedEventArgs@@V1@AEAPEBG@Details@WRL@Microsoft@@YAJPEAPEAVCPr.c)
 *     ??$MakeAndInitialize@VCPropertyChangedEventArgs@@V1@AEAY00$$CBG@Details@WRL@Microsoft@@YAJPEAPEAVCPropertyChangedEventArgs@@AEAY00$$CBG@Z @ 0x1803305CC (--$MakeAndInitialize@VCPropertyChangedEventArgs@@V1@AEAY00$$CBG@Details@WRL@Microsoft@@YAJPEAPEA.c)
 *     ?RuntimeClassInitialize@CObservableProperty@@QEAAJPEBGPEAUIInspectable@@IPEAUIPropertyValueProvider@Storage@Internal@Windows@@@Z @ 0x180337D38 (-RuntimeClassInitialize@CObservableProperty@@QEAAJPEBGPEAUIInspectable@@IPEAUIPropertyValueProvi.c)
 *     ?_GetRemappedPropertyName@CObservableItem@@AEAAJPEBGPEAPEAUHSTRING__@@@Z @ 0x180339E68 (-_GetRemappedPropertyName@CObservableItem@@AEAAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ?RuntimeClassInitialize@CAutoPlayDeviceActivatedEventArgs@@QEAAJPEBG0@Z @ 0x180402C84 (-RuntimeClassInitialize@CAutoPlayDeviceActivatedEventArgs@@QEAAJPEBG0@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall Microsoft::WRL::Wrappers::HString::Set<unsigned short const *>(
        HSTRING *a1,
        const unsigned __int16 **a2)
{
  const unsigned __int16 *v2; // rdx
  unsigned __int64 v3; // r8

  v2 = *a2;
  if ( v2 )
  {
    v3 = -1LL;
    do
      ++v3;
    while ( v2[v3] );
    if ( v3 > 0xFFFFFFFF )
      return -2147024362;
  }
  else
  {
    LODWORD(v3) = 0;
    v2 = &pszStart;
  }
  return Microsoft::WRL::Wrappers::HString::Set(a1, v2, v3);
}
