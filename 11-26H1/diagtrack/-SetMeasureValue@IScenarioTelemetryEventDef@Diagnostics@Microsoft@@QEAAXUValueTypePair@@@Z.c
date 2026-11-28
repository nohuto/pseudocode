/*
 * XREFs of ?SetMeasureValue@IScenarioTelemetryEventDef@Diagnostics@Microsoft@@QEAAXUValueTypePair@@@Z @ 0x1802B4D94
 * Callers:
 *     ?EmitTransitionTelemetryEvents@ScenarioInst@Diagnostics@Microsoft@@AEAAXV?$shared_ptr@$$CBVTransitionDef@Diagnostics@Microsoft@@@std@@@Z @ 0x180047074 (-EmitTransitionTelemetryEvents@ScenarioInst@Diagnostics@Microsoft@@AEAAXV-$shared_ptr@$$CBVTrans.c)
 * Callees:
 *     ??0ValueTypePair@@QEAA@AEBU0@@Z @ 0x18002DF54 (--0ValueTypePair@@QEAA@AEBU0@@Z.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18005866C (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::IScenarioTelemetryEventDef::SetMeasureValue(__int64 a1, __int64 a2)
{
  __int64 v3; // rdi

  v3 = a1 + 136;
  if ( *(_BYTE *)(a1 + 176) )
  {
    std::wstring::operator=((_QWORD *)v3, (_QWORD *)a2);
    *(_DWORD *)(v3 + 32) = *(_DWORD *)(a2 + 32);
  }
  else
  {
    ValueTypePair::ValueTypePair((ValueTypePair *)v3, (const struct ValueTypePair *)a2);
    *(_BYTE *)(v3 + 40) = 1;
  }
  return std::wstring::_Tidy_deallocate(a2);
}
