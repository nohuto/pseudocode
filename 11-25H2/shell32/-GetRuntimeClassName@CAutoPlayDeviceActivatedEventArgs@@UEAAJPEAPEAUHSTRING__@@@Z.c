/*
 * XREFs of ?GetRuntimeClassName@CAutoPlayDeviceActivatedEventArgs@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180401340
 * Callers:
 *     ?GetRuntimeClassName@CAutoPlayDeviceActivatedEventArgs@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180401370 (-GetRuntimeClassName@CAutoPlayDeviceActivatedEventArgs@@WBA@EAAJPEAPEAUHSTRING__@@@Z.c)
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
