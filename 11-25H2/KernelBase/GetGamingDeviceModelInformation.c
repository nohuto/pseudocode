/*
 * XREFs of GetGamingDeviceModelInformation @ 0x18012DB60
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180199420 (__security_check_cookie.c)
 */

HRESULT __stdcall GetGamingDeviceModelInformation(GAMING_DEVICE_MODEL_INFORMATION *information)
{
  unsigned int v7; // ecx
  signed __int32 v9[8]; // [rsp+0h] [rbp-58h] BYREF
  GAMING_DEVICE_MODEL_INFORMATION v10; // [rsp+20h] [rbp-38h]
  DWORD pulDeviceFamily[6]; // [rsp+28h] [rbp-30h] BYREF

  if ( !g_deviceModelInformationPopulated )
  {
    v10 = 0LL;
    pulDeviceFamily[0] = 0;
    RtlGetDeviceFamilyInfoEnum(0LL, pulDeviceFamily, 0LL);
    if ( pulDeviceFamily[0] == 5 )
    {
      v10.vendorId = GAMING_DEVICE_VENDOR_ID_MICROSOFT;
      _RAX = 1073741837LL;
      __asm { cpuid }
      pulDeviceFamily[4] = _RCX;
      v7 = WORD1(_RCX);
      pulDeviceFamily[2] = _RAX;
      pulDeviceFamily[3] = _RBX;
      pulDeviceFamily[5] = _RDX;
      if ( v7 > 0x40 )
      {
        switch ( v7 )
        {
          case 'P':
            v10.deviceId = GAMING_DEVICE_DEVICE_ID_XBOX_ONE_X;
            goto LABEL_18;
          case 'X':
            v10.deviceId = GAMING_DEVICE_DEVICE_ID_XBOX_ONE_X_DEVKIT;
            goto LABEL_18;
          case '`':
            v10.deviceId = 489159355;
            goto LABEL_18;
          case 'd':
            v10.deviceId = 796540415;
            goto LABEL_18;
          case 'h':
            v10.deviceId = -561359263;
            goto LABEL_18;
        }
      }
      else if ( v7 == 64 )
      {
        v10.deviceId = GAMING_DEVICE_DEVICE_ID_XBOX_ONE_S;
        goto LABEL_18;
      }
      v10.deviceId = GAMING_DEVICE_DEVICE_ID_XBOX_ONE;
    }
LABEL_18:
    g_deviceModelInformation = (__int64)v10;
    *information = v10;
    _InterlockedOr(v9, 0);
    g_deviceModelInformationPopulated = 1;
    return 0;
  }
  *information = (GAMING_DEVICE_MODEL_INFORMATION)g_deviceModelInformation;
  return 0;
}
