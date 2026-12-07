/*
 * XREFs of ?swap@?$unique_ptr@VDISPLAY_MUX_SWITCH_OPERATION@@U?$default_delete@VDISPLAY_MUX_SWITCH_OPERATION@@@wistd@@@wistd@@QEAAXAEAV12@@Z
 * Callers:
 *     ??$swap@$$BY0A@EU?$default_delete@$$BY0A@E@wistd@@@wistd@@YAXAEAV?$unique_ptr@$$BY0A@EU?$default_delete@$$BY0A@E@wistd@@@0@0@Z
 *     ?CreateSwitchOperation@DISPLAY_MUX_MGR@@QEAAXPEAU_D3DKMT_DISPLAYMUX_SWITCH_PREPARE@@@Z
 *     ?ProcessMuxDeviceArrival@DISPLAY_MUX_MGR@@AEAAJPEAU_UNICODE_STRING@@@Z
 * Callees:
 *     ?swap@?$__compressed_pair@PEAVDISPLAY_MUX_PAIRING@@U?$default_delete@VDISPLAY_MUX_PAIRING@@@wistd@@@wistd@@QEAAXAEAV12@@Z
 */

__int64 __fastcall wistd::unique_ptr<DISPLAY_MUX_SWITCH_OPERATION,wistd::default_delete<DISPLAY_MUX_SWITCH_OPERATION>>::swap(
        __int64 *a1,
        __int64 *a2)
{
  return wistd::__compressed_pair<DISPLAY_MUX_PAIRING *,wistd::default_delete<DISPLAY_MUX_PAIRING>>::swap(a1, a2);
}
