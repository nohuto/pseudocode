/*
 * XREFs of ??0AppIdMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802A5680
 * Callers:
 *     ??$make_shared@VAppIdMetadata@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VAppIdMetadata@Diagnostics@Microsoft@@@0@XZ @ 0x1802A7468 (--$make_shared@VAppIdMetadata@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VAppIdMetadata@D.c)
 * Callees:
 *     ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x18005E198 (-Get@-$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     ??1?$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800C85F0 (--1-$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??0_Mutex_base@std@@QEAA@H@Z @ 0x180120030 (--0_Mutex_base@std@@QEAA@H@Z.c)
 *     ??0?$list@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@V?$allocator@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@2@@std@@QEAA@XZ @ 0x1801742A8 (--0-$list@V-$_List_iterator@V-$_List_val@U-$_List_simple_types@U-$pair@$$CBKUProcessInfo@AppIdMe.c)
 *     ?CreateRegistryConfig@?$DynamicConfig@K@Diagnostics@Microsoft@@SA?AV123@AEBKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1_N@Z @ 0x1801E301C (-CreateRegistryConfig@-$DynamicConfig@K@Diagnostics@Microsoft@@SA-AV123@AEBKV-$basic_string_view.c)
 *     ??0?$unordered_multimap@KUSessionInfo@AppIdMetadata@Diagnostics@Microsoft@@U?$hash@K@std@@U?$equal_to@K@6@V?$allocator@U?$pair@$$CBKUSessionInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@6@@std@@QEAA@XZ @ 0x1801FA5EC (--0-$unordered_multimap@KUSessionInfo@AppIdMetadata@Diagnostics@Microsoft@@U-$hash@K@std@@U-$equ.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     ??0?$list@UProcessKey@@V?$allocator@UProcessKey@@@std@@@std@@QEAA@XZ @ 0x1802A5538 (--0-$list@UProcessKey@@V-$allocator@UProcessKey@@@std@@@std@@QEAA@XZ.c)
 *     ??0?$unordered_multimap@KUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@U?$hash@K@std@@U?$equal_to@K@6@V?$allocator@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@6@@std@@QEAA@XZ @ 0x1802A55B8 (--0-$unordered_multimap@KUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@U-$hash@K@std@@U-$equ.c)
 *     ??0AppIdCache@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802A55E8 (--0AppIdCache@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0ProcessStateEventBasedMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802A57DC (--0ProcessStateEventBasedMetadata@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?RegisterForAppStateChangeEvents@ProcessStateEventBasedMetadata@Diagnostics@Microsoft@@IEAAXXZ @ 0x1802A6644 (-RegisterForAppStateChangeEvents@ProcessStateEventBasedMetadata@Diagnostics@Microsoft@@IEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=9
Microsoft::Diagnostics::AppIdMetadata *__fastcall Microsoft::Diagnostics::AppIdMetadata::AppIdMetadata(
        Microsoft::Diagnostics::AppIdMetadata *this)
{
  __int64 v2; // rax
  __int64 v3; // rdx
  __int64 v4; // r8
  const char *v5; // r9
  int v6; // r8d
  int v8; // [rsp+30h] [rbp-128h] BYREF
  Microsoft::Diagnostics::AppIdMetadata *v9; // [rsp+38h] [rbp-120h]
  __int128 v10; // [rsp+40h] [rbp-118h] BYREF
  __int128 v11; // [rsp+50h] [rbp-108h] BYREF
  _BYTE v12[224]; // [rsp+60h] [rbp-F8h] BYREF

  v9 = this;
  Microsoft::Diagnostics::ProcessStateEventBasedMetadata::ProcessStateEventBasedMetadata(this);
  *(_QWORD *)this = &Microsoft::Diagnostics::AppIdMetadata::`vftable';
  v8 = 1;
  v10 = *(_OWORD *)&off_1803AB470;
  v11 = *(_OWORD *)&off_1803AB460;
  v2 = Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateRegistryConfig((__int64)v12, &v8, &v11, &v10, 0);
  *((_BYTE *)this + 160) = (unsigned int)Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get(v2) != 0;
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(
    (struct Microsoft::Diagnostics::ISettingReceiver *)v12,
    v3,
    v4,
    v5);
  Microsoft::Diagnostics::AppIdCache::AppIdCache((Microsoft::Diagnostics::AppIdMetadata *)((char *)this + 168));
  std::unordered_multimap<unsigned long,Microsoft::Diagnostics::AppIdMetadata::SessionInfo>::unordered_multimap<unsigned long,Microsoft::Diagnostics::AppIdMetadata::SessionInfo>((__int64)this + 248);
  std::unordered_multimap<unsigned long,Microsoft::Diagnostics::AppIdMetadata::ProcessInfo>::unordered_multimap<unsigned long,Microsoft::Diagnostics::AppIdMetadata::ProcessInfo>((__int64)this + 312);
  std::list<std::_List_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned long const,Microsoft::Diagnostics::AppIdMetadata::ProcessInfo>>>>>::list<std::_List_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned long const,Microsoft::Diagnostics::AppIdMetadata::ProcessInfo>>>>>((_QWORD *)this + 47);
  std::list<ProcessKey>::list<ProcessKey>((_QWORD *)this + 49);
  std::_Mutex_base::_Mutex_base((Microsoft::Diagnostics::AppIdMetadata *)((char *)this + 408), 256);
  *((_QWORD *)this + 61) = 0LL;
  std::_Mutex_base::_Mutex_base((Microsoft::Diagnostics::AppIdMetadata *)((char *)this + 496), v6);
  *((_QWORD *)this + 72) = 0LL;
  *((_QWORD *)this + 73) = 0LL;
  *((_QWORD *)this + 74) = 0LL;
  *((_BYTE *)this + 12) = 1;
  *((_DWORD *)this + 2) = 1;
  Microsoft::Diagnostics::ProcessStateEventBasedMetadata::RegisterForAppStateChangeEvents(this);
  return this;
}
