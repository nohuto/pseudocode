/*
 * XREFs of ??1?$unique_storage@U?$resource_policy@PEAXP6AJPEAX@Z$1?CloseThemeData@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1801BA524
 * Callers:
 *     _lambda_a03b92e4fb919f59dd226c79772b848b_::operator() @ 0x18009BC54 (_lambda_a03b92e4fb919f59dd226c79772b848b_--operator().c)
 *     _lambda_57c271e5238ca578bceb4913422a2e66_::operator() @ 0x1801C5440 (_lambda_57c271e5238ca578bceb4913422a2e66_--operator().c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6AJPEAX@Z$1?CloseThemeData@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1801DA454 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAXP6AJPEAX@Z$1-CloseThemeData@@YAJ0@ZU-.c)
 *     ?_DrawTooltipBg@CDragDropHelper@@AEAAXPEAUtagRECT@@0J@Z @ 0x1801E3BDC (-_DrawTooltipBg@CDragDropHelper@@AEAAXPEAUtagRECT@@0J@Z.c)
 *     ?GetDefaultThemeFont@AccessibilityHelpers@@YA?AUtagLOGFONTW@@PEAUHWND__@@@Z @ 0x1801EE4CC (-GetDefaultThemeFont@AccessibilityHelpers@@YA-AUtagLOGFONTW@@PEAUHWND__@@@Z.c)
 *     _lambda_54520081d3ffc0451a8f9b3af5b70e3b_::operator() @ 0x18020A7E0 (_lambda_54520081d3ffc0451a8f9b3af5b70e3b_--operator().c)
 *     ?DrawTooltipBgRect@CDragDropHelper@@AEAAJAEBUtagRECT@@@Z @ 0x18028C5CC (-DrawTooltipBgRect@CDragDropHelper@@AEAAJAEBUtagRECT@@@Z.c)
 *     ??1CCIDGroupControl@@UEAA@XZ @ 0x180367510 (--1CCIDGroupControl@@UEAA@XZ.c)
 *     _lambda_62b08c1472a6f2bd17c7d77eb408d9c7_::operator() @ 0x18036F644 (_lambda_62b08c1472a6f2bd17c7d77eb408d9c7_--operator().c)
 *     ??1DetailsPaneHwndHost@@UEAA@XZ @ 0x18038DF90 (--1DetailsPaneHwndHost@@UEAA@XZ.c)
 *     _lambda_8da740b0442a664694860d72f8357270_::operator() @ 0x1803BB7F4 (_lambda_8da740b0442a664694860d72f8357270_--operator().c)
 *     ?GetCopyEngineBackgroundColor@@YAKXZ @ 0x1803BD39C (-GetCopyEngineBackgroundColor@@YAKXZ.c)
 *     ?SetColorForDialog@CConfirmationDlgBase@@AEAAXPEAUHWND__@@@Z @ 0x180406494 (-SetColorForDialog@CConfirmationDlgBase@@AEAAXPEAUHWND__@@@Z.c)
 *     ?RefreshBackgroundColor@CDUIViewFrame@@AEAAXXZ @ 0x18042C340 (-RefreshBackgroundColor@CDUIViewFrame@@AEAAXXZ.c)
 *     ?RefreshThemeColors@CAutoComplete@@IEAAJXZ @ 0x18044DA80 (-RefreshThemeColors@CAutoComplete@@IEAAJXZ.c)
 *     _lambda_019e69d6143fdab5412f8ae92b4050a8_::operator() @ 0x1804A513C (_lambda_019e69d6143fdab5412f8ae92b4050a8_--operator().c)
 *     _lambda_2b10a4d4f0f428b4c9c1cafa60eadabb_::operator() @ 0x1805AE144 (_lambda_2b10a4d4f0f428b4c9c1cafa60eadabb_--operator().c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall wil::details::unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long CloseThemeData(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long CloseThemeData(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(
        void **a1)
{
  void *v1; // rcx
  HRESULT result; // eax

  v1 = *a1;
  if ( v1 )
    return CloseThemeData(v1);
  return result;
}
