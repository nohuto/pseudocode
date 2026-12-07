/*
 * XREFs of ?DpiBrightnessInitialize@@YAJPEAU_DEVICE_OBJECT@@@Z
 * Callers:
 *     DpiFdoInitializeFdo
 * Callees:
 *     memset
 */

__int64 __fastcall DpiBrightnessInitialize(struct _DEVICE_OBJECT *a1)
{
  char *DeviceExtension; // rbx

  DeviceExtension = (char *)a1->DeviceExtension;
  memset(DeviceExtension + 4528, 0, 0x48uLL);
  memset(DeviceExtension + 4600, 0, 0x48uLL);
  memset(DeviceExtension + 4672, 0, 0x58uLL);
  *(_OWORD *)(DeviceExtension + 4760) = 0LL;
  *(_OWORD *)(DeviceExtension + 4776) = 0LL;
  *(_OWORD *)(DeviceExtension + 4792) = 0LL;
  *((_QWORD *)DeviceExtension + 601) = 0LL;
  memset(DeviceExtension + 4816, 0, 0x58uLL);
  return 0LL;
}
