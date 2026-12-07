/*
 * XREFs of ?GetRuntimeClassName@CAutoPlayDeviceActivatedEventArgs@@UEAAJPEAPEAUHSTRING__@@@Z
 * Callers:
 *     ?GetRuntimeClassName@CAutoPlayDeviceActivatedEventArgs@@WBA@EAAJPEAPEAUHSTRING__@@@Z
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
