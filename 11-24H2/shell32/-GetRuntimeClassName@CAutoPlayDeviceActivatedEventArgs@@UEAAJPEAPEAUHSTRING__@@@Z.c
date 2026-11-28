/*
 * XREFs of ?GetRuntimeClassName@CAutoPlayDeviceActivatedEventArgs@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1803F8F20
 * Callers:
 *     ?GetRuntimeClassName@CAutoPlayDeviceActivatedEventArgs@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1803F8F50 (-GetRuntimeClassName@CAutoPlayDeviceActivatedEventArgs@@WBA@EAAJPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CAutoPlayDeviceActivatedEventArgs::GetRuntimeClassName(
        CAutoPlayDeviceActivatedEventArgs *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString(L"Windows.ApplicationModel.Activation.DeviceActivatedEventArgs", 0x3Cu, a2);
}
