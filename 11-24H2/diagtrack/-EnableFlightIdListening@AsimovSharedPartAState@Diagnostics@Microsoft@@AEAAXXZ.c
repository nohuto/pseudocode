/*
 * XREFs of ?EnableFlightIdListening@AsimovSharedPartAState@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801D97C0
 * Callers:
 *     ??0AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801D8214 (--0AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180022180 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_W_ea_180022180.c)
 *     ??1?$com_ptr_t@UIFlightData@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x1800318C0 (--1-$com_ptr_t@UIFlightData@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C29C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_ptr@VFlightChangeCallbackHandler@AsimovSharedPartAState@Diagnostics@Microsoft@@U?$default_delete@VFlightChangeCallbackHandler@AsimovSharedPartAState@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x18012783C (--1-$unique_ptr@VFlightChangeCallbackHandler@AsimovSharedPartAState@Diagnostics@Microsoft@@U-$de.c)
 *     ?terminate@details@gsl@@YAXXZ @ 0x18013F4C0 (-terminate@details@gsl@@YAXXZ.c)
 *     ??$?4U?$default_delete@VFlightChangeCallbackHandler@AsimovSharedPartAState@Diagnostics@Microsoft@@@std@@$0A@@?$unique_ptr@VFlightChangeCallbackHandler@AsimovSharedPartAState@Diagnostics@Microsoft@@U?$default_delete@VFlightChangeCallbackHandler@AsimovSharedPartAState@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1801D7434 (--$-4U-$default_delete@VFlightChangeCallbackHandler@AsimovSharedPartAState@Diagnostics@Microsoft.c)
 *     ??$make_unique@VFlightChangeCallbackHandler@AsimovSharedPartAState@Diagnostics@Microsoft@@PEAV234@$0A@@std@@YA?AV?$unique_ptr@VFlightChangeCallbackHandler@AsimovSharedPartAState@Diagnostics@Microsoft@@U?$default_delete@VFlightChangeCallbackHandler@AsimovSharedPartAState@Diagnostics@Microsoft@@@std@@@0@$$QEAPEAVAsimovSharedPartAState@Diagnostics@Microsoft@@@Z @ 0x1801D7BD4 (--$make_unique@VFlightChangeCallbackHandler@AsimovSharedPartAState@Diagnostics@Microsoft@@PEAV23.c)
 *     ?UpdateFlightIdList@AsimovSharedPartAState@Diagnostics@Microsoft@@AEAAXAEAUIFlightsInfo@@@Z @ 0x1801DB658 (-UpdateFlightIdList@AsimovSharedPartAState@Diagnostics@Microsoft@@AEAAXAEAUIFlightsInfo@@@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_FixexpIdTest@@@details@wil@@QEAA_NXZ @ 0x1801DBCBC (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_FixexpIdTest@@@details@.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x180381010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::AsimovSharedPartAState::EnableFlightIdListening(LPVOID *this)
{
  __int64 **v2; // rdi
  HRESULT Instance; // eax
  wil::details::in1diag3 *v4; // rcx
  __int64 v5; // rdx
  __int64 *v6; // rcx
  __int64 v7; // rax
  void **v8; // rax
  void **v9; // rax
  __int128 v10; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  struct IFlightsInfo *v12; // [rsp+60h] [rbp+20h] BYREF
  void *v13; // [rsp+68h] [rbp+28h] BYREF

  v2 = (__int64 **)(this + 80);
  if ( this[80] )
  {
    gsl::details::terminate((gsl::details *)this);
    JUMPOUT(0x1801D995ELL);
  }
  *v2 = 0LL;
  Instance = CoCreateInstance(&CLSID_FlightClientAPI, 0LL, 1u, &GUID_79588f37_5be1_4a35_b23d_29832257cada, this + 80);
  v4 = retaddr;
  if ( Instance < 0 )
  {
    v5 = 228LL;
LABEL_12:
    wil::details::in1diag3::_Log_Hr(
      v4,
      (void *)v5,
      (int)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimovsharedpartastate.cpp",
      (const char *)(unsigned int)Instance);
    return;
  }
  v10 = *(_OWORD *)&off_18039AF90;
  if ( !Microsoft::Diagnostics::Utils::General::IsTestHookEnabled(&v10) )
  {
    v12 = 0LL;
    v6 = *v2;
    v7 = **v2;
    v12 = 0LL;
    if ( (*(int (__fastcall **)(__int64 *, struct IFlightsInfo **))(v7 + 32))(v6, &v12) >= 0 )
      Microsoft::Diagnostics::AsimovSharedPartAState::UpdateFlightIdList(
        (Microsoft::Diagnostics::AsimovSharedPartAState *)this,
        v12);
    wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>((__int64 *)&v12);
  }
  if ( !(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_FixexpIdTest>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_Servicing_FixexpIdTest>::GetImpl'::`2'::impl) )
  {
    v12 = (struct IFlightsInfo *)this;
    v8 = (void **)std::make_unique<Microsoft::Diagnostics::AsimovSharedPartAState::FlightChangeCallbackHandler,Microsoft::Diagnostics::AsimovSharedPartAState *,0>(
                    &v13,
                    &v12);
    std::unique_ptr<Microsoft::Diagnostics::AsimovSharedPartAState::FlightChangeCallbackHandler>::operator=<std::default_delete<Microsoft::Diagnostics::AsimovSharedPartAState::FlightChangeCallbackHandler>,0>(
      this + 81,
      v8);
    std::unique_ptr<Microsoft::Diagnostics::AsimovSharedPartAState::FlightChangeCallbackHandler>::~unique_ptr<Microsoft::Diagnostics::AsimovSharedPartAState::FlightChangeCallbackHandler>(&v13);
    Instance = (*(__int64 (__fastcall **)(__int64 *, LPVOID, char *))(**v2 + 40))(*v2, this[81], (char *)this + 632);
    if ( Instance >= 0 )
      return;
    v5 = 247LL;
    goto LABEL_11;
  }
  v10 = *(_OWORD *)&off_18039AF90;
  if ( !Microsoft::Diagnostics::Utils::General::IsTestHookEnabled(&v10) )
  {
    v12 = (struct IFlightsInfo *)this;
    v9 = (void **)std::make_unique<Microsoft::Diagnostics::AsimovSharedPartAState::FlightChangeCallbackHandler,Microsoft::Diagnostics::AsimovSharedPartAState *,0>(
                    &v13,
                    &v12);
    std::unique_ptr<Microsoft::Diagnostics::AsimovSharedPartAState::FlightChangeCallbackHandler>::operator=<std::default_delete<Microsoft::Diagnostics::AsimovSharedPartAState::FlightChangeCallbackHandler>,0>(
      this + 81,
      v9);
    std::unique_ptr<Microsoft::Diagnostics::AsimovSharedPartAState::FlightChangeCallbackHandler>::~unique_ptr<Microsoft::Diagnostics::AsimovSharedPartAState::FlightChangeCallbackHandler>(&v13);
    Instance = (*(__int64 (__fastcall **)(__int64 *, LPVOID, char *))(**v2 + 40))(*v2, this[81], (char *)this + 632);
    if ( Instance < 0 )
    {
      v5 = 254LL;
LABEL_11:
      v4 = retaddr;
      goto LABEL_12;
    }
  }
}
