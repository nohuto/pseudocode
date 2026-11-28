/*
 * XREFs of ??$MethodToTpTimerCallbackAdapter@VTpSynchronizedTimer@Diagnostics@Microsoft@@$1?TimerCallback@123@AEAAXXZ@Os@Utils@Diagnostics@Microsoft@@SAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x18013C790
 * Callers:
 *     <none>
 * Callees:
 *     ??$MethodToTpCallbackAdapterInternal@VTpSynchronizedTimer@Diagnostics@Microsoft@@$1?TimerCallback@123@AEAAXXZ@Os@Utils@Diagnostics@Microsoft@@CAXAEAVTpSynchronizedTimer@23@@Z @ 0x18013C7AC (--$MethodToTpCallbackAdapterInternal@VTpSynchronizedTimer@Diagnostics@Microsoft@@$1-TimerCallbac.c)
 *     ?StackOverflowFilter@Os@Utils@Diagnostics@Microsoft@@SAKJPEBU_EXCEPTION_POINTERS@@@Z @ 0x180236024 (-StackOverflowFilter@Os@Utils@Diagnostics@Microsoft@@SAKJPEBU_EXCEPTION_POINTERS@@@Z.c)
 */

void __fastcall Microsoft::Diagnostics::Utils::Os::MethodToTpTimerCallbackAdapter<Microsoft::Diagnostics::TpSynchronizedTimer,&private: void Microsoft::Diagnostics::TpSynchronizedTimer::TimerCallback(void)>(
        PTP_CALLBACK_INSTANCE a1,
        PVOID a2,
        PTP_TIMER a3)
{
  Microsoft::Diagnostics::Utils::Os::MethodToTpCallbackAdapterInternal<Microsoft::Diagnostics::TpSynchronizedTimer,&private: void Microsoft::Diagnostics::TpSynchronizedTimer::TimerCallback(void)>(a2);
}
