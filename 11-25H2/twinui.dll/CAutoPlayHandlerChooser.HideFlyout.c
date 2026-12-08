/*
 * XREFs of ?HideFlyout@CAutoPlayHandlerChooser@@QEAAXXZ
 * Callers:
 *     ?HandleCancel@CAutoplayDialog@@MEAA_JGH@Z
 *     ?OnOK@CAutoplayDialog@@MEAA_JG@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     WPP_SF_d
 */

void __fastcall CAutoPlayHandlerChooser::HideFlyout(CAutoPlayHandlerChooser *this)
{
  __int64 v2; // rcx

  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control[1].Flags[0] & 1) != 0
    && WPP_GLOBAL_Control[1].Level >= 4u )
  {
    WPP_SF_d(
      WPP_GLOBAL_Control[1].Logger,
      0xEu,
      (__int64)&WPP_26b0e15f6d0c3d491cd5fd1ed9cb4416_Traceguids,
      *((_QWORD *)this + 26) != 0LL);
  }
  v2 = *((_QWORD *)this + 26);
  if ( v2 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 280LL))(v2);
  }
}
