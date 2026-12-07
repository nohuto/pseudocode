/*
 * XREFs of DeviceConvertibilityHelpers::GetDeviceConvertibilityRegistryValue
 * Callers:
 *     ??0TouchKeyboardTapInvokeSetting@Keyboard@SystemSettings@@QEAA@XZ
 * Callees:
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z
 */

__int64 __fastcall DeviceConvertibilityHelpers::GetDeviceConvertibilityRegistryValue(
        HKEY a1,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        unsigned int a4)
{
  int v5; // [rsp+58h] [rbp+20h] BYREF

  v5 = 0;
  if ( (int)SHRegGetBOOLWithREGSAM(a1, a2, a3, a4, &v5) < 0 )
  {
    return 0LL;
  }
  else
  {
    return v5 != 0 ? 1 : 3;
  }
}
