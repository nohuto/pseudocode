/*
 * XREFs of ?SendEscalationDataToHost@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJXZ @ 0x1802C4344
 * Callers:
 *     ?Execute@EscalationWorkItem@Diagnostics@Microsoft@@UEAAJXZ @ 0x18015FA50 (-Execute@EscalationWorkItem@Diagnostics@Microsoft@@UEAAJXZ.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180034750 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007512C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?AppendPath@String@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@K@Z @ 0x18007A004 (-AppendPath@String@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@_WU-$char_traits@_W@std@@V.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x1800AB980 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x1800EAF80 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?RecursivelyDeleteDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18013E990 (-RecursivelyDeleteDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-.c)
 *     ?GetCopyOutputDirectoryPath@EscalationWorkItemOverrides@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBVScenarioInst@23@VReservedStateOrdinal@23@AEAVCopyOutputDirectorySource@EnumDetails@23@@Z @ 0x180198A08 (-GetCopyOutputDirectoryPath@EscalationWorkItemOverrides@Diagnostics@Microsoft@@QEBA-AV-$basic_st.c)
 *     ?GetAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAgent@23@XZ @ 0x1801D5704 (-GetAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAgent@23@XZ.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     ?SendFileToHost@Agent@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBU_GUID@@@Z @ 0x18026E30C (-SendFileToHost@Agent@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@_WU-$char_traits@_W@std@@V-.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::EscalationWorkItem::SendEscalationDataToHost(
        Microsoft::Diagnostics::EscalationWorkItem *this)
{
  int appended; // eax
  __int64 v3; // rdx
  __int64 v4; // r8
  const char *v5; // r9
  unsigned int v6; // ebx
  int v7; // eax
  struct Microsoft::Diagnostics::Agent *Agent; // rax
  int v9; // eax
  int v10; // eax
  int v11; // eax
  int v13[4]; // [rsp+30h] [rbp-29h] BYREF
  __int128 v14; // [rsp+40h] [rbp-19h] BYREF
  _QWORD *v15; // [rsp+50h] [rbp-9h] BYREF
  char v16; // [rsp+58h] [rbp-1h]
  _QWORD v17[2]; // [rsp+60h] [rbp+7h] BYREF
  __int64 v18; // [rsp+70h] [rbp+17h]
  _QWORD Src[4]; // [rsp+80h] [rbp+27h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]

  Microsoft::Diagnostics::EscalationWorkItemOverrides::GetCopyOutputDirectoryPath(
    *((_QWORD *)this + 73),
    (__int64)v17,
    *((_QWORD *)this + 75),
    *((_BYTE *)this + 577),
    v13);
  v15 = v17;
  v16 = 1;
  std::wstring::wstring((__int64)Src, v17);
  v14 = *(_OWORD *)&Microsoft::Diagnostics::EscalationWorkItem::k_diagnosticsZipName;
  appended = Microsoft::Diagnostics::Utils::String::AppendPath(Src, &v14);
  v6 = appended;
  if ( appended >= 0 )
  {
    Agent = Microsoft::Diagnostics::LifetimeManager::GetAgent(
              (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
              v3,
              v4,
              v5);
    v9 = Microsoft::Diagnostics::Agent::SendFileToHost((__int64)Agent, (__int64)Src, *((_QWORD *)this + 75) + 12LL);
    v6 = v9;
    if ( v9 >= 0 )
    {
      std::wstring::_Tidy_deallocate((__int64)Src);
      if ( v18 )
      {
        v14 = *(_OWORD *)std::wstring::operator std::wstring_view(v17, &v15);
        v11 = Microsoft::Diagnostics::Utils::FileSystem::RecursivelyDeleteDirectory((__int64)&v14);
        if ( v11 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x891,
            (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationworkitem.cpp",
            (const char *)(unsigned int)v11);
      }
      v6 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x899,
        (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationworkitem.cpp",
        (const char *)(unsigned int)v9);
      std::wstring::_Tidy_deallocate((__int64)Src);
      if ( v18 )
      {
        v14 = *(_OWORD *)std::wstring::operator std::wstring_view(v17, &v15);
        v10 = Microsoft::Diagnostics::Utils::FileSystem::RecursivelyDeleteDirectory((__int64)&v14);
        if ( v10 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x891,
            (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationworkitem.cpp",
            (const char *)(unsigned int)v10);
      }
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x896,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationworkitem.cpp",
      (const char *)(unsigned int)appended);
    std::wstring::_Tidy_deallocate((__int64)Src);
    if ( v18 )
    {
      v14 = *(_OWORD *)std::wstring::operator std::wstring_view(v17, &v15);
      v7 = Microsoft::Diagnostics::Utils::FileSystem::RecursivelyDeleteDirectory((__int64)&v14);
      if ( v7 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x891,
          (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationworkitem.cpp",
          (const char *)(unsigned int)v7);
    }
  }
  std::wstring::_Tidy_deallocate((__int64)v17);
  return v6;
}
