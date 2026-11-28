/*
 * XREFs of ?EnableFlightIdListening@AsimovSharedPartAState@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801D8F70
 * Callers:
 *     ??0AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801D79E8 (--0AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180022180 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_W_ea_180022180.c)
 *     ??1?$com_ptr_t@UIFlightData@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x1800318C0 (--1-$com_ptr_t@UIFlightData@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C29C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_ptr@VFlightChangeCallbackHandler@AsimovSharedPartAState@Diagnostics@Microsoft@@U?$default_delete@VFlightChangeCallbackHandler@AsimovSharedPartAState@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x180126BFC (--1-$unique_ptr@VFlightChangeCallbackHandler@AsimovSharedPartAState@Diagnostics@Microsoft@@U-$de.c)
 *     ?terminate@details@gsl@@YAXXZ @ 0x18013E880 (-terminate@details@gsl@@YAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x18019A084 (--2@YAPEAX_K@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18019A570 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?UpdateFlightIdList@AsimovSharedPartAState@Diagnostics@Microsoft@@AEAAXAEAUIFlightsInfo@@@Z @ 0x1801DAB20 (-UpdateFlightIdList@AsimovSharedPartAState@Diagnostics@Microsoft@@AEAAXAEAUIFlightsInfo@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18037F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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
  _QWORD *v8; // rax
  void *v9; // rcx
  __int128 v10; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  struct IFlightsInfo *v12; // [rsp+50h] [rbp+8h] BYREF

  v2 = (__int64 **)(this + 80);
  if ( this[80] )
  {
    gsl::details::terminate((gsl::details *)this);
    JUMPOUT(0x1801D90D5LL);
  }
  *v2 = 0LL;
  Instance = CoCreateInstance(&CLSID_FlightClientAPI, 0LL, 1u, &GUID_79588f37_5be1_4a35_b23d_29832257cada, this + 80);
  v4 = retaddr;
  if ( Instance < 0 )
  {
    v5 = 228LL;
LABEL_4:
    wil::details::in1diag3::_Log_Hr(
      v4,
      (void *)v5,
      (int)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimovsharedpartastate.cpp",
      (const char *)(unsigned int)Instance);
    return;
  }
  v10 = *(_OWORD *)&off_180398F90;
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
  v10 = *(_OWORD *)&off_180398F90;
  if ( !Microsoft::Diagnostics::Utils::General::IsTestHookEnabled(&v10) )
  {
    v8 = operator new(0x10uLL);
    *v8 = &Microsoft::Diagnostics::AsimovSharedPartAState::FlightChangeCallbackHandler::`vftable';
    v8[1] = this;
    v12 = 0LL;
    v9 = this[81];
    this[81] = v8;
    if ( v9 )
      operator delete(v9, (const struct std::nothrow_t *)0x10);
    std::unique_ptr<Microsoft::Diagnostics::AsimovSharedPartAState::FlightChangeCallbackHandler>::~unique_ptr<Microsoft::Diagnostics::AsimovSharedPartAState::FlightChangeCallbackHandler>((void **)&v12);
    Instance = (*(__int64 (__fastcall **)(__int64 *, LPVOID, char *))(**v2 + 40))(*v2, this[81], (char *)this + 632);
    if ( Instance < 0 )
    {
      v4 = retaddr;
      v5 = 248LL;
      goto LABEL_4;
    }
  }
}
