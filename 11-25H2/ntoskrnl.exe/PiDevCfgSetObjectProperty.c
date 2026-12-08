/*
 * XREFs of PiDevCfgSetObjectProperty
 * Callers:
 *     PiDevCfgConfigureDevice
 *     PiDevCfgCopyDeviceKey
 *     PiDevCfgCopyObjectProperties
 *     PiDevCfgMigrateDevice
 *     PiDevCfgProcessDevice
 *     PiDevCfgRequestDriverConfigurations
 *     PpDevCfgInit
 *     PpDevCfgProcessDeviceExtensions
 * Callees:
 *     PiPnpRtlSetObjectProperty
 */

__int64 __fastcall PiDevCfgSetObjectProperty(
        _QWORD *a1,
        _DWORD *a2,
        wchar_t *a3,
        unsigned int a4,
        void *a5,
        int a6,
        __int64 a7,
        int a8,
        const wchar_t *a9,
        ULONG a10,
        int a11)
{
  int v11; // eax

  if ( a1 == *(_QWORD **)&PiPnpRtlCtx && a4 == 1 && a2 && (*a2 & 1) != 0 )
  {
    v11 = a11 | 0x20000;
  }
  else
  {
    v11 = a11;
  }
  return PiPnpRtlSetObjectProperty(a1, a3, a4, a5, 0LL, (const DEVPROPKEY *)a7, a8, a9, a10, v11);
}
