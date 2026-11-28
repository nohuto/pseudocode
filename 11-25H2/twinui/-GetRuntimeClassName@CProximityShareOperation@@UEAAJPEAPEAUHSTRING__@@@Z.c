/*
 * XREFs of ?GetRuntimeClassName@CProximityShareOperation@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180123B40
 * Callers:
 *     ?GetRuntimeClassName@CHostedFlyoutHandler@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180126F00 (-GetRuntimeClassName@CHostedFlyoutHandler@@WBA@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CAppointmentHostedWindowActivationInfo@@WGI@EAAJPEAPEAUHSTRING__@@@Z @ 0x1801608D0 (-GetRuntimeClassName@CAppointmentHostedWindowActivationInfo@@WGI@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CAppointmentHostedWindowActivationInfo@@WLA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1801608E0 (-GetRuntimeClassName@CAppointmentHostedWindowActivationInfo@@WLA@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CStorageLibraryUI@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x180354820 (-GetRuntimeClassName@CStorageLibraryUI@@WBI@EAAJPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CProximityShareOperation::GetRuntimeClassName(CProximityShareOperation *this, HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString(&pszDefault, 0, a2);
}
