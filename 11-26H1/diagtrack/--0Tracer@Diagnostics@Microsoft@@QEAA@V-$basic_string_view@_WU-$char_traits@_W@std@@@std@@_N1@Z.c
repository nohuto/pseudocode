/*
 * XREFs of ??0Tracer@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N1@Z @ 0x1802E3C0C
 * Callers:
 *     ??0TraceSlot@Diagnostics@Microsoft@@QEAA@VTraceSlotType@12@_N11@Z @ 0x1802DBA90 (--0TraceSlot@Diagnostics@Microsoft@@QEAA@VTraceSlotType@12@_N11@Z.c)
 * Callees:
 *     ??$?0V?$basic_zstring_view@_W@wil@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_zstring_view@_W@wil@@AEBV?$allocator@_W@1@@Z @ 0x1800B9E34 (--$-0V-$basic_zstring_view@_W@wil@@$0A@@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@XZ @ 0x1800BA310 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@XZ.c)
 *     ??0_Mutex_base@std@@QEAA@H@Z @ 0x180120030 (--0_Mutex_base@std@@QEAA@H@Z.c)
 *     ??_L@YAXPEAX_K1P6AX0@Z2@Z @ 0x1802018EC (--_L@YAXPEAX_K1P6AX0@Z2@Z.c)
 *     ??0ControlProgressHandler@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802E3BF0 (--0ControlProgressHandler@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::Tracer::Tracer(__int64 a1, __int64 a2, char a3)
{
  _QWORD *v4; // r9

  *(_BYTE *)a1 = 0;
  *(_BYTE *)(a1 + 1) = a3;
  std::_Mutex_base::_Mutex_base((std::_Mutex_base *)(a1 + 8), 256);
  *(_BYTE *)(a1 + 88) = 0;
  *(_DWORD *)(a1 + 92) = 0;
  std::wstring::wstring(a1 + 96, v4);
  std::wstring::wstring((_QWORD *)(a1 + 128));
  *(_DWORD *)(a1 + 160) = 0;
  Microsoft::Diagnostics::ControlProgressHandler::ControlProgressHandler((Microsoft::Diagnostics::ControlProgressHandler *)(a1 + 168));
  *(_QWORD *)(a1 + 184) = 0LL;
  *(_QWORD *)(a1 + 192) = 0LL;
  *(_QWORD *)(a1 + 200) = 0LL;
  *(_QWORD *)(a1 + 208) = 0LL;
  `eh vector constructor iterator'(
    (char *)(a1 + 216),
    24LL,
    2LL,
    (void (__fastcall *)(char *))std::atomic<Microsoft::Diagnostics::RemoteAggregatorManager::WatchdogArmState>::atomic<Microsoft::Diagnostics::RemoteAggregatorManager::WatchdogArmState>);
  *(_OWORD *)(a1 + 224) = *(_OWORD *)&Microsoft::Diagnostics::Tracer::k_traceMergePropertiesWprXml;
  *(_OWORD *)(a1 + 248) = *(_OWORD *)&Microsoft::Diagnostics::Tracer::k_fullMergeTraceMergePropertiesXml;
  return a1;
}
