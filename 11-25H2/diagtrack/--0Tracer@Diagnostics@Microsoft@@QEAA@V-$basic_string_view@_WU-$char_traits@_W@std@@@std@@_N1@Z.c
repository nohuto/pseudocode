/*
 * XREFs of ??0Tracer@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N1@Z @ 0x1802ADBA0
 * Callers:
 *     ??0TraceSlot@Diagnostics@Microsoft@@QEAA@VTraceSlotType@12@_N11@Z @ 0x1802A8518 (--0TraceSlot@Diagnostics@Microsoft@@QEAA@VTraceSlotType@12@_N11@Z.c)
 * Callees:
 *     ??0_Mutex_base@std@@QEAA@H@Z @ 0x18002A68C (--0_Mutex_base@std@@QEAA@H@Z.c)
 *     ??$?0V?$basic_zstring_view@_W@wil@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_zstring_view@_W@wil@@AEBV?$allocator@_W@1@@Z @ 0x18007B438 (--$-0V-$basic_zstring_view@_W@wil@@$0A@@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@.c)
 *     ??_L@YAXPEAX_K1P6AX0@Z2@Z @ 0x18019D6E0 (--_L@YAXPEAX_K1P6AX0@Z2@Z.c)
 *     ??0ControlProgressHandler@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802ADB84 (--0ControlProgressHandler@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::Tracer::Tracer(__int64 a1, _QWORD *a2, char a3)
{
  *(_BYTE *)a1 = 0;
  *(_BYTE *)(a1 + 1) = a3;
  std::_Mutex_base::_Mutex_base((struct _Mtx_internal_imp_t *)(a1 + 8), 256);
  *(_BYTE *)(a1 + 40) = 0;
  *(_DWORD *)(a1 + 44) = 0;
  std::wstring::wstring(a1 + 48, a2);
  *(_OWORD *)(a1 + 80) = 0LL;
  *(_QWORD *)(a1 + 96) = 0LL;
  *(_QWORD *)(a1 + 104) = 7LL;
  *(_WORD *)(a1 + 80) = 0;
  *(_DWORD *)(a1 + 112) = 0;
  Microsoft::Diagnostics::ControlProgressHandler::ControlProgressHandler((Microsoft::Diagnostics::ControlProgressHandler *)(a1 + 120));
  *(_QWORD *)(a1 + 136) = 0LL;
  *(_QWORD *)(a1 + 144) = 0LL;
  *(_QWORD *)(a1 + 152) = 0LL;
  *(_QWORD *)(a1 + 160) = 0LL;
  `eh vector constructor iterator'(
    (char *)(a1 + 168),
    24LL,
    2LL,
    (void (__fastcall *)(char *))Microsoft::Diagnostics::Tracer::TraceMergeProperties::TraceMergeProperties);
  *(_OWORD *)(a1 + 176) = *(_OWORD *)&Microsoft::Diagnostics::Tracer::k_traceMergePropertiesWprXml;
  *(_OWORD *)(a1 + 200) = *(_OWORD *)&Microsoft::Diagnostics::Tracer::k_fullMergeTraceMergePropertiesXml;
  return a1;
}
