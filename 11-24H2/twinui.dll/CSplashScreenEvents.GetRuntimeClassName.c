/*
 * XREFs of ?GetRuntimeClassName@CSplashScreenEvents@@UEAAJPEAPEAUHSTRING__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CSplashScreenEvents::GetRuntimeClassName(CSplashScreenEvents *this, HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString(L"Windows.ApplicationModel.Activation.SplashScreen", 0x30u, a2);
}
