/*
 * XREFs of ??0UtcApiManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x18023A6F8
 * Callers:
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801F20E4 (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??0_Mutex_base@std@@QEAA@H@Z @ 0x18002A68C (--0_Mutex_base@std@@QEAA@H@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800A8030 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?CreateOneSettingsRegistryConfig@?$DynamicConfig@K@Diagnostics@Microsoft@@SA?AV123@AEBKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@11_N2@Z @ 0x1800B30B4 (-CreateOneSettingsRegistryConfig@-$DynamicConfig@K@Diagnostics@Microsoft@@SA-AV123@AEBKV-$basic_.c)
 *     ??2@YAPEAX_K@Z @ 0x18019A1E4 (--2@YAPEAX_K@Z.c)
 *     ??0UtcApiManagerBase@Diagnostics@Microsoft@@QEAA@XZ @ 0x180230BFC (--0UtcApiManagerBase@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0recursive_timed_mutex@std@@QEAA@XZ @ 0x180230CAC (--0recursive_timed_mutex@std@@QEAA@XZ.c)
 *     ??$_Construct_in_place@VUifApiManager@Diagnostics@Microsoft@@$$V@std@@YAXAEAVUifApiManager@Diagnostics@Microsoft@@@Z @ 0x180239778 (--$_Construct_in_place@VUifApiManager@Diagnostics@Microsoft@@$$V@std@@YAXAEAVUifApiManager@Diagn.c)
 *     ??$_Resize_reallocate@U_Value_init_tag@std@@@?$vector@U?$pair@KK@std@@V?$allocator@U?$pair@KK@std@@@2@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z @ 0x180239F2C (--$_Resize_reallocate@U_Value_init_tag@std@@@-$vector@U-$pair@KK@std@@V-$allocator@U-$pair@KK@st.c)
 *     ??$_Uninitialized_value_construct_n@V?$allocator@U?$pair@KK@std@@@std@@@std@@YAPEAU?$pair@KK@0@PEAU10@_KAEAV?$allocator@U?$pair@KK@std@@@0@@Z @ 0x18023A224 (--$_Uninitialized_value_construct_n@V-$allocator@U-$pair@KK@std@@@std@@@std@@YAPEAU-$pair@KK@0@P.c)
 */

// Hidden C++ exception states: #wind=11
const void **__fastcall Microsoft::Diagnostics::UtcApiManager::UtcApiManager(const void **this)
{
  char *v2; // rdi
  std::_Ref_count_base *v3; // rcx
  __int128 v5; // [rsp+40h] [rbp-30h] BYREF
  __int128 v6; // [rsp+50h] [rbp-20h] BYREF
  __int128 v7; // [rsp+60h] [rbp-10h] BYREF
  char *v8; // [rsp+98h] [rbp+28h] BYREF

  Microsoft::Diagnostics::UtcApiManagerBase::UtcApiManagerBase((Microsoft::Diagnostics::UtcApiManagerBase *)this);
  *this = &Microsoft::Diagnostics::UtcApiManager::`vftable';
  std::recursive_timed_mutex::recursive_timed_mutex((std::recursive_timed_mutex *)(this + 22));
  std::recursive_timed_mutex::recursive_timed_mutex((std::recursive_timed_mutex *)(this + 36));
  std::_Mutex_base::_Mutex_base((struct _Mtx_internal_imp_t *)(this + 50), 256);
  v8 = (char *)(this + 54);
  *((_DWORD *)this + 108) = 0;
  *((_DWORD *)this + 109) = 28;
  *((_DWORD *)this + 110) = 1;
  this[56] = 0LL;
  this[57] = 0LL;
  this[58] = 0LL;
  std::vector<std::pair<unsigned long,unsigned long>>::_Resize_reallocate<std::_Value_init_tag>(
    this + 56,
    12LL,
    (unsigned __int64)(this + 56));
  this[59] = 0LL;
  this[60] = 0LL;
  this[61] = 0LL;
  this[62] = (const void *)GetTickCount64();
  *(_QWORD *)&v5 = L"UtcApiManager_SendSyntheticTriggerThrottleLimitPerHour";
  *((_QWORD *)&v5 + 1) = 54LL;
  *(_QWORD *)&v6 = L"SendSyntheticTriggerThrottleLimitPerHour";
  *((_QWORD *)&v6 + 1) = 40LL;
  LODWORD(v8) = 10000;
  v7 = *(_OWORD *)&off_18039CC90;
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateOneSettingsRegistryConfig(
    (__int64)(this + 63),
    (int *)&v8,
    &v7,
    &v6,
    &v5,
    0,
    0);
  this[85] = 0LL;
  this[86] = 0LL;
  std::_Mutex_base::_Mutex_base((struct _Mtx_internal_imp_t *)(this + 87), 256);
  this[91] = 0LL;
  v2 = (char *)operator new(0x58uLL);
  v8 = v2;
  *(_OWORD *)v2 = 0LL;
  *((_DWORD *)v2 + 2) = 1;
  *((_DWORD *)v2 + 3) = 1;
  *(_QWORD *)v2 = &std::_Ref_count_obj2<Microsoft::Diagnostics::LastUnlockTimeMetadata>::`vftable';
  std::_Construct_in_place<Microsoft::Diagnostics::UifApiManager,>((Microsoft::Diagnostics::UifApiManager *)(v2 + 16));
  this[85] = v2 + 16;
  v3 = (std::_Ref_count_base *)this[86];
  this[86] = v2;
  if ( v3 )
    std::_Ref_count_base::_Decref(v3);
  return this;
}
