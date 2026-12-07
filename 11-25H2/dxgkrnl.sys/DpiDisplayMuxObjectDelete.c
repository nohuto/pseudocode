/*
 * XREFs of ?DpiDisplayMuxObjectDelete@@YAXPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?reset@?$unique_ptr@VDISPLAY_MUX_SWITCH_OPERATION@@U?$default_delete@VDISPLAY_MUX_SWITCH_OPERATION@@@wistd@@@wistd@@QEAAXPEAVDISPLAY_MUX_SWITCH_OPERATION@@@Z
 */

void __fastcall DpiDisplayMuxObjectDelete(DISPLAY_MUX_SWITCH_OPERATION **a1)
{
  wistd::unique_ptr<DISPLAY_MUX_SWITCH_OPERATION,wistd::default_delete<DISPLAY_MUX_SWITCH_OPERATION>>::reset(a1, 0LL);
}
