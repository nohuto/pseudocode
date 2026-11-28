/*
 * XREFs of ?UpdateIsEducationEnvironment@AsimovSharedPartAState@Diagnostics@Microsoft@@AEAAXXZ @ 0x18023A0B0
 * Callers:
 *     ??0AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802372F4 (--0AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     _Microsoft::Diagnostics::AsimovSharedPartAState::AsimovSharedPartAState_::_2_::_lambda_1_::operator() @ 0x180238350 (_Microsoft--Diagnostics--AsimovSharedPartAState--AsimovSharedPartAState_--_2_--_lambda_1_--opera.c)
 *     _Microsoft::Diagnostics::AsimovSharedPartAState::AsimovSharedPartAState_::_2_::_lambda_2_::operator() @ 0x1802384E0 (_Microsoft--Diagnostics--AsimovSharedPartAState--AsimovSharedPartAState_--_2_--_lambda_2_--opera.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180132310 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByVal@$00@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$00@@@Z @ 0x180144C64 (--$Write@U-$_tlgWrapperByVal@$00@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     ??$call@P6A_NAEBUIEducationSettingsStatics@Profile@System@Windows@winrt@@@Z@?$factory_cache_entry@UEducationSettings@Profile@System@Windows@winrt@@UIEducationSettingsStatics@2345@@impl@winrt@@QEAA?A_P$$QEAP6A_NAEBUIEducationSettingsStatics@Profile@System@Windows@2@@Z@Z @ 0x180236AAC (--$call@P6A_NAEBUIEducationSettingsStatics@Profile@System@Windows@winrt@@@Z@-$factory_cache_entr.c)
 *     ?IsEducationEnvironment@?$consume_Windows_System_Profile_IEducationSettingsStatics@UIEducationSettingsStatics@Profile@System@Windows@winrt@@@impl@winrt@@QEBA@XZ @ 0x180239B60 (-IsEducationEnvironment@-$consume_Windows_System_Profile_IEducationSettingsStatics@UIEducationSe.c)
 *     ?store@?$_Atomic_storage@_N$00@std@@QEAAX_NW4memory_order@2@@Z @ 0x18023A950 (-store@-$_Atomic_storage@_N$00@std@@QEAAX_NW4memory_order@2@@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::AsimovSharedPartAState::UpdateIsEducationEnvironment(
        Microsoft::Diagnostics::AsimovSharedPartAState *this)
{
  Microsoft::Diagnostics::AsimovSharedPartAState *v1; // rbx
  char IsEducationEnvironment; // al
  __int64 v3; // rdx
  const char *v4; // r9
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // r9
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  Microsoft::Diagnostics::AsimovSharedPartAState *v9; // [rsp+40h] [rbp+8h] BYREF
  bool v10; // [rsp+48h] [rbp+10h]
  __int64 (*v11)(); // [rsp+50h] [rbp+18h] BYREF

  v9 = this;
  try
  {
    v1 = this;
    v10 = 0;
    v11 = (__int64 (*)())&qword_180486BA8;
    _InterlockedIncrement64(&qword_180486BA8);
    if ( winrt::impl::factory_cache_entry_v<winrt::Windows::System::Profile::EducationSettings,winrt::Windows::System::Profile::IEducationSettingsStatics> )
    {
      IsEducationEnvironment = winrt::impl::consume_Windows_System_Profile_IEducationSettingsStatics<winrt::Windows::System::Profile::IEducationSettingsStatics>::IsEducationEnvironment(&winrt::impl::factory_cache_entry_v<winrt::Windows::System::Profile::EducationSettings,winrt::Windows::System::Profile::IEducationSettingsStatics>);
      _InterlockedDecrement64(&qword_180486BA8);
    }
    else
    {
      _InterlockedDecrement64(&qword_180486BA8);
      v11 = `winrt::Windows::System::Profile::EducationSettings::IsEducationEnvironment'::`2'::_lambda_1_::_lambda_invoker_cdecl_;
      IsEducationEnvironment = winrt::impl::factory_cache_entry<winrt::Windows::System::Profile::EducationSettings,winrt::Windows::System::Profile::IEducationSettingsStatics>::call<bool (*)(winrt::Windows::System::Profile::IEducationSettingsStatics const &)>(
                                 (void (__fastcall ***)(_QWORD, __int64 *, __int64 **))this,
                                 (__int64 (__fastcall **)(__int64 *))&v11);
    }
    LOBYTE(v4) = IsEducationEnvironment != 0;
    v10 = IsEducationEnvironment != 0;
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x38E,
      (int)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimovsharedpartastate.cpp",
      v4);
    v1 = v9;
    LOBYTE(v4) = v10;
  }
  LOBYTE(v3) = (_BYTE)v4 != 0;
  std::_Atomic_storage<bool,1>::store((char *)v1 + 6840, v3);
  if ( (unsigned int)dword_1804793B8 > 4 )
  {
    if ( tlgKeywordOn((__int64)&dword_1804793B8, 1024LL) )
    {
      LOBYTE(v9) = v7;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<1>>(
        v5,
        byte_180406A05,
        v6,
        v7,
        (__int64)&v9);
    }
  }
}
