/*
 * XREFs of ?GetRuntimeClassName@CContactMapActivatedEventArgs@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1801B5AA0
 * Callers:
 *     ?GetRuntimeClassName@CContactMapActivatedEventArgs@@W7EAAJPEAPEAUHSTRING__@@@Z @ 0x1801B5AD0 (-GetRuntimeClassName@CContactMapActivatedEventArgs@@W7EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CContactMapActivatedEventArgs@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1801B5AE0 (-GetRuntimeClassName@CContactMapActivatedEventArgs@@WBA@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CContactMapActivatedEventArgs@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x1801B5AF0 (-GetRuntimeClassName@CContactMapActivatedEventArgs@@WBI@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CContactMapActivatedEventArgs@@WKA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1801B5B00 (-GetRuntimeClassName@CContactMapActivatedEventArgs@@WKA@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CContactMapActivatedEventArgs@@WKI@EAAJPEAPEAUHSTRING__@@@Z @ 0x1801B5B20 (-GetRuntimeClassName@CContactMapActivatedEventArgs@@WKI@EAAJPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CContactMapActivatedEventArgs::GetRuntimeClassName(CContactMapActivatedEventArgs *this, HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"Windows.ApplicationModel.Activation.ContactMapActivatedEventArgs", 0x40u, a2);
}
