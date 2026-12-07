/*
 * XREFs of ?FxBitArraySet@@YAEPEAEE@Z
 * Callers:
 *     ?CreateInterfaces@FxUsbDevice@@QEAAJXZ
 *     ?SelectConfigMulti@FxUsbDevice@@QEAAJPEAU_WDF_OBJECT_ATTRIBUTES@@PEAU_WDF_USB_DEVICE_SELECT_CONFIG_PARAMS@@@Z
 * Callees:
 *     Feature_Wdf_61976647__private_IsEnabledDeviceUsageNoInline
 */

unsigned __int8 __fastcall FxBitArraySet(unsigned __int8 *BitArray, __int64 BitNumber, __int64 a3, unsigned __int64 a4)
{
  unsigned __int8 v4; // bl
  bool v6; // zf
  unsigned __int8 v7; // al
  char v8; // dl
  __int64 v9; // rcx
  unsigned __int8 v10; // al

  v4 = BitNumber;
  v6 = (unsigned int)Feature_Wdf_61976647__private_IsEnabledDeviceUsageNoInline((__int64)BitArray, BitNumber, a3, a4) == 0;
  v7 = v4;
  if ( v6 )
  {
    v8 = 1;
  }
  else
  {
    v7 = v4 >> 3;
    v8 = 1 << (v4 & 7);
  }
  v9 = v7;
  v10 = BitArray[v7];
  if ( (v10 & (unsigned __int8)v8) != 0 )
  {
    return 1;
  }
  BitArray[v9] = v8 | v10;
  return 0;
}
