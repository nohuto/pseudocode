/*
 * XREFs of Feature_DisplayMux_PostGA_BugBundle_4__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     ?SwitchCanceled@DISPLAY_MUX_SWTICH_DDI_TRACKING@@QEAAX_N@Z
 * Callees:
 *     Feature_DisplayMux_PostGA_BugBundle_4__private_IsEnabledFallback
 */

__int64 Feature_DisplayMux_PostGA_BugBundle_4__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_DisplayMux_PostGA_BugBundle_4__private_featureState & 0x10) != 0 )
  {
    return Feature_DisplayMux_PostGA_BugBundle_4__private_featureState & 1;
  }
  else
  {
    return Feature_DisplayMux_PostGA_BugBundle_4__private_IsEnabledFallback(
             (unsigned int)Feature_DisplayMux_PostGA_BugBundle_4__private_featureState,
             3);
  }
}
