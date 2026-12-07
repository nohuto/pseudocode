/*
 * XREFs of ?SetAdapterAllowedToReportDisplayMuxHpd@DISPLAY_MUX_MGR@@QEAAXPEAU_DISPLAYCONFIG_DISPLAYMUX_TARGET@@@Z
 * Callers:
 *     ?CallDriverCancelDdi@DISPLAY_MUX_SWTICH_DDI_TRACKING@@QEAA_N_NAEAW4DISPLAY_MUX_SWITCH_PROGRESS@@AEAU_DISPLAYCONFIG_DISPLAYMUX_TARGET@@AEA_N@Z
 *     ?PerformSwitch@DISPLAY_MUX_SWITCH_OPERATION@@QEAAXPEAU_D3DKMT_DISPLAYMUX_SWITCH_STATUS@@PEAH@Z
 *     ?SwitchCanceled@DISPLAY_MUX_SWTICH_DDI_TRACKING@@QEAAX_N@Z
 *     _DXGKCALLONEXIT__lambda_81c4496798e6cbc83c2bde0911ff3b32____::_2_::DXGKCALLONEXIT::_DXGKCALLONEXIT
 * Callees:
 *     <none>
 */

void __fastcall DISPLAY_MUX_MGR::SetAdapterAllowedToReportDisplayMuxHpd(
        DISPLAY_MUX_MGR *this,
        struct _DISPLAYCONFIG_DISPLAYMUX_TARGET *a2)
{
  int v2; // eax

  if ( a2 )
  {
    *((_QWORD *)this + 17) = *(_QWORD *)a2;
    v2 = *((_DWORD *)a2 + 2);
  }
  else
  {
    v2 = 0;
    *((_QWORD *)this + 17) = 0LL;
  }
  *((_DWORD *)this + 36) = v2;
}
