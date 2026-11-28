/*
 * XREFs of Feature_EUSB2__private_IsEnabledFallback @ 0x1400161DC
 * Callers:
 *     Feature_EUSB2__private_IsEnabledDeviceUsageNoInline @ 0x1400161A4 (Feature_EUSB2__private_IsEnabledDeviceUsageNoInline.c)
 * Callees:
 *     wil_details_IsEnabledFallback @ 0x140019FF4 (wil_details_IsEnabledFallback.c)
 */

__int64 Feature_EUSB2__private_IsEnabledFallback()
{
  return wil_details_IsEnabledFallback();
}
