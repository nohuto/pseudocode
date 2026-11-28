/*
 * XREFs of _Microsoft::Diagnostics::SystemStateManager::BeginTrackingSystemState_::_39_::_lambda_5_::operator() @ 0x1800C8320
 * Callers:
 *     wistd::__function::__func__Microsoft::Diagnostics::SystemStateManager::BeginTrackingSystemState_::_39_::_lambda_5__void___cdecl(_RM_QUIET_MODE_DATA_const_&)_::operator() @ 0x1801E63E0 (wistd--__function--__func__Microsoft--Diagnostics--SystemStateManager--BeginTrackingSystemState_.c)
 * Callees:
 *     ?RecalculateNextWakeup@SystemStateManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18003C188 (-RecalculateNextWakeup@SystemStateManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?LogStringEvent@BlackBox@Diagnostics@Microsoft@@AEAAX$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAUCircularStringLog@123@@Z @ 0x18003C5D8 (-LogStringEvent@BlackBox@Diagnostics@Microsoft@@AEAAX$$QEAV-$basic_string@_WU-$char_traits@_W@st.c)
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z @ 0x1800B97F0 (-length@-$_WChar_traits@_W@std@@SA_KPEB_W@Z.c)
 *     ??$_Construct@$00PEA_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEA_W_K@Z @ 0x1800BA580 (--$_Construct@$00PEA_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXQEA_.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?_Take_contents@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXAEAV12@@Z @ 0x1800BCA70 (-_Take_contents@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXAEAV12@@Z.c)
 *     McTemplateU0zt_EventWriteTransfer @ 0x1800C7508 (McTemplateU0zt_EventWriteTransfer.c)
 *     ?insert@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@_KQEB_W0@Z @ 0x1800C996C (-insert@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@_KQEB_W0@Z.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x1800DEB8C (--$Write@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     _tlgKeywordOn @ 0x180132310 (_tlgKeywordOn.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     ??$_Integral_to_string@_WK@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@K@Z @ 0x18023ACB0 (--$_Integral_to_string@_WK@std@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::SystemStateManager::BeginTrackingSystemState_::_39_::_lambda_5_::operator()(
        Microsoft::Diagnostics::SystemStateManager **a1,
        _BYTE *a2)
{
  char v4; // bl
  int v5; // r14d
  __int64 v6; // rcx
  const wchar_t *v7; // r8
  __int64 v8; // rax
  __int64 v9; // rcx
  int v10; // ecx
  int v11; // r8d
  int v12; // r9d
  const char *v13; // [rsp+20h] [rbp-78h]
  int v14; // [rsp+30h] [rbp-68h] BYREF
  __int128 v15; // [rsp+38h] [rbp-60h] BYREF
  __int128 v16; // [rsp+48h] [rbp-50h]
  _BYTE Src[32]; // [rsp+58h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  try
  {
    v4 = 0;
    v14 = 0;
    *((_BYTE *)*a1 + 370) = *a2 & 1 | ((*(_DWORD *)a2 & 2) != 0
                                    || (*(_DWORD *)a2 & 4) != 0
                                    || (*(_DWORD *)a2 & 0x10) != 0
                                    || (*(_DWORD *)a2 & 0x20) != 0
                                    || (*(_DWORD *)a2 & 0x40) != 0);
    if ( (Microsoft_Windows_UniversalTelemetryClientEnableBits & 0x10) != 0 )
    {
      v5 = *(_DWORD *)a2 & 1;
      v15 = 0LL;
      v16 = 0LL;
      std::wstring::_Construct<1,wchar_t *>(
        &v15,
        (&Microsoft::Diagnostics::LifetimeManager::k_runtimeNames)[2 * (__int16)qword_180488482],
        (unsigned __int64)*(&Microsoft::Diagnostics::LifetimeManager::k_runtimeNames + 2 * (__int16)qword_180488482 + 1));
      v4 = 1;
      v7 = (const wchar_t *)&v15;
      if ( *((_QWORD *)&v16 + 1) > 7uLL )
        v7 = (const wchar_t *)v15;
      McTemplateU0zt_EventWriteTransfer(v6, (__int64)"=", v7, v5);
    }
    if ( (v4 & 1) != 0 )
      std::wstring::_Tidy_deallocate((__int64)&v15);
    std::_Integral_to_string<wchar_t,unsigned long>(Src, *(unsigned int *)a2);
    std::_WChar_traits<wchar_t>::length((__int64)L"SSM RmQuietMode update: ");
    v8 = std::wstring::insert(Src);
    v15 = 0LL;
    v16 = 0LL;
    std::wstring::_Take_contents(&v15, v8);
    Microsoft::Diagnostics::BlackBox::LogStringEvent(v9, (__int64)&v15, (__int64)&unk_180487C90);
    std::wstring::_Tidy_deallocate((__int64)&v15);
    std::wstring::_Tidy_deallocate((__int64)Src);
    Microsoft::Diagnostics::SystemStateManager::RecalculateNextWakeup(*a1);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtExceptionMsg(
      retaddr,
      (void *)0x164,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\systemstatemanager.cpp",
      "Callback QuietMode",
      v13);
    return;
  }
  if ( (unsigned int)dword_1804793B8 > 4 )
  {
    if ( (unsigned __int8)tlgKeywordOn(&dword_1804793B8, 1024LL) )
    {
      v14 = *(_DWORD *)a2;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
        v10,
        (unsigned int)&unk_180409FFE,
        v11,
        v12,
        (__int64)&v14);
    }
  }
}
