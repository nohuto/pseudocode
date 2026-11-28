/*
 * XREFs of ??0EventMonitor@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18014FAB0
 * Callers:
 *     ??0SentinelMonitor@Diagnostics@Microsoft@@QEAA@VSentinelType@12@K@Z @ 0x18014F890 (--0SentinelMonitor@Diagnostics@Microsoft@@QEAA@VSentinelType@12@K@Z.c)
 *     ??$make_shared@VEventMonitor@Diagnostics@Microsoft@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@YA?AV?$shared_ptr@VEventMonitor@Diagnostics@Microsoft@@@0@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@@Z @ 0x18032AC10 (--$make_shared@VEventMonitor@Diagnostics@Microsoft@@AEAV-$basic_string@_WU-$char_traits@_W@std@@.c)
 * Callees:
 *     ?Load@EventMonitor@Diagnostics@Microsoft@@MEAAXXZ @ 0x18002BB80 (-Load@EventMonitor@Diagnostics@Microsoft@@MEAAXXZ.c)
 *     ??$?0V?$basic_zstring_view@_W@wil@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_zstring_view@_W@wil@@AEBV?$allocator@_W@1@@Z @ 0x1800B9E34 (--$-0V-$basic_zstring_view@_W@wil@@$0A@@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@.c)
 *     ??$?0V?$allocator@K@std@@$0A@@?$vector@KV?$allocator@K@std@@@std@@QEAA@_KAEBKAEBV?$allocator@K@1@@Z @ 0x18032C114 (--$-0V-$allocator@K@std@@$0A@@-$vector@KV-$allocator@K@std@@@std@@QEAA@_KAEBKAEBV-$allocator@K@1.c)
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
  *((_QWORD *)this + 8) = 0LL;
  *((_DWORD *)this + 18) = 0;
  Microsoft::Diagnostics::EventMonitor::Load(this);
  return this;
}
