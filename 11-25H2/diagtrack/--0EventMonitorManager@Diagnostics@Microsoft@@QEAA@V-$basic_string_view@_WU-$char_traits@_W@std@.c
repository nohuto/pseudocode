/*
 * XREFs of ??0EventMonitorManager@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18030CB9C
 * Callers:
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801F1554 (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     TraceLoggingRegisterEx_EventRegister_EventSetInformation @ 0x180002DB0 (TraceLoggingRegisterEx_EventRegister_EventSetInformation.c)
 *     ??0_Mutex_base@std@@QEAA@H@Z @ 0x18002A68C (--0_Mutex_base@std@@QEAA@H@Z.c)
 *     ?Clean@EventMonitorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18002BF10 (-Clean@EventMonitorManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$?0V?$basic_zstring_view@_W@wil@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_zstring_view@_W@wil@@AEBV?$allocator@_W@1@@Z @ 0x18007B438 (--$-0V-$basic_zstring_view@_W@wil@@$0A@@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x18007C074 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x180083EF0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Get_size_of_n@$0FA@@std@@YA_K_K@Z @ 0x18011220C (--$_Get_size_of_n@$0FA@@std@@YA_K_K@Z.c)
 *     ?Load@EventMonitorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180141670 (-Load@EventMonitorManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 *     ?CreateRegistryOneSettingsConfig@?$DynamicConfig@K@Diagnostics@Microsoft@@SA?AV123@AEBKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@11_N2@Z @ 0x1802145C8 (-CreateRegistryOneSettingsConfig@-$DynamicConfig@K@Diagnostics@Microsoft@@SA-AV123@AEBKV-$basic_.c)
 *     ?CreateRegistryOneSettingsConfig@?$DynamicConfig@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Diagnostics@Microsoft@@SA?AV123@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@11_N2@Z @ 0x18021468C (-CreateRegistryOneSettingsConfig@-$DynamicConfig@V-$basic_string@_WU-$char_traits@_W@std@@V-$all.c)
 */

// Hidden C++ exception states: #wind=11
Microsoft::Diagnostics::EventMonitorManager *__fastcall Microsoft::Diagnostics::EventMonitorManager::EventMonitorManager(
        Microsoft::Diagnostics::EventMonitorManager *this,
        _QWORD *a2)
{
  size_t size_of; // rax
  _QWORD *v5; // rax
  size_t v6; // rax
  _QWORD *v7; // rax
  __int128 v9; // [rsp+48h] [rbp-39h] BYREF
  __int128 v10; // [rsp+58h] [rbp-29h] BYREF
  __int128 v11; // [rsp+68h] [rbp-19h] BYREF
  Microsoft::Diagnostics::EventMonitorManager *v12; // [rsp+78h] [rbp-9h]
  _BYTE v13[32]; // [rsp+80h] [rbp-1h] BYREF

  v12 = this;
  *(_QWORD *)this = 0LL;
  *((_QWORD *)this + 1) = 0LL;
  size_of = std::_Get_size_of_n<80>(1uLL);
  v5 = std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
  *v5 = v5;
  v5[1] = v5;
  v5[2] = v5;
  *((_WORD *)v5 + 12) = 257;
  *(_QWORD *)this = v5;
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 3) = 0LL;
  v6 = std::_Get_size_of_n<80>(1uLL);
  v7 = std::_Allocate<16,std::_Default_allocate_traits,0>(v6);
  *v7 = v7;
  v7[1] = v7;
  v7[2] = v7;
  *((_WORD *)v7 + 12) = 257;
  *((_QWORD *)this + 2) = v7;
  std::wstring::wstring((__int64)this + 32, a2);
  std::wstring::wstring((__int64)v13, (__int64)&LocaleName);
  v9 = *(_OWORD *)&off_1803A1470;
  v10 = *(_OWORD *)&off_1803A1470;
  v11 = *(_OWORD *)&off_1803A1490;
  Microsoft::Diagnostics::DynamicConfig<std::wstring>::CreateRegistryOneSettingsConfig(
    (__int64)this + 64,
    (__int64)v13,
    &v11,
    &v10,
    &v9);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v13);
  v11 = *(_OWORD *)&off_1803A1480;
  v10 = *(_OWORD *)&off_1803A1480;
  v9 = *(_OWORD *)&off_1803A1490;
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateRegistryOneSettingsConfig(
    (__int64)this + 328,
    &dword_1803E8294,
    &v9,
    &v10,
    &v11,
    0,
    0);
  v11 = *(_OWORD *)&off_1803A1440;
  v10 = *(_OWORD *)&off_1803A1440;
  v9 = *(_OWORD *)&off_1803A1490;
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateRegistryOneSettingsConfig(
    (__int64)this + 504,
    (int *)&unk_1803E8250,
    &v9,
    &v10,
    &v11,
    0,
    0);
  v11 = *(_OWORD *)&off_1803A1460;
  v10 = *(_OWORD *)&off_1803A1460;
  v9 = *(_OWORD *)&off_1803A1490;
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateRegistryOneSettingsConfig(
    (__int64)this + 680,
    (int *)&unk_1803E8298,
    &v9,
    &v10,
    &v11,
    0,
    0);
  v11 = *(_OWORD *)&off_1803A1450;
  v10 = *(_OWORD *)&off_1803A1450;
  v9 = *(_OWORD *)&off_1803A1490;
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateRegistryOneSettingsConfig(
    (__int64)this + 856,
    (int *)&unk_1803E8218,
    &v9,
    &v10,
    &v11,
    0,
    0);
  *((_QWORD *)this + 129) = 0LL;
  std::_Mutex_base::_Mutex_base((Microsoft::Diagnostics::EventMonitorManager *)((char *)this + 1040), 256);
  TraceLoggingRegisterEx_EventRegister_EventSetInformation((ULONGLONG *)&dword_180464428, 0LL);
  Microsoft::Diagnostics::EventMonitorManager::Load(this);
  Microsoft::Diagnostics::EventMonitorManager::Clean(this);
  return this;
}
