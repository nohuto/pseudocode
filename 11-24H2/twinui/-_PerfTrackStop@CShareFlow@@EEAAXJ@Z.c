/*
 * XREFs of ?_PerfTrackStop@CShareFlow@@EEAAXJ@Z @ 0x180309780
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateU0q_EventWriteTransfer @ 0x18005D4C4 (McTemplateU0q_EventWriteTransfer.c)
 */

void __fastcall CShareFlow::_PerfTrackStop(CShareFlow *this, unsigned int a2)
{
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 4) != 0 )
    McTemplateU0q_EventWriteTransfer(
      (__int64)&MICROSOFT_TWINUI_PUBLISHER_Context,
      (__int64)&PerfTrack_Share_ShowFlow_Stop,
      a2);
}
