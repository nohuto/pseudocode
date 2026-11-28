/*
 * XREFs of ??0EventMonitorManager@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1801EDD30
 * Callers:
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180247478 (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     TraceLoggingRegisterEx_EventRegister_EventSetInformation @ 0x1800032C4 (TraceLoggingRegisterEx_EventRegister_EventSetInformation.c)
 *     ??$_Get_size_of_n@$0FA@@std@@YA_K_K@Z @ 0x180023418 (--$_Get_size_of_n@$0FA@@std@@YA_K_K@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x1800B97AC (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ??$?0V?$basic_zstring_view@_W@wil@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_zstring_view@_W@wil@@AEBV?$allocator@_W@1@@Z @ 0x1800B9E34 (--$-0V-$basic_zstring_view@_W@wil@@$0A@@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??0_Mutex_base@std@@QEAA@H@Z @ 0x180120030 (--0_Mutex_base@std@@QEAA@H@Z.c)
 *     ?Clean@EventMonitorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801227FC (-Clean@EventMonitorManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?Load@EventMonitorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18014F320 (-Load@EventMonitorManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x1801CEFC4 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     ?CreateRegistryOneSettingsConfig@?$DynamicConfig@K@Diagnostics@Microsoft@@SA?AV123@AEBKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@11_N2@Z @ 0x18025E358 (-CreateRegistryOneSettingsConfig@-$DynamicConfig@K@Diagnostics@Microsoft@@SA-AV123@AEBKV-$basic_.c)
 *     ?CreateRegistryOneSettingsConfig@?$DynamicConfig@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Diagnostics@Microsoft@@SA?AV123@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@11_N2@Z @ 0x18025E41C (-CreateRegistryOneSettingsConfig@-$DynamicConfig@V-$basic_string@_WU-$char_traits@_W@std@@V-$all.c)
 */

// Hidden C++ exception states: #wind=10
Microsoft::Diagnostics::EventMonitorManager *__fastcall Microsoft::Diagnostics::EventMonitorManager::EventMonitorManager(
        Microsoft::Diagnostics::EventMonitorManager *this,
        _QWORD *a2)
{
  unsigned __int64 size_of; // rax
  _QWORD *v5; // rax
  unsigned __int64 v6; // rax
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
  v5 = std::_Allocate<16,std::_Default_allocate_traits>(size_of);
  *v5 = v5;
  v5[1] = v5;
  v5[2] = v5;
  *((_WORD *)v5 + 12) = 257;
  *(_QWORD *)this = v5;
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 3) = 0LL;
  v6 = std::_Get_size_of_n<80>(1uLL);
  v7 = std::_Allocate<16,std::_Default_allocate_traits>(v6);
  *v7 = v7;
  v7[1] = v7;
  v7[2] = v7;
  *((_WORD *)v7 + 12) = 257;
  *((_QWORD *)this + 2) = v7;
  std::wstring::wstring((__int64)this + 32, a2);
  std::wstring::wstring((__int64)v13, (__int64)&Src);
  v9 = *(_OWORD *)&off_1803B17F0;
  v10 = *(_OWORD *)&off_1803B17F0;
  v11 = *(_OWORD *)&off_1803B17E0;
  Microsoft::Diagnostics::DynamicConfig<std::wstring>::CreateRegistryOneSettingsConfig(
    (_DWORD)this + 64,
    (unsigned int)v13,
    (unsigned int)&v11,
    (unsigned int)&v10,
    (__int64)&v9);
  std::wstring::_Tidy_deallocate((__int64)v13);
  v11 = *(_OWORD *)&off_1803B17D0;
  v10 = *(_OWORD *)&off_1803B17D0;
  v9 = *(_OWORD *)&off_1803B17E0;
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateRegistryOneSettingsConfig(
    (_DWORD)this + 376,
    (unsigned int)&unk_1803F905C,
    (unsigned int)&v9,
    (unsigned int)&v10,
    (__int64)&v11,
    0,
    0);
  v11 = *(_OWORD *)&off_1803B1800;
  v10 = *(_OWORD *)&off_1803B1800;
  v9 = *(_OWORD *)&off_1803B17E0;
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateRegistryOneSettingsConfig(
    (_DWORD)this + 600,
    (unsigned int)&unk_1803F8FC8,
    (unsigned int)&v9,
    (unsigned int)&v10,
    (__int64)&v11,
    0,
    0);
  v11 = *(_OWORD *)&off_1803B17B0;
  v10 = *(_OWORD *)&off_1803B17B0;
  v9 = *(_OWORD *)&off_1803B17E0;
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateRegistryOneSettingsConfig(
    (_DWORD)this + 824,
    (unsigned int)&unk_1803F8F70,
    (unsigned int)&v9,
    (unsigned int)&v10,
    (__int64)&v11,
    0,
    0);
  v11 = *(_OWORD *)&off_1803B17C0;
  v10 = *(_OWORD *)&off_1803B17C0;
  v9 = *(_OWORD *)&off_1803B17E0;
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateRegistryOneSettingsConfig(
    (_DWORD)this + 1048,
    (unsigned int)&unk_1803F8FCC,
    (unsigned int)&v9,
    (unsigned int)&v10,
    (__int64)&v11,
    0,
    0);
  *((_QWORD *)this + 159) = 0LL;
  std::_Mutex_base::_Mutex_base((Microsoft::Diagnostics::EventMonitorManager *)((char *)this + 1280), 256);
  TraceLoggingRegisterEx_EventRegister_EventSetInformation((ULONGLONG *)&dword_180479430, 0LL);
  Microsoft::Diagnostics::EventMonitorManager::Load(this);
  Microsoft::Diagnostics::EventMonitorManager::Clean(this);
  return this;
}
