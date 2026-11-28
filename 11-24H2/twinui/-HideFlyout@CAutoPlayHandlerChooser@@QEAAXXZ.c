/*
 * XREFs of ?HideFlyout@CAutoPlayHandlerChooser@@QEAAXXZ @ 0x1800CCEC4
 * Callers:
 *     ?HandleCancel@CAutoplayDialog@@MEAA_JGH@Z @ 0x1800CCE40 (-HandleCancel@CAutoplayDialog@@MEAA_JGH@Z.c)
 *     ?OnOK@CAutoplayDialog@@MEAA_JG@Z @ 0x18016F5A0 (-OnOK@CAutoplayDialog@@MEAA_JG@Z.c)
 * Callees:
 *     WPP_SF_d @ 0x18016C998 (WPP_SF_d.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CAutoPlayHandlerChooser::HideFlyout(CAutoPlayHandlerChooser *this)
{
  __int64 v2; // rcx

  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 68) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 65) >= 4u )
  {
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 7),
      14LL,
      &WPP_26b0e15f6d0c3d491cd5fd1ed9cb4416_Traceguids,
      *((_QWORD *)this + 26) != 0LL);
  }
  v2 = *((_QWORD *)this + 26);
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 280LL))(v2);
}
