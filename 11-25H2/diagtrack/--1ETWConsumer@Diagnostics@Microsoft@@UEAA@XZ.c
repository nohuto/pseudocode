/*
 * XREFs of ??1ETWConsumer@Diagnostics@Microsoft@@UEAA@XZ @ 0x1802BBED0
 * Callers:
 *     ??_EETWConsumer@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1802BC440 (--_EETWConsumer@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x18001CCA8 (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 *     ??1?$_Tree@V?$_Tmap_traits@_KVSqlParseState@EnumDetails@Diagnostics@Microsoft@@U?$less@_K@std@@V?$allocator@U?$pair@$$CB_KVSqlParseState@EnumDetails@Diagnostics@Microsoft@@@std@@@6@$0A@@std@@@std@@QEAA@XZ @ 0x1800371D0 (--1-$_Tree@V-$_Tmap_traits@_KVSqlParseState@EnumDetails@Diagnostics@Microsoft@@U-$less@_K@std@@V.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180080280 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??1?$_Tree@V?$_Tmap_traits@W4OneSettingsDownloadConfigWideStringProperty@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@U?$less@W4OneSettingsDownloadConfigWideStringProperty@@@3@V?$allocator@U?$pair@$$CBW4OneSettingsDownloadConfigWideStringProperty@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@std@@@3@$0A@@std@@@std@@QEAA@XZ @ 0x180085D1C (--1-$_Tree@V-$_Tmap_traits@W4OneSettingsDownloadConfigWideStringProperty@@V-$basic_string_view@_.c)
 *     ??1?$DynamicConfig@G@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800B3AE4 (--1-$DynamicConfig@G@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??1?$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800B3D1C (--1-$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??1?$_Tree@V?$_Tset_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U?$less@X@2@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@$0A@@std@@@std@@QEAA@XZ @ 0x1800C3624 (--1-$_Tree@V-$_Tset_traits@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@U-$l.c)
 *     ??$_Free_non_head@V?$allocator@U?$_List_node@_KPEAX@std@@@std@@@?$_List_node@_KPEAX@std@@SAXAEAV?$allocator@U?$_List_node@_KPEAX@std@@@1@PEAU01@@Z @ 0x18014A8D0 (--$_Free_non_head@V-$allocator@U-$_List_node@_KPEAX@std@@@std@@@-$_List_node@_KPEAX@std@@SAXAEAV.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180175BE0 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??1UtcJsonEtwReader@@UEAA@XZ @ 0x1801872E8 (--1UtcJsonEtwReader@@UEAA@XZ.c)
 *     ??1?$unique_storage@U?$resource_policy@_K$$A6AK_K@Z$1?CloseTrace@@YAK0@ZU?$integral_constant@_K$0A@@wistd@@_K_K$0?0$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x180190BA0 (--1-$unique_storage@U-$resource_policy@_K$$A6AK_K@Z$1-CloseTrace@@YAK0@ZU-$integral_constant@_K$.c)
 *     ??1?$unique_ptr@VConsumerDropRateMonitor@Diagnostics@Microsoft@@U?$default_delete@VConsumerDropRateMonitor@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1802BBDA8 (--1-$unique_ptr@VConsumerDropRateMonitor@Diagnostics@Microsoft@@U-$default_delete@VConsumerDropR.c)
 *     ??1?$unique_ptr@VEventRateMonitor@Diagnostics@Microsoft@@U?$default_delete@VEventRateMonitor@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1802BBDC8 (--1-$unique_ptr@VEventRateMonitor@Diagnostics@Microsoft@@U-$default_delete@VEventRateMonitor@Dia.c)
 *     ??1?$unique_ptr@VReentrancyMonitor@Diagnostics@Microsoft@@U?$default_delete@VReentrancyMonitor@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1802BBDE8 (--1-$unique_ptr@VReentrancyMonitor@Diagnostics@Microsoft@@U-$default_delete@VReentrancyMonitor@D.c)
 *     ??1EtwSession@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802BC0D8 (--1EtwSession@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1TdhFacade@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802BC1B8 (--1TdhFacade@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::ETWConsumer::~ETWConsumer(
        Microsoft::Diagnostics::ETWConsumer *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  __int64 *v5; // rdi
  bool v6; // zf
  __int64 v7; // rcx
  void *v8; // rdx
  wil::details *v9; // rcx
  wil::details *v10; // rcx
  char *v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // r8
  const char *v14; // r9
  __int64 v15; // rdx
  __int64 v16; // r8
  const char *v17; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *(_QWORD *)this = &Microsoft::Diagnostics::ETWConsumer::`vftable'{for `Microsoft::Diagnostics::IConsumer'};
  v5 = (__int64 *)((char *)this + 664);
  v6 = *((_QWORD *)this + 83) == -1LL;
  *((_QWORD *)this + 1) = &Microsoft::Diagnostics::ETWConsumer::`vftable'{for `Microsoft::Diagnostics::IEtwThrottleController'};
  if ( !v6 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x53,
      (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
      a4);
  _Mtx_destroy_in_situ((Microsoft::Diagnostics::ETWConsumer *)((char *)this + 2136));
  std::_List_node<unsigned __int64,void *>::_Free_non_head<std::allocator<std::_List_node<unsigned __int64,void *>>>(
    v7,
    *((_QWORD *)this + 263));
  std::_Deallocate<16,0>(*((char **)this + 263), (const struct std::nothrow_t *)0x18);
  std::_Tree<std::_Tmap_traits<unsigned __int64,Microsoft::Diagnostics::EnumDetails::SqlParseState,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,Microsoft::Diagnostics::EnumDetails::SqlParseState>>,0>>::~_Tree<std::_Tmap_traits<unsigned __int64,Microsoft::Diagnostics::EnumDetails::SqlParseState,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,Microsoft::Diagnostics::EnumDetails::SqlParseState>>,0>>((_QWORD *)this + 261);
  std::_Tree<std::_Tmap_traits<enum OneSettingsDownloadConfigWideStringProperty,std::wstring_view,std::less<enum OneSettingsDownloadConfigWideStringProperty>,std::allocator<std::pair<enum OneSettingsDownloadConfigWideStringProperty const,std::wstring_view>>,0>>::~_Tree<std::_Tmap_traits<enum OneSettingsDownloadConfigWideStringProperty,std::wstring_view,std::less<enum OneSettingsDownloadConfigWideStringProperty>,std::allocator<std::pair<enum OneSettingsDownloadConfigWideStringProperty const,std::wstring_view>>,0>>((char **)this + 258);
  _Mtx_destroy_in_situ((Microsoft::Diagnostics::ETWConsumer *)((char *)this + 2024));
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ETWConsumer *)((char *)this + 1992));
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ETWConsumer *)((char *)this + 1960));
  std::unique_ptr<Microsoft::Diagnostics::ReentrancyMonitor>::~unique_ptr<Microsoft::Diagnostics::ReentrancyMonitor>((_QWORD *)this + 244);
  std::unique_ptr<Microsoft::Diagnostics::ConsumerDropRateMonitor>::~unique_ptr<Microsoft::Diagnostics::ConsumerDropRateMonitor>((_QWORD *)this + 243);
  std::unique_ptr<Microsoft::Diagnostics::EventRateMonitor>::~unique_ptr<Microsoft::Diagnostics::EventRateMonitor>((_QWORD *)this + 242);
  _Mtx_destroy_in_situ((Microsoft::Diagnostics::ETWConsumer *)((char *)this + 1904));
  UtcJsonEtwReader::~UtcJsonEtwReader((Microsoft::Diagnostics::ETWConsumer *)((char *)this + 1400));
  UtcJsonEtwReader::~UtcJsonEtwReader((Microsoft::Diagnostics::ETWConsumer *)((char *)this + 904));
  Microsoft::Diagnostics::TdhFacade::~TdhFacade((Microsoft::Diagnostics::ETWConsumer *)((char *)this + 712));
  v9 = (wil::details *)*((_QWORD *)this + 88);
  if ( v9 )
    wil::details::CloseHandle(v9, v8);
  v10 = (wil::details *)*((_QWORD *)this + 85);
  if ( v10 )
    wil::details::CloseHandle(v10, v8);
  wil::details::unique_storage<wil::details::resource_policy<unsigned __int64,unsigned long (unsigned __int64),&unsigned long CloseTrace(unsigned __int64),wistd::integral_constant<unsigned __int64,0>,unsigned __int64,unsigned __int64,-1,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned __int64,unsigned long (unsigned __int64),&unsigned long CloseTrace(unsigned __int64),wistd::integral_constant<unsigned __int64,0>,unsigned __int64,unsigned __int64,-1,std::nullptr_t>>(v5);
  _Mtx_destroy_in_situ((Microsoft::Diagnostics::ETWConsumer *)((char *)this + 632));
  Microsoft::Diagnostics::EtwSession::~EtwSession((Microsoft::Diagnostics::ETWConsumer *)((char *)this + 520));
  v11 = (char *)*((_QWORD *)this + 58);
  if ( v11 )
  {
    std::_Deallocate<16,0>(v11, (const struct std::nothrow_t *)(20 * ((*((_QWORD *)this + 60) - (_QWORD)v11) / 20LL)));
    *((_QWORD *)this + 58) = 0LL;
    *((_QWORD *)this + 59) = 0LL;
    *((_QWORD *)this + 60) = 0LL;
  }
  std::_Tree<std::_Tset_traits<std::wstring,std::less<void>,std::allocator<std::wstring>,0>>::~_Tree<std::_Tset_traits<std::wstring,std::less<void>,std::allocator<std::wstring>,0>>((void **)this + 53);
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(
    (Microsoft::Diagnostics::ETWConsumer *)((char *)this + 248),
    v12,
    v13,
    v14);
  Microsoft::Diagnostics::DynamicConfig<unsigned short>::~DynamicConfig<unsigned short>(
    (Microsoft::Diagnostics::ETWConsumer *)((char *)this + 80),
    v15,
    v16,
    v17);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ETWConsumer *)((char *)this + 24));
  *((_QWORD *)this + 1) = &Microsoft::Diagnostics::IDimensionDef::`vftable';
  *(_QWORD *)this = &Microsoft::Diagnostics::IConsumer::`vftable';
}
