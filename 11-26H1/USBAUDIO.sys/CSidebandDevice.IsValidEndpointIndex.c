/*
 * XREFs of ?IsValidEndpointIndex@CSidebandDevice@@AEAAHPEAU_KSFILTER_DESCRIPTOR@@K@Z
 * Callers:
 *     ?GetEndpointDescriptor@CSidebandDevice@@AEAAJPEAU_IRP@@@Z
 *     ?GetErrorStatusUpdate@CSidebandDevice@@AEAAJPEAU_IRP@@@Z
 *     ?GetMuteImmediate@CSidebandDevice@@AEAAJPEAU_IRP@@@Z
 *     ?GetMutePropertyValues@CSidebandDevice@@AEAAJPEAU_IRP@@@Z
 *     ?GetMuteStatusUpdate@CSidebandDevice@@AEAAJPEAU_IRP@@@Z
 *     ?GetSidetoneImmediate@CSidebandDevice@@AEAAJPEAU_IRP@@@Z
 *     ?GetSidetoneStatusUpdate@CSidebandDevice@@AEAAJPEAU_IRP@@@Z
 *     ?GetSidetoneVolumePropertyValues@CSidebandDevice@@AEAAJPEAU_IRP@@@Z
 *     ?GetSiop@CSidebandDevice@@AEAAJPEAU_IRP@@@Z
 *     ?GetStreamStatusUpdate@CSidebandDevice@@AEAAJPEAU_IRP@@@Z
 *     ?GetSupportedFormats@CSidebandDevice@@AEAAJPEAU_IRP@@@Z
 *     ?GetVolumeImmediate@CSidebandDevice@@AEAAJPEAU_IRP@@@Z
 *     ?GetVolumePropertyValues@CSidebandDevice@@AEAAJPEAU_IRP@@@Z
 *     ?GetVolumeStatusUpdate@CSidebandDevice@@AEAAJPEAU_IRP@@@Z
 *     ?SetMute@CSidebandDevice@@AEAAJPEAU_IRP@@@Z
 *     ?SetSidetone@CSidebandDevice@@AEAAJPEAU_IRP@@@Z
 *     ?SetSiop@CSidebandDevice@@AEAAJPEAU_IRP@@@Z
 *     ?SetVolume@CSidebandDevice@@AEAAJPEAU_IRP@@@Z
 *     ?StreamClose@CSidebandDevice@@AEAAJPEAU_IRP@@@Z
 *     ?StreamOpen@CSidebandDevice@@AEAAJPEAU_IRP@@@Z
 *     ?StreamStart@CSidebandDevice@@AEAAJPEAU_IRP@@@Z
 *     ?StreamSuspend@CSidebandDevice@@AEAAJPEAU_IRP@@@Z
 * Callees:
 *     ?GetNumberOfEndpointsInDevice@CSidebandDevice@@SAJPEAU_KSFILTER_DESCRIPTOR@@PEAK@Z
 */

_BOOL8 __fastcall CSidebandDevice::IsValidEndpointIndex(
        CSidebandDevice *this,
        struct _KSFILTER_DESCRIPTOR *a2,
        unsigned int a3)
{
  unsigned int v5; // [rsp+30h] [rbp+8h] BYREF
  int v6; // [rsp+34h] [rbp+Ch]

  v6 = HIDWORD(this);
  v5 = 0;
  return (int)CSidebandDevice::GetNumberOfEndpointsInDevice(a2, &v5) >= 0 && a3 < v5;
}
