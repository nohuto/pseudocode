/*
 * XREFs of ?TimerCallback@TpSynchronizedTimer@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800EA2A4
 * Callers:
 *     ??$MethodToTpCallbackAdapterInternal@VTpSynchronizedTimer@Diagnostics@Microsoft@@$1?TimerCallback@123@AEAAXXZ@Os@Utils@Diagnostics@Microsoft@@CAXAEAVTpSynchronizedTimer@23@@Z @ 0x1800EA28C (--$MethodToTpCallbackAdapterInternal@VTpSynchronizedTimer@Diagnostics@Microsoft@@$1-TimerCallbac.c)
 * Callees:
 *     ?EnteringTimerCallback@TpSynchronizedTimer@Diagnostics@Microsoft@@AEAA_NXZ @ 0x1800EA2DC (-EnteringTimerCallback@TpSynchronizedTimer@Diagnostics@Microsoft@@AEAA_NXZ.c)
 *     ??R?$_Func_class@X$$V@std@@QEBAXXZ @ 0x1800EAC7C (--R-$_Func_class@X$$V@std@@QEBAXXZ.c)
 *     ?ShouldRunAgainAndUpdateState@TpSynchronizedTimer@Diagnostics@Microsoft@@AEAA_NXZ @ 0x1800EACD8 (-ShouldRunAgainAndUpdateState@TpSynchronizedTimer@Diagnostics@Microsoft@@AEAA_NXZ.c)
 */

// Hidden C++ exception states: #try_helpers=1
void __fastcall Microsoft::Diagnostics::TpSynchronizedTimer::TimerCallback(
        Microsoft::Diagnostics::TpSynchronizedTimer *this)
{
  if ( Microsoft::Diagnostics::TpSynchronizedTimer::EnteringTimerCallback(this) )
  {
    do
      std::_Func_class<void,>::operator()(this);
    while ( Microsoft::Diagnostics::TpSynchronizedTimer::ShouldRunAgainAndUpdateState(this) );
  }
}
