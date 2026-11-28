/*
 * XREFs of ??0AppIdMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802644BC
 * Callers:
 *     ??$_Construct_in_place@VAppIdMetadata@Diagnostics@Microsoft@@$$V@std@@YAXAEAVAppIdMetadata@Diagnostics@Microsoft@@@Z @ 0x1802671BC (--$_Construct_in_place@VAppIdMetadata@Diagnostics@Microsoft@@$$V@std@@YAXAEAVAppIdMetadata@Diagn.c)
 * Callees:
 *     ??0_Mutex_base@std@@QEAA@H@Z @ 0x18002A68C (--0_Mutex_base@std@@QEAA@H@Z.c)
 *     ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x18008F54C (-Get@-$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     ??1?$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800B3CDC (--1-$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??0?$list@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@V?$allocator@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@2@@std@@QEAA@XZ @ 0x1801306D8 (--0-$list@V-$_List_iterator@V-$_List_val@U-$_List_simple_types@U-$pair@$$CBKUProcessInfo@AppIdMe.c)
 *     ??0?$unordered_multimap@KUSessionInfo@AppIdMetadata@Diagnostics@Microsoft@@U?$hash@K@std@@U?$equal_to@K@6@V?$allocator@U?$pair@$$CBKUSessionInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@6@@std@@QEAA@XZ @ 0x180195CDC (--0-$unordered_multimap@KUSessionInfo@AppIdMetadata@Diagnostics@Microsoft@@U-$hash@K@std@@U-$equ.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 *     ?CreateRegistryConfig@?$DynamicConfig@K@Diagnostics@Microsoft@@SA?AV123@AEBKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1_N@Z @ 0x180214F1C (-CreateRegistryConfig@-$DynamicConfig@K@Diagnostics@Microsoft@@SA-AV123@AEBKV-$basic_string_view.c)
 *     ??0?$list@UProcessKey@@V?$allocator@UProcessKey@@@std@@@std@@QEAA@XZ @ 0x1802643B4 (--0-$list@UProcessKey@@V-$allocator@UProcessKey@@@std@@@std@@QEAA@XZ.c)
 *     ??0?$unordered_multimap@KUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@U?$hash@K@std@@U?$equal_to@K@6@V?$allocator@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@6@@std@@QEAA@XZ @ 0x1802643EC (--0-$unordered_multimap@KUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@U-$hash@K@std@@U-$equ.c)
 *     ??0AppIdCache@Diagnostics@Microsoft@@QEAA@XZ @ 0x180264418 (--0AppIdCache@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0ProcessStateEventBasedMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x18026460C (--0ProcessStateEventBasedMetadata@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?RegisterForAppStateChangeEvents@ProcessStateEventBasedMetadata@Diagnostics@Microsoft@@IEAAXXZ @ 0x180266540 (-RegisterForAppStateChangeEvents@ProcessStateEventBasedMetadata@Diagnostics@Microsoft@@IEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=11
Microsoft::Diagnostics::AppIdMetadata *__fastcall Microsoft::Diagnostics::AppIdMetadata::AppIdMetadata(
        Microsoft::Diagnostics::AppIdMetadata *this)
{
  _QWORD *v2; // rcx
  __int64 v3; // rax
  __int64 v4; // rdx
  __int64 v5; // r8
  const char *v6; // r9
  int v8; // [rsp+30h] [rbp-F8h] BYREF
  Microsoft::Diagnostics::AppIdMetadata *v9; // [rsp+38h] [rbp-F0h]
  __int128 v10; // [rsp+40h] [rbp-E8h] BYREF
  __int128 v11; // [rsp+50h] [rbp-D8h] BYREF
  _BYTE v12[176]; // [rsp+60h] [rbp-C8h] BYREF

  v9 = this;
  Microsoft::Diagnostics::ProcessStateEventBasedMetadata::ProcessStateEventBasedMetadata(this);
  *v2 = &Microsoft::Diagnostics::AppIdMetadata::`vftable';
  v8 = 1;
  v10 = *(_OWORD *)&off_18039D080;
  v11 = *(_OWORD *)&off_18039D090;
  v3 = Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateRegistryConfig((__int64)v12, &v8, &v11, &v10, 0);
  *((_BYTE *)this + 160) = (unsigned int)Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get(v3) != 0;
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(
    (struct Microsoft::Diagnostics::ISettingReceiver *)v12,
    v4,
    v5,
    v6);
  Microsoft::Diagnostics::AppIdCache::AppIdCache((Microsoft::Diagnostics::AppIdMetadata *)((char *)this + 168));
  std::unordered_multimap<unsigned long,Microsoft::Diagnostics::AppIdMetadata::SessionInfo>::unordered_multimap<unsigned long,Microsoft::Diagnostics::AppIdMetadata::SessionInfo>((__int64)this + 248);
  std::unordered_multimap<unsigned long,Microsoft::Diagnostics::AppIdMetadata::ProcessInfo>::unordered_multimap<unsigned long,Microsoft::Diagnostics::AppIdMetadata::ProcessInfo>((__int64)this + 312);
  std::list<std::_List_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned long const,Microsoft::Diagnostics::AppIdMetadata::ProcessInfo>>>>>::list<std::_List_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned long const,Microsoft::Diagnostics::AppIdMetadata::ProcessInfo>>>>>((_QWORD *)this + 47);
  std::list<ProcessKey>::list<ProcessKey>((_QWORD *)this + 49);
  std::_Mutex_base::_Mutex_base((Microsoft::Diagnostics::AppIdMetadata *)((char *)this + 408), 256);
  *((_QWORD *)this + 55) = 0LL;
  std::_Mutex_base::_Mutex_base((Microsoft::Diagnostics::AppIdMetadata *)((char *)this + 448), 256);
  *((_QWORD *)this + 60) = 0LL;
  *((_QWORD *)this + 61) = 0LL;
  *((_QWORD *)this + 62) = 0LL;
  *((_BYTE *)this + 12) = 1;
  *((_DWORD *)this + 2) = 1;
  Microsoft::Diagnostics::ProcessStateEventBasedMetadata::RegisterForAppStateChangeEvents(this);
  return this;
}
