/*
 * XREFs of IsOpenThemeDataPresent
 * Callers:
 *     ??0CWindowData@@QEAA@XZ
 *     ?CreateMonitorRenderTargets@CDesktopManager@@AEAAJXZ
 *     ?HasRenderedBorder@CTopLevelWindow@@SA_NI@Z
 *     ?LoadTheme@CDesktopManager@@AEAAJXZ
 *     ?OnSettingsUpdated@CTopLevelWindow@@QEAAXK@Z
 *     ?OnWindowStyleUpdated@CWindowIconic@@QEAAJ_N@Z
 *     ?UnloadTheme@CDesktopManager@@AEAAXXZ
 *     ?UpdateIcon@CTopLevelWindow@@AEAAJXZ
 *     ?UpdateWindowVisuals@CTopLevelWindow@@AEAAJXZ
 *     ?ValidateVisual@CTopLevelWindow@@UEAAJXZ
 * Callees:
 *     ApiSetQueryApiSetPresence_0
 */

BOOLEAN IsOpenThemeDataPresent()
{
  BOOLEAN result; // al
  BOOLEAN Present; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_1801314D0 == 1 )
  {
    return 1;
  }
  if ( dword_1801314D0 == 2 )
  {
    return 0;
  }
  Present = 0;
  if ( ApiSetQueryApiSetPresence_0(&Namespace, &Present) < 0 )
  {
    return 0;
  }
  result = Present;
  dword_1801314D0 = 2 - (Present != 0);
  return result;
}
