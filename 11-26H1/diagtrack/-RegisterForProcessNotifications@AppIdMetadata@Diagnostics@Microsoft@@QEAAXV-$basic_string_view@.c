/*
 * XREFs of ?RegisterForProcessNotifications@AppIdMetadata@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVIProcessNotificationReceiver@23@@Z @ 0x1802A6838
 * Callers:
 *     ?OnServiceStartup@DTraceManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1802BDA98 (-OnServiceStartup@DTraceManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??$Write@U_tlgWrapperBinary@@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x180001C98 (--$Write@U_tlgWrapperBinary@@U-$_tlgWrapperByVal@$07@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvide.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18003FD14 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??$?0V?$basic_zstring_view@_W@wil@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_zstring_view@_W@wil@@AEBV?$allocator@_W@1@@Z @ 0x1800B9E34 (--$-0V-$basic_zstring_view@_W@wil@@$0A@@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1801261A0 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     _tlgKeywordOn @ 0x180132310 (_tlgKeywordOn.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     ??$emplace_back@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEAVIProcessNotificationReceiver@Diagnostics@Microsoft@@@?$vector@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEAVIProcessNotificationReceiver@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEAVIProcessNotificationReceiver@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAAEAU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEAVIProcessNotificationReceiver@Diagnostics@Microsoft@@@1@$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@$$QEAPEAVIProcessNotificationReceiver@Diagnostics@Microsoft@@@Z @ 0x1802A5090 (--$emplace_back@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@PEAVIProcessNot.c)
 */

// Hidden C++ exception states: #wind=2
int __fastcall Microsoft::Diagnostics::AppIdMetadata::RegisterForProcessNotifications(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v6; // rax
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // r9
  __int64 v11; // [rsp+30h] [rbp-48h] BYREF
  _BYTE v12[16]; // [rsp+38h] [rbp-40h] BYREF
  __int64 v13; // [rsp+48h] [rbp-30h] BYREF
  __int16 v14; // [rsp+50h] [rbp-28h]

  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>((__int64)v12, a1 + 496);
  v11 = a3;
  v6 = std::wstring::wstring((__int64)&v13, (_QWORD *)a2);
  std::vector<std::pair<std::wstring,Microsoft::Diagnostics::IProcessNotificationReceiver *>>::emplace_back<std::wstring,Microsoft::Diagnostics::IProcessNotificationReceiver *>(
    (__int64 *)(a1 + 576),
    v6,
    &v11);
  std::wstring::_Tidy_deallocate((__int64)&v13);
  if ( (unsigned int)dword_1804793B8 > 5 && tlgKeywordOn((__int64)&dword_1804793B8, 512LL) )
  {
    v11 = a3;
    v13 = *(_QWORD *)a2;
    v14 = 2 * *(_WORD *)(a2 + 8);
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary,_tlgWrapperByVal<8>>(
      v7,
      (__int64)&unk_1804119E6,
      v8,
      v9,
      &v13,
      (__int64)&v11);
  }
  return std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v12);
}
