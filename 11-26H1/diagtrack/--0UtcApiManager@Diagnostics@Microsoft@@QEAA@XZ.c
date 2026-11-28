/*
 * XREFs of ??0UtcApiManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801F2A74
 * Callers:
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180247478 (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18006F350 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z @ 0x1800B97F0 (-length@-$_WChar_traits@_W@std@@SA_KPEB_W@Z.c)
 *     ??0_Mutex_base@std@@QEAA@H@Z @ 0x180120030 (--0_Mutex_base@std@@QEAA@H@Z.c)
 *     ?CreateOneSettingsRegistryConfig@?$DynamicConfig@K@Diagnostics@Microsoft@@SA?AV123@AEBKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@11_N2@Z @ 0x18012085C (-CreateOneSettingsRegistryConfig@-$DynamicConfig@K@Diagnostics@Microsoft@@SA-AV123@AEBKV-$basic_.c)
 *     ??2@YAPEAX_K@Z @ 0x1801FE4D4 (--2@YAPEAX_K@Z.c)
 *     ??0UtcApiManagerBase@Diagnostics@Microsoft@@QEAA@XZ @ 0x18027671C (--0UtcApiManagerBase@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0recursive_timed_mutex@std@@QEAA@XZ @ 0x1802767DC (--0recursive_timed_mutex@std@@QEAA@XZ.c)
 *     ??$_Resize_reallocate@U_Value_init_tag@std@@@?$vector@U?$pair@KK@std@@V?$allocator@U?$pair@KK@std@@@2@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z @ 0x18027DDA4 (--$_Resize_reallocate@U_Value_init_tag@std@@@-$vector@U-$pair@KK@std@@V-$allocator@U-$pair@KK@st.c)
 *     ??0UifApiManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802A10C4 (--0UifApiManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=7
Microsoft::Diagnostics::UtcApiManager *__fastcall Microsoft::Diagnostics::UtcApiManager::UtcApiManager(
        Microsoft::Diagnostics::UtcApiManager *this)
{
  __int64 v2; // rax
  __int64 v3; // rcx
  char *v4; // rdi
  std::_Ref_count_base *v5; // rcx
  __int128 v7; // [rsp+40h] [rbp-30h] BYREF
  __int128 v8; // [rsp+50h] [rbp-20h] BYREF
  __int128 v9; // [rsp+60h] [rbp-10h] BYREF
  char *v10; // [rsp+98h] [rbp+28h] BYREF

  Microsoft::Diagnostics::UtcApiManagerBase::UtcApiManagerBase(this);
  *(_QWORD *)this = &Microsoft::Diagnostics::UtcApiManager::`vftable';
  std::recursive_timed_mutex::recursive_timed_mutex((Microsoft::Diagnostics::UtcApiManager *)((char *)this + 224));
  std::recursive_timed_mutex::recursive_timed_mutex((Microsoft::Diagnostics::UtcApiManager *)((char *)this + 384));
  std::_Mutex_base::_Mutex_base((Microsoft::Diagnostics::UtcApiManager *)((char *)this + 544), 256);
  v10 = (char *)this + 624;
  *((_DWORD *)this + 156) = 0;
  *((_DWORD *)this + 157) = 28;
  *((_DWORD *)this + 158) = 1;
  *((_QWORD *)this + 80) = 0LL;
  *((_QWORD *)this + 81) = 0LL;
  *((_QWORD *)this + 82) = 0LL;
  std::vector<std::pair<unsigned long,unsigned long>>::_Resize_reallocate<std::_Value_init_tag>();
  *((_QWORD *)this + 83) = 0LL;
  *((_QWORD *)this + 84) = 0LL;
  *((_QWORD *)this + 85) = 0LL;
  *((_QWORD *)this + 86) = GetTickCount64();
  v2 = std::_WChar_traits<wchar_t>::length((__int64)L"UtcApiManager_SendSyntheticTriggerThrottleLimitPerHour");
  *(_QWORD *)&v7 = v3;
  *((_QWORD *)&v7 + 1) = v2;
  *(_QWORD *)&v8 = L"SendSyntheticTriggerThrottleLimitPerHour";
  *((_QWORD *)&v8 + 1) = std::_WChar_traits<wchar_t>::length((__int64)L"SendSyntheticTriggerThrottleLimitPerHour");
  LODWORD(v10) = 10000;
  v9 = *(_OWORD *)&off_1803AB0B0;
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateOneSettingsRegistryConfig(
    (__int64)this + 696,
    (int *)&v10,
    &v9,
    &v8,
    &v7,
    0,
    0);
  *((_QWORD *)this + 115) = 0LL;
  *((_QWORD *)this + 116) = 0LL;
  std::_Mutex_base::_Mutex_base((Microsoft::Diagnostics::UtcApiManager *)((char *)this + 936), 256);
  *((_QWORD *)this + 127) = 0LL;
  v4 = (char *)operator new(0x50uLL);
  v10 = v4;
  *(_OWORD *)v4 = 0LL;
  *((_DWORD *)v4 + 2) = 1;
  *((_DWORD *)v4 + 3) = 1;
  *(_QWORD *)v4 = &std::_Ref_count_obj2<Microsoft::Diagnostics::UifApiManager>::`vftable';
  Microsoft::Diagnostics::UifApiManager::UifApiManager((Microsoft::Diagnostics::UifApiManager *)(v4 + 16));
  *((_QWORD *)this + 115) = v4 + 16;
  v5 = (std::_Ref_count_base *)*((_QWORD *)this + 116);
  *((_QWORD *)this + 116) = v4;
  if ( v5 )
    std::_Ref_count_base::_Decref(v5);
  return this;
}
