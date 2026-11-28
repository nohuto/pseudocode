/*
 * XREFs of ?GetRuntimeClassName@CCachedFileUpdaterActivatedEventArgs@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18028F010
 * Callers:
 *     ?GetRuntimeClassName@CCachedFileUpdaterActivatedEventArgs@@W7EAAJPEAPEAUHSTRING__@@@Z @ 0x18028F040 (-GetRuntimeClassName@CCachedFileUpdaterActivatedEventArgs@@W7EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CCachedFileUpdaterActivatedEventArgs@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x18028F050 (-GetRuntimeClassName@CCachedFileUpdaterActivatedEventArgs@@WBA@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CCachedFileUpdaterActivatedEventArgs@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x18028F060 (-GetRuntimeClassName@CCachedFileUpdaterActivatedEventArgs@@WBI@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CCachedFileUpdaterActivatedEventArgs@@WKA@EAAJPEAPEAUHSTRING__@@@Z @ 0x18028F070 (-GetRuntimeClassName@CCachedFileUpdaterActivatedEventArgs@@WKA@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CCachedFileUpdaterActivatedEventArgs@@WKI@EAAJPEAPEAUHSTRING__@@@Z @ 0x18028F090 (-GetRuntimeClassName@CCachedFileUpdaterActivatedEventArgs@@WKI@EAAJPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CCachedFileUpdaterActivatedEventArgs::GetRuntimeClassName(
        CCachedFileUpdaterActivatedEventArgs *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString(
           (PCNZWCH)L"Windows.ApplicationModel.Activation.CachedFileUpdaterActivatedEventArgs",
           0x47u,
           a2);
}
