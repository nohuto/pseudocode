/*
 * XREFs of Feature_DisplayMux_PostGA_BugBundle_3__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     ?DxgkDrtTestEscape@@YAJPEAVDXGADAPTER@@PEAU_D3DKMT_DRT_ESCAPE_HEAD@@PEAVCOREADAPTERACCESS@@@Z
 *     ?DxgkQueryAdapterInfoImpl@@YAJPEBU_D3DKMT_QUERYADAPTERINFO@@EPEAVDXGADAPTER@@@Z
 *     _DXGKCALLONEXIT__lambda_81c4496798e6cbc83c2bde0911ff3b32____::_2_::DXGKCALLONEXIT::_DXGKCALLONEXIT
 *     DpiPdoHandleChildConnectionChange
 *     DxgkEscape
 * Callees:
 *     Feature_DisplayMux_PostGA_BugBundle_3__private_IsEnabledFallback
 */

__int64 Feature_DisplayMux_PostGA_BugBundle_3__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_DisplayMux_PostGA_BugBundle_3__private_featureState & 0x10) != 0 )
  {
    return Feature_DisplayMux_PostGA_BugBundle_3__private_featureState & 1;
  }
  else
  {
    return Feature_DisplayMux_PostGA_BugBundle_3__private_IsEnabledFallback(
             (unsigned int)Feature_DisplayMux_PostGA_BugBundle_3__private_featureState,
             3);
  }
}
