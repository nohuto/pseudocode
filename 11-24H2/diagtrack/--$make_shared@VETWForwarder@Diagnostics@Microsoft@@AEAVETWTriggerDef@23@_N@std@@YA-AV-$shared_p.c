/*
 * XREFs of ??$make_shared@VETWForwarder@Diagnostics@Microsoft@@AEAVETWTriggerDef@23@_N@std@@YA?AV?$shared_ptr@VETWForwarder@Diagnostics@Microsoft@@@0@AEAVETWTriggerDef@Diagnostics@Microsoft@@$$QEA_N@Z @ 0x18026E57C
 * Callers:
 *     ?UpdateForwardersFromSettings@ScenarioManager@Diagnostics@Microsoft@@SAJAEBV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@UCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@@std@@@2@@std@@AEAVForwarderMap@23@NAEAV?$set@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@@5@@Z @ 0x1801576B4 (-UpdateForwardersFromSettings@ScenarioManager@Diagnostics@Microsoft@@SAJAEBV-$map@V-$basic_strin.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18019A1E4 (--2@YAPEAX_K@Z.c)
 *     ??$_Construct_in_place@VETWForwarder@Diagnostics@Microsoft@@AEAVETWTriggerDef@23@_N@std@@YAXAEAVETWForwarder@Diagnostics@Microsoft@@AEAVETWTriggerDef@23@$$QEA_N@Z @ 0x18026CE84 (--$_Construct_in_place@VETWForwarder@Diagnostics@Microsoft@@AEAVETWTriggerDef@23@_N@std@@YAXAEAV.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::make_shared<Microsoft::Diagnostics::ETWForwarder,Microsoft::Diagnostics::ETWTriggerDef &,bool>(
        _QWORD *a1,
        const struct Microsoft::Diagnostics::ETWTriggerDef *a2,
        char *a3)
{
  _DWORD *v7; // [rsp+50h] [rbp+8h]

  v7 = operator new(0xA0uLL);
  *(_OWORD *)v7 = 0LL;
  v7[2] = 1;
  v7[3] = 1;
  *(_QWORD *)v7 = &std::_Ref_count_obj2<Microsoft::Diagnostics::ETWForwarder>::`vftable';
  std::_Construct_in_place<Microsoft::Diagnostics::ETWForwarder,Microsoft::Diagnostics::ETWTriggerDef &,bool>(
    (Microsoft::Diagnostics::ETWForwarder *)(v7 + 4),
    a2,
    a3);
  *a1 = v7 + 4;
  a1[1] = v7;
  return a1;
}
