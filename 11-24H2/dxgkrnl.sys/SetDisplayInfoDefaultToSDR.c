/*
 * XREFs of ?SetDisplayInfoDefaultToSDR@@YAXPEAU_DISPLAYCONFIG_GET_DISPLAY_INFO@@@Z
 * Callers:
 *     DxgkGetAdapterDeviceDesc
 * Callees:
 *     Feature_UseIntermediaryColorServer__private_IsEnabledDeviceUsageNoInline
 */

void __fastcall SetDisplayInfoDefaultToSDR(struct _DISPLAYCONFIG_GET_DISPLAY_INFO *a1)
{
  int IsEnabledDeviceUsageNoInline; // eax
  int v3; // eax

  *((_DWORD *)a1 + 495) = 0;
  *((_DWORD *)a1 + 494) = 8;
  IsEnabledDeviceUsageNoInline = Feature_UseIntermediaryColorServer__private_IsEnabledDeviceUsageNoInline();
  *((_DWORD *)a1 + 496) = IsEnabledDeviceUsageNoInline != 0 ? 670720 : 655;
  *((_DWORD *)a1 + 497) = IsEnabledDeviceUsageNoInline != 0 ? 346112 : 338;
  *((_DWORD *)a1 + 498) = IsEnabledDeviceUsageNoInline != 0 ? 314368 : 307;
  *((_DWORD *)a1 + 499) = IsEnabledDeviceUsageNoInline != 0 ? 628736 : 614;
  *((_DWORD *)a1 + 500) = IsEnabledDeviceUsageNoInline != 0 ? 157696 : 154;
  *((_DWORD *)a1 + 501) = IsEnabledDeviceUsageNoInline != 0 ? 62464 : 61;
  *((_DWORD *)a1 + 502) = IsEnabledDeviceUsageNoInline != 0 ? 327680 : 320;
  *((_DWORD *)a1 + 503) = IsEnabledDeviceUsageNoInline != 0 ? 345088 : 337;
  *((_DWORD *)a1 + 510) = 0;
  *((_DWORD *)a1 + 505) = 2700000;
  *((_DWORD *)a1 + 506) = 2700000;
  v3 = *((_DWORD *)a1 + 513);
  *((_DWORD *)a1 + 504) = 5000;
  *((_DWORD *)a1 + 513) = v3 & 0xFFFFEDFF | 0x1000;
}
