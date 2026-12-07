/*
 * XREFs of ?DoesSystemSupportStaticMdmNow@DISPLAY_MUX_MGR@@QEBAEXZ
 * Callers:
 *     ?FillMdmStatus@DISPLAY_MUX_MGR@@QEAAXPEAU_DISPLAYCONFIG_DISPLAYMUX_STATUS@@@Z
 *     ?LogMdmStatusTelemetry@DISPLAY_MUX_MGR@@AEBAXW4DISPLAYCONFIG_DISPLAYMUX_RUNTIME_STATUS@@J_N@Z
 * Callees:
 *     ?DoesSystemSupportStaticMdmNow@DISPLAY_MUX_MGR@@QEBAEAEAU_DISPLAYCONFIG_DISPLAYMUX_MUX_INFO@@@Z
 *     ?FillMdmStatus@DISPLAY_MUX_PAIRING@@QEBAXPEAU_DISPLAYCONFIG_DISPLAYMUX_MUX_INFO@@@Z
 *     memset
 */

char __fastcall DISPLAY_MUX_MGR::DoesSystemSupportStaticMdmNow(DISPLAY_MUX_MGR *this)
{
  DISPLAY_MUX_PAIRING *v2; // rcx
  _BYTE v4[744]; // [rsp+20h] [rbp-2E8h] BYREF

  memset(v4, 0, 0x2D8uLL);
  v2 = (DISPLAY_MUX_PAIRING *)*((_QWORD *)this + 9);
  if ( v2 )
  {
    DISPLAY_MUX_PAIRING::FillMdmStatus(v2, (struct _DISPLAYCONFIG_DISPLAYMUX_MUX_INFO *)v4);
  }
  return DISPLAY_MUX_MGR::DoesSystemSupportStaticMdmNow(this, (struct _DISPLAYCONFIG_DISPLAYMUX_MUX_INFO *)v4);
}
