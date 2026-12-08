/*
 * XREFs of DpiFdoIsMdmDeviceAndOwnsMux
 * Callers:
 *     DpiFdoHandleStartDevice
 * Callees:
 *     ?CheckMdmDeviceAndMuxOwnership@DISPLAY_MUX_MGR@@QEBAJPEBU_DISPLAYCONFIG_DISPLAYMUX_ADAPTER_SUPPORT@@PEAE1@Z
 *     DpiAcpiPrepareDisplayMuxSupport
 */

__int64 __fastcall DpiFdoIsMdmDeviceAndOwnsMux(PDEVICE_OBJECT a1, unsigned __int8 *a2, bool *a3)
{
  char *DeviceExtension; // rbx
  __int64 result; // rax

  DeviceExtension = (char *)a1->DeviceExtension;
  *a2 = 0;
  *a3 = 0;
  if ( !DeviceExtension || *((_DWORD *)DeviceExtension + 4) != 1953656900 || *((_DWORD *)DeviceExtension + 5) != 2 )
  {
    WdLogSingleEntry1(4LL, (__int64)a1);
    WdLogGlobalForLineNumber = 4723;
    return 3221225485LL;
  }
  if ( !DeviceExtension[1156] )
  {
    WdLogSingleEntry1(4LL, (__int64)a1);
    WdLogGlobalForLineNumber = 4733;
    return 3221225485LL;
  }
  result = DpiAcpiPrepareDisplayMuxSupport((struct _FDO_CONTEXT *)DeviceExtension);
  if ( (int)result >= 0 )
  {
    return DISPLAY_MUX_MGR::CheckMdmDeviceAndMuxOwnership(
             (const UNICODE_STRING ***)qword_14016C590,
             (const struct _DISPLAYCONFIG_DISPLAYMUX_ADAPTER_SUPPORT *)(DeviceExtension + 6032),
             a2,
             a3);
  }
  return result;
}
