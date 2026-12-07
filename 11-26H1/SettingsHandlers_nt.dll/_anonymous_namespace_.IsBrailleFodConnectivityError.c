/*
 * XREFs of _anonymous_namespace_::IsBrailleFodConnectivityError
 * Callers:
 *     ?GetErrorMessage@CBrailleInstallationSetting@Accessibility@SystemSettings@@AEBAJPEAPEAUIInspectable@@@Z
 *     ?GetErrorMessage@CRestartWindowsAfterBrailleFodInstallSetting@Accessibility@SystemSettings@@AEBAJPEAPEAUIInspectable@@@Z
 *     ?GetProperty@CBrailleInstallationSetting@Accessibility@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 *     ?GetProperty@CRestartWindowsAfterBrailleFodInstallSetting@Accessibility@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 * Callees:
 *     <none>
 */

bool __fastcall anonymous_namespace_::IsBrailleFodConnectivityError(int a1)
{
  int v1; // edx

  if ( a1 > -2147012866 )
  {
    if ( a1 != -2146498298 && a1 != -2146498289 && a1 != -2145123272 )
    {
      return a1 == -2145099771;
    }
  }
  else if ( (unsigned int)(a1 + 2147012894) > 0x1C || (v1 = 402653217, !_bittest(&v1, a1 + 2147012894)) )
  {
    if ( a1 != -2147023674 && a1 != -2147023665 )
    {
      return 0;
    }
  }
  return 1;
}
