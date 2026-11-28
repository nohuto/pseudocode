/*
 * XREFs of ?UpdateIsEducationEnvironment@AsimovSharedPartAState@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801DB72C
 * Callers:
 *     ??0AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801D8214 (--0AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     _Microsoft::Diagnostics::AsimovSharedPartAState::AsimovSharedPartAState_::_2_::_lambda_1_::operator() @ 0x1801D9414 (_Microsoft--Diagnostics--AsimovSharedPartAState--AsimovSharedPartAState_--_2_--_lambda_1_--opera.c)
 *     _Microsoft::Diagnostics::AsimovSharedPartAState::AsimovSharedPartAState_::_2_::_lambda_2_::operator() @ 0x1801D95A4 (_Microsoft--Diagnostics--AsimovSharedPartAState--AsimovSharedPartAState_--_2_--_lambda_2_--opera.c)
 * Callees:
 *     _tlgKeywordOn @ 0x1800E9420 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByVal@$00@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$00@@@Z @ 0x18010CC3C (--$Write@U-$_tlgWrapperByVal@$00@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     ??$call@P6A_NAEBUIEducationSettingsStatics@Profile@System@Windows@winrt@@@Z@?$factory_cache_entry@UEducationSettings@Profile@System@Windows@winrt@@UIEducationSettingsStatics@2345@@impl@winrt@@QEAA?A_P$$QEAP6A_NAEBUIEducationSettingsStatics@Profile@System@Windows@2@@Z@Z @ 0x1801D7988 (--$call@P6A_NAEBUIEducationSettingsStatics@Profile@System@Windows@winrt@@@Z@-$factory_cache_entr.c)
 *     ?IsEducationEnvironment@?$consume_Windows_System_Profile_IEducationSettingsStatics@UIEducationSettingsStatics@Profile@System@Windows@winrt@@@impl@winrt@@QEBA@XZ @ 0x1801DAD58 (-IsEducationEnvironment@-$consume_Windows_System_Profile_IEducationSettingsStatics@UIEducationSe.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::AsimovSharedPartAState::UpdateIsEducationEnvironment(
        Microsoft::Diagnostics::AsimovSharedPartAState *this)
{
  Microsoft::Diagnostics::AsimovSharedPartAState *v1; // rbx
  char IsEducationEnvironment; // al
  const char *v3; // r9
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v6; // r9
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  Microsoft::Diagnostics::AsimovSharedPartAState *v8; // [rsp+40h] [rbp+8h] BYREF
  bool v9; // [rsp+48h] [rbp+10h]
  __int64 (*v10)(); // [rsp+50h] [rbp+18h] BYREF
  __int64 *v11; // [rsp+58h] [rbp+20h]

  v8 = this;
  try
  {
    v1 = this;
    v9 = 0;
    v11 = &qword_180473E88;
    _InterlockedIncrement64(&qword_180473E88);
    if ( winrt::impl::factory_cache_entry_v<winrt::Windows::System::Profile::EducationSettings,winrt::Windows::System::Profile::IEducationSettingsStatics> )
    {
      IsEducationEnvironment = winrt::impl::consume_Windows_System_Profile_IEducationSettingsStatics<winrt::Windows::System::Profile::IEducationSettingsStatics>::IsEducationEnvironment(&winrt::impl::factory_cache_entry_v<winrt::Windows::System::Profile::EducationSettings,winrt::Windows::System::Profile::IEducationSettingsStatics>);
      _InterlockedDecrement64(&qword_180473E88);
    }
    else
    {
      _InterlockedDecrement64(&qword_180473E88);
      v10 = `winrt::Windows::System::Profile::EducationSettings::IsEducationEnvironment'::`2'::_lambda_1_::_lambda_invoker_cdecl_;
      IsEducationEnvironment = winrt::impl::factory_cache_entry<winrt::Windows::System::Profile::EducationSettings,winrt::Windows::System::Profile::IEducationSettingsStatics>::call<bool (*)(winrt::Windows::System::Profile::IEducationSettingsStatics const &)>(
                                 (void (__fastcall ***)(_QWORD, __int64 *, __int64 *))this,
                                 (__int64 (__fastcall **)(__int64 *))&v10);
    }
    LOBYTE(v3) = IsEducationEnvironment != 0;
    v9 = IsEducationEnvironment != 0;
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x38B,
      (int)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimovsharedpartastate.cpp",
      v3);
    v1 = v8;
    LOBYTE(v3) = v9;
  }
  *((_BYTE *)v1 + 6504) = (_BYTE)v3 != 0;
  if ( (unsigned int)dword_180466348 > 4 )
  {
    if ( tlgKeywordOn((__int64)&dword_180466348, 1024LL) )
    {
      LOBYTE(v8) = v6;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<1>>(
        v4,
        byte_1803F8300,
        v5,
        v6,
        (__int64)&v8);
    }
  }
}
