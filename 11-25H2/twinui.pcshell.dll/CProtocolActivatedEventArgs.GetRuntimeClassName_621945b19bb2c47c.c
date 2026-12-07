/*
 * XREFs of ?GetRuntimeClassName@CProtocolActivatedEventArgs@@UEAAJPEAPEAUHSTRING__@@@Z
 * Callers:
 *     ?GetRuntimeClassName@CProtocolActivatedEventArgs@@WBA@EAAJPEAPEAUHSTRING__@@@Z
 *     ?GetRuntimeClassName@CProtocolActivatedEventArgs@@WCA@EAAJPEAPEAUHSTRING__@@@Z
 *     ?GetRuntimeClassName@CProtocolActivatedEventArgs@@WFA@EAAJPEAPEAUHSTRING__@@@Z
 *     ?GetRuntimeClassName@CProtocolActivatedEventArgs@@WFI@EAAJPEAPEAUHSTRING__@@@Z
 *     ?GetRuntimeClassName@CProtocolActivatedEventArgs@@WGA@EAAJPEAPEAUHSTRING__@@@Z
 *     ?GetRuntimeClassName@CProtocolActivatedEventArgs@@WGI@EAAJPEAPEAUHSTRING__@@@Z
 *     ?GetRuntimeClassName@CProtocolActivatedEventArgs@@WOI@EAAJPEAPEAUHSTRING__@@@Z
 *     ?GetRuntimeClassName@CProtocolActivatedEventArgs@@WPA@EAAJPEAPEAUHSTRING__@@@Z
 *     ?GetRuntimeClassName@CProtocolActivatedEventArgs@@WPI@EAAJPEAPEAUHSTRING__@@@Z
 * Callees:
 *     <none>
 */

HRESULT __fastcall CProtocolActivatedEventArgs::GetRuntimeClassName(CProtocolActivatedEventArgs *this, HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString(L"Windows.ApplicationModel.Activation.ProtocolActivatedEventArgs", 0x3Eu, a2);
}
