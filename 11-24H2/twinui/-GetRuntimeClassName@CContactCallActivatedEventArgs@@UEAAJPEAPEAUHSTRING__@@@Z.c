/*
 * XREFs of ?GetRuntimeClassName@CContactCallActivatedEventArgs@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1801B6390
 * Callers:
 *     ?GetRuntimeClassName@CContactCallActivatedEventArgs@@W7EAAJPEAPEAUHSTRING__@@@Z @ 0x1801B63C0 (-GetRuntimeClassName@CContactCallActivatedEventArgs@@W7EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CContactCallActivatedEventArgs@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1801B63D0 (-GetRuntimeClassName@CContactCallActivatedEventArgs@@WBA@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CContactCallActivatedEventArgs@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x1801B63E0 (-GetRuntimeClassName@CContactCallActivatedEventArgs@@WBI@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CContactCallActivatedEventArgs@@WKA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1801B63F0 (-GetRuntimeClassName@CContactCallActivatedEventArgs@@WKA@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CContactCallActivatedEventArgs@@WKI@EAAJPEAPEAUHSTRING__@@@Z @ 0x1801B6410 (-GetRuntimeClassName@CContactCallActivatedEventArgs@@WKI@EAAJPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CContactCallActivatedEventArgs::GetRuntimeClassName(
        CContactCallActivatedEventArgs *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"Windows.ApplicationModel.Activation.ContactCallActivatedEventArgs", 0x41u, a2);
}
