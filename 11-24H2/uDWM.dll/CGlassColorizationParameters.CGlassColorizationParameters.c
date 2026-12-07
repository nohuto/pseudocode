/*
 * XREFs of ??0CGlassColorizationParameters@@QEAA@XZ
 * Callers:
 *     ??0CDesktopManager@@AEAA@XZ
 *     ?GetColorizationParameters@CWindowList@@AEAAXPEAUMILCMD_DWM_REDIRECTION_GETCOLORIZATIONPARAMETERS@@@Z
 *     ?GetEffectiveWindowColorizationColor@CDesktopManager@@QEAAXMU?$TMILFlagsEnum@W4FlagsEnum@ColorizationFlags@@@@PEAK@Z
 *     ?GetTransparentGradientColorForAccent@CTopLevelWindow@@AEBAKXZ
 *     ?SetColorizationParameters@CWindowList@@AEAAJPEBUMILCMD_DWM_REDIRECTION_SETCOLORIZATIONPARAMETERS@@@Z
 *     ?SetGlassColorizationColorResource@CDesktopManager@@QEAAJPEAVCGlassColorizationResources@@U?$TMILFlagsEnum@W4FlagsEnum@ColorizationFlags@@@@M@Z
 *     ?SetupColorization@CDesktopManager@@AEAAXXZ
 * Callees:
 *     ?ResetToDefaults@CGlassColorizationParameters@@QEAAXXZ
 */

CGlassColorizationParameters *__fastcall CGlassColorizationParameters::CGlassColorizationParameters(
        CGlassColorizationParameters *this)
{
  CGlassColorizationParameters *v1; // rcx

  CGlassColorizationParameters::ResetToDefaults(this);
  return v1;
}
