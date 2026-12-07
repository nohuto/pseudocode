/*
 * XREFs of _DXGKCALLONEXIT__lambda_81c4496798e6cbc83c2bde0911ff3b32____::_2_::DXGKCALLONEXIT::_DXGKCALLONEXIT
 * Callers:
 *     ?PerformSwitch@DISPLAY_MUX_SWITCH_OPERATION@@QEAAXPEAU_D3DKMT_DISPLAYMUX_SWITCH_STATUS@@PEAH@Z
 * Callees:
 *     ?QueryConnectionChanges@@YAJPEAU_DEVICE_OBJECT@@U_LUID@@PEAU_GUID@@2@Z
 *     ?SetAdapterAllowedToReportDisplayMuxHpd@DISPLAY_MUX_MGR@@QEAAXPEAU_DISPLAYCONFIG_DISPLAYMUX_TARGET@@@Z
 *     Feature_DisplayMux_PostGA_BugBundle_3__private_IsEnabledDeviceUsageNoInline
 */

void __fastcall DXGKCALLONEXIT__lambda_81c4496798e6cbc83c2bde0911ff3b32____::_2_::DXGKCALLONEXIT::_DXGKCALLONEXIT(
        struct _LUID **a1)
{
  if ( *((_BYTE *)a1 + 16)
    && (unsigned int)Feature_DisplayMux_PostGA_BugBundle_3__private_IsEnabledDeviceUsageNoInline()
    && (*a1)[18].HighPart != 1 )
  {
    DISPLAY_MUX_MGR::SetAdapterAllowedToReportDisplayMuxHpd(
      qword_14016D510,
      (struct _DISPLAYCONFIG_DISPLAYMUX_TARGET *)&(*a1)[10]);
    QueryConnectionChanges(
      *(struct _DEVICE_OBJECT **)a1[1],
      (*a1)[10],
      (struct _GUID *)&(*a1)[11].HighPart,
      (struct _GUID *)&(*a1)[13].HighPart);
    DISPLAY_MUX_MGR::SetAdapterAllowedToReportDisplayMuxHpd(qword_14016D510, 0LL);
  }
}
