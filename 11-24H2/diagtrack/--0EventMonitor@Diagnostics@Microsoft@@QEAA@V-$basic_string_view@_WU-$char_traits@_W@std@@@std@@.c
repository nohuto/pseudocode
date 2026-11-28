/*
 * XREFs of ??0EventMonitor@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18018BE28
 * Callers:
 *     ??$_Construct_in_place@VSentinelMonitor@Diagnostics@Microsoft@@W4_enumerated@SentinelType@23@K@std@@YAXAEAVSentinelMonitor@Diagnostics@Microsoft@@$$QEAW4_enumerated@SentinelType@23@$$QEAK@Z @ 0x1801898F4 (--$_Construct_in_place@VSentinelMonitor@Diagnostics@Microsoft@@W4_enumerated@SentinelType@23@K@s.c)
 *     ??$_Construct_in_place@VEventMonitor@Diagnostics@Microsoft@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@YAXAEAVEventMonitor@Diagnostics@Microsoft@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@@Z @ 0x18030DE94 (--$_Construct_in_place@VEventMonitor@Diagnostics@Microsoft@@AEAV-$basic_string@_WU-$char_traits@.c)
 * Callees:
 *     ?Load@EventMonitor@Diagnostics@Microsoft@@MEAAXXZ @ 0x18001EB00 (-Load@EventMonitor@Diagnostics@Microsoft@@MEAAXXZ.c)
 *     ??$?0V?$basic_zstring_view@_W@wil@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_zstring_view@_W@wil@@AEBV?$allocator@_W@1@@Z @ 0x18007B438 (--$-0V-$basic_zstring_view@_W@wil@@$0A@@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@.c)
 *     ??0?$vector@KV?$allocator@K@std@@@std@@QEAA@_KAEBKAEBV?$allocator@K@1@@Z @ 0x18018BE88 (--0-$vector@KV-$allocator@K@std@@@std@@QEAA@_KAEBKAEBV-$allocator@K@1@@Z.c)
 */

// Hidden C++ exception states: #wind=2
Microsoft::Diagnostics::EventMonitor *__fastcall Microsoft::Diagnostics::EventMonitor::EventMonitor(
        Microsoft::Diagnostics::EventMonitor *this,
        _QWORD *a2)
{
  int v4; // [rsp+38h] [rbp+10h] BYREF

  *(_QWORD *)this = &Microsoft::Diagnostics::EventMonitor::`vftable';
  std::wstring::wstring((__int64)this + 8, a2);
  v4 = 0;
  std::vector<unsigned long>::vector<unsigned long>((char *)this + 40, 4LL, &v4);
  *((_DWORD *)this + 16) = 0;
  *((_DWORD *)this + 17) = 0;
  *((_DWORD *)this + 18) = 0;
  Microsoft::Diagnostics::EventMonitor::Load(this);
  return this;
}
