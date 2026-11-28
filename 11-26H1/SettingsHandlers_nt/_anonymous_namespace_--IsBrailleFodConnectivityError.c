/*
 * XREFs of _anonymous_namespace_::IsBrailleFodConnectivityError @ 0x18003FA1C
 * Callers:
 *     ?GetErrorMessage@CBrailleInstallationSetting@Accessibility@SystemSettings@@AEBAJPEAPEAUIInspectable@@@Z @ 0x180035738 (-GetErrorMessage@CBrailleInstallationSetting@Accessibility@SystemSettings@@AEBAJPEAPEAUIInspecta.c)
 *     ?GetErrorMessage@CRestartWindowsAfterBrailleFodInstallSetting@Accessibility@SystemSettings@@AEBAJPEAPEAUIInspectable@@@Z @ 0x180035904 (-GetErrorMessage@CRestartWindowsAfterBrailleFodInstallSetting@Accessibility@SystemSettings@@AEBA.c)
 *     ?GetProperty@CBrailleInstallationSetting@Accessibility@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180037360 (-GetProperty@CBrailleInstallationSetting@Accessibility@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPE.c)
 *     ?GetProperty@CRestartWindowsAfterBrailleFodInstallSetting@Accessibility@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180037B30 (-GetProperty@CRestartWindowsAfterBrailleFodInstallSetting@Accessibility@SystemSettings@@UEAAJPEA.c)
 * Callees:
 *     <none>
 */

bool __fastcall anonymous_namespace_::IsBrailleFodConnectivityError(int a1)
{
  int v1; // edx

  if ( a1 > -2147012866 )
  {
    if ( a1 != -2146498298 && a1 != -2146498289 && a1 != -2145123272 )
      return a1 == -2145099771;
  }
  else if ( (unsigned int)(a1 + 2147012894) > 0x1C || (v1 = 402653217, !_bittest(&v1, a1 + 2147012894)) )
  {
    if ( a1 != -2147023674 && a1 != -2147023665 )
      return 0;
  }
  return 1;
}
