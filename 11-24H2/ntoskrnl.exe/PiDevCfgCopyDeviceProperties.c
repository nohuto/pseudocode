/*
 * XREFs of PiDevCfgCopyDeviceProperties
 * Callers:
 *     PiDevCfgConfigureDeviceInterface
 *     PiDevCfgConfigureDeviceKeyCallback
 *     PiDevCfgResetDeviceKeyCallback
 * Callees:
 *     PiDevCfgCopyDeviceKey
 */

__int64 __fastcall PiDevCfgCopyDeviceProperties(
        void *a1,
        void *a2,
        unsigned __int16 *a3,
        unsigned int a4,
        int a5,
        __int64 a6)
{
  return PiDevCfgCopyDeviceKey(a1, a2, a3, a4, 1, 0LL, a6);
}
