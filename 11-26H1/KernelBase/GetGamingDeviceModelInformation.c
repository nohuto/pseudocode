/*
 * XREFs of GetGamingDeviceModelInformation @ 0x180137670
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall GetGamingDeviceModelInformation(GAMING_DEVICE_MODEL_INFORMATION *information)
{
  unsigned int v7; // ecx
  signed __int32 v9[14]; // [rsp+0h] [rbp-38h] BYREF
  DWORD pulDeviceFamily; // [rsp+48h] [rbp+10h] BYREF
  GAMING_DEVICE_MODEL_INFORMATION v11; // [rsp+50h] [rbp+18h]

  if ( !g_deviceModelInformationPopulated )
  {
    v11 = 0LL;
    pulDeviceFamily = 0;
    RtlGetDeviceFamilyInfoEnum(0LL, &pulDeviceFamily, 0LL);
    if ( pulDeviceFamily == 5 )
    {
      v11.vendorId = GAMING_DEVICE_VENDOR_ID_MICROSOFT;
      _RAX = 1073741837LL;
      __asm { cpuid }
      v7 = WORD1(_RCX);
      if ( v7 > 0x40 )
      {
        switch ( v7 )
        {
          case 'P':
            v11.deviceId = GAMING_DEVICE_DEVICE_ID_XBOX_ONE_X;
            goto LABEL_18;
          case 'X':
            v11.deviceId = GAMING_DEVICE_DEVICE_ID_XBOX_ONE_X_DEVKIT;
            goto LABEL_18;
          case '`':
            v11.deviceId = 489159355;
            goto LABEL_18;
          case 'd':
            v11.deviceId = 796540415;
            goto LABEL_18;
          case 'h':
            v11.deviceId = -561359263;
            goto LABEL_18;
        }
      }
      else if ( v7 == 64 )
      {
        v11.deviceId = GAMING_DEVICE_DEVICE_ID_XBOX_ONE_S;
        goto LABEL_18;
      }
      v11.deviceId = GAMING_DEVICE_DEVICE_ID_XBOX_ONE;
    }
LABEL_18:
    g_deviceModelInformation = (__int64)v11;
    *information = v11;
    _InterlockedOr(v9, 0);
    g_deviceModelInformationPopulated = 1;
    return 0;
  }
  *information = (GAMING_DEVICE_MODEL_INFORMATION)g_deviceModelInformation;
  return 0;
}
