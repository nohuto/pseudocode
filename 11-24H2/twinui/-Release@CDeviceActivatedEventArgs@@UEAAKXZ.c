/*
 * XREFs of ?Release@CDeviceActivatedEventArgs@@UEAAKXZ @ 0x180169660
 * Callers:
 *     ?Release@CDeviceActivatedEventArgs@@W7EAAKXZ @ 0x180169670 (-Release@CDeviceActivatedEventArgs@@W7EAAKXZ.c)
 *     ?Release@CDeviceActivatedEventArgs@@WBA@EAAKXZ @ 0x180169680 (-Release@CDeviceActivatedEventArgs@@WBA@EAAKXZ.c)
 *     ?Release@CDeviceActivatedEventArgs@@WBI@EAAKXZ @ 0x180169690 (-Release@CDeviceActivatedEventArgs@@WBI@EAAKXZ.c)
 *     ?Release@CDeviceActivatedEventArgs@@WCA@EAAKXZ @ 0x1801696A0 (-Release@CDeviceActivatedEventArgs@@WCA@EAAKXZ.c)
 *     ?Release@CDeviceActivatedEventArgs@@WJI@EAAKXZ @ 0x1801696B0 (-Release@CDeviceActivatedEventArgs@@WJI@EAAKXZ.c)
 *     ?Release@CDeviceActivatedEventArgs@@WKA@EAAKXZ @ 0x1801696D0 (-Release@CDeviceActivatedEventArgs@@WKA@EAAKXZ.c)
 *     ?Release@CDeviceActivatedEventArgs@@WKI@EAAKXZ @ 0x1801696F0 (-Release@CDeviceActivatedEventArgs@@WKI@EAAKXZ.c)
 *     ?Release@CDeviceActivatedEventArgs@@WNI@EAAKXZ @ 0x180169710 (-Release@CDeviceActivatedEventArgs@@WNI@EAAKXZ.c)
 *     ?Release@CDeviceActivatedEventArgs@@WOA@EAAKXZ @ 0x180169730 (-Release@CDeviceActivatedEventArgs@@WOA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CDeviceActivatedEventArgs::Release(__int64 this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,CActivatedEventArgsWithViewIdBase,Windows::ApplicationModel::Activation::IDeviceActivatedEventArgs>::Release(this);
}
