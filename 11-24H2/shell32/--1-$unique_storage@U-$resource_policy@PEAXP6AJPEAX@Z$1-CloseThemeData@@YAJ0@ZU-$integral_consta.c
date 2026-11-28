/*
 * XREFs of ??1?$unique_storage@U?$resource_policy@PEAXP6AJPEAX@Z$1?CloseThemeData@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1801C0304
 * Callers:
 *     _lambda_a03b92e4fb919f59dd226c79772b848b_::operator() @ 0x1801687CC (_lambda_a03b92e4fb919f59dd226c79772b848b_--operator().c)
 *     _lambda_57c271e5238ca578bceb4913422a2e66_::operator() @ 0x1801CB5C0 (_lambda_57c271e5238ca578bceb4913422a2e66_--operator().c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6AJPEAX@Z$1?CloseThemeData@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1801DF464 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAXP6AJPEAX@Z$1-CloseThemeData@@YAJ0@ZU-.c)
 *     ?GetDefaultThemeFont@AccessibilityHelpers@@YA?AUtagLOGFONTW@@PEAUHWND__@@@Z @ 0x1801EF43C (-GetDefaultThemeFont@AccessibilityHelpers@@YA-AUtagLOGFONTW@@PEAUHWND__@@@Z.c)
 *     _lambda_54520081d3ffc0451a8f9b3af5b70e3b_::operator() @ 0x18020BEC0 (_lambda_54520081d3ffc0451a8f9b3af5b70e3b_--operator().c)
 *     ??1CCIDGroupControl@@UEAA@XZ @ 0x18035FF80 (--1CCIDGroupControl@@UEAA@XZ.c)
 *     _lambda_62b08c1472a6f2bd17c7d77eb408d9c7_::operator() @ 0x1803680B4 (_lambda_62b08c1472a6f2bd17c7d77eb408d9c7_--operator().c)
 *     ??1DetailsPaneHwndHost@@UEAA@XZ @ 0x180386560 (--1DetailsPaneHwndHost@@UEAA@XZ.c)
 *     _lambda_8da740b0442a664694860d72f8357270_::operator() @ 0x1803B3954 (_lambda_8da740b0442a664694860d72f8357270_--operator().c)
 *     ?GetCopyEngineBackgroundColor@@YAKXZ @ 0x1803B54FC (-GetCopyEngineBackgroundColor@@YAKXZ.c)
 *     ?SetColorForDialog@CConfirmationDlgBase@@AEAAXPEAUHWND__@@@Z @ 0x1803FE074 (-SetColorForDialog@CConfirmationDlgBase@@AEAAXPEAUHWND__@@@Z.c)
 *     ?RefreshBackgroundColor@CDUIViewFrame@@AEAAXXZ @ 0x180423EC0 (-RefreshBackgroundColor@CDUIViewFrame@@AEAAXXZ.c)
 *     ?RefreshThemeColors@CAutoComplete@@IEAAJXZ @ 0x180441A50 (-RefreshThemeColors@CAutoComplete@@IEAAJXZ.c)
 *     _lambda_0b88bccdb59df19a855c5cfe7f279f09_::operator() @ 0x1804998FC (_lambda_0b88bccdb59df19a855c5cfe7f279f09_--operator().c)
 *     _lambda_2b10a4d4f0f428b4c9c1cafa60eadabb_::operator() @ 0x18059B054 (_lambda_2b10a4d4f0f428b4c9c1cafa60eadabb_--operator().c)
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
