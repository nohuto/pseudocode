/*
 * XREFs of ?CreateOneSettingsConfig@?$DynamicConfig@E@Diagnostics@Microsoft@@SA?AV123@AEBEV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x18014388C
 * Callers:
 *     ??0EscalationWorkItem@Diagnostics@Microsoft@@QEAA@AEBV?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@$$QEAV?$vector@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@@2@@4@$$QEAV?$function@$$A6AXJ@Z@4@VActionExecutionType@12@AEBV?$shared_ptr@VEscalationWorkItemOverrides@Diagnostics@Microsoft@@@4@@Z @ 0x180286014 (--0EscalationWorkItem@Diagnostics@Microsoft@@QEAA@AEBV-$shared_ptr@VScenarioInst@Diagnostics@Mic.c)
 *     ??0AotSlot@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802B3450 (--0AotSlot@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0ETWConsumer@Diagnostics@Microsoft@@QEAA@AEAVHeartBeat@12@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBU_GUID@@PEAVThrottleMonitor@12@@Z @ 0x1802BCD50 (--0ETWConsumer@Diagnostics@Microsoft@@QEAA@AEAVHeartBeat@12@V-$basic_string_view@_WU-$char_trait.c)
 * Callees:
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ??0?$DynamicConfig@E@Diagnostics@Microsoft@@QEAA@EV?$array@VDynamicConfigInitOrder@Diagnostics@Microsoft@@$02@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@4@1_N12@Z @ 0x180143980 (--0-$DynamicConfig@E@Diagnostics@Microsoft@@QEAA@EV-$array@VDynamicConfigInitOrder@Diagnostics@M.c)
 */

__int64 __fastcall Microsoft::Diagnostics::DynamicConfig<unsigned char>::CreateOneSettingsConfig(__int64 a1, _BYTE *a2)
{
  __int64 v4; // rax
  __int128 *v5; // r8
  __int128 v6; // xmm0
  int v7; // edx
  __int16 v8; // r10
  __int16 v9; // r11
  __int128 v11; // [rsp+40h] [rbp-58h] BYREF
  _QWORD v12[4]; // [rsp+50h] [rbp-48h] BYREF
  __int128 v13; // [rsp+70h] [rbp-28h]
  __int128 v14; // [rsp+80h] [rbp-18h] BYREF

  *(_QWORD *)&v11 = a1;
  v4 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)&qword_180472898);
  v6 = *v5;
  v7 = v4;
  *(_QWORD *)&v11 = v4;
  v12[1] = xmmword_1804728A8;
  *((_QWORD *)&v11 + 1) = xmmword_1804728A8;
  v12[0] = v4;
  LOBYTE(v7) = *a2;
  v13 = v6;
  v14 = v11;
  LOWORD(v11) = v8;
  WORD1(v11) = v9;
  WORD2(v11) = 3;
  Microsoft::Diagnostics::DynamicConfig<unsigned char>::DynamicConfig<unsigned char>(
    a1,
    v7,
    (unsigned int)&v11,
    (unsigned int)v12,
    (__int64)&v14);
  return a1;
}
