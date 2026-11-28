/*
 * XREFs of ?CreateOneSettingsConfig@?$DynamicConfig@E@Diagnostics@Microsoft@@SA?AV123@AEBEV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x18011E3E0
 * Callers:
 *     ??0EscalationWorkItem@Diagnostics@Microsoft@@QEAA@AEBV?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@$$QEAV?$vector@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@@2@@4@$$QEAV?$function@$$A6AXJ@Z@4@VActionExecutionType@12@AEBV?$shared_ptr@VEscalationWorkItemOverrides@Diagnostics@Microsoft@@@4@@Z @ 0x18011E278 (--0EscalationWorkItem@Diagnostics@Microsoft@@QEAA@AEBV-$shared_ptr@VScenarioInst@Diagnostics@Mic.c)
 *     ??0AotSlot@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802E1B80 (--0AotSlot@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0ETWConsumer@Diagnostics@Microsoft@@QEAA@AEAVHeartBeat@12@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBU_GUID@@PEAVThrottleMonitor@12@@Z @ 0x1802E803C (--0ETWConsumer@Diagnostics@Microsoft@@QEAA@AEAVHeartBeat@12@V-$basic_string_view@_WU-$char_trait.c)
 * Callees:
 *     ??0?$DynamicConfig@E@Diagnostics@Microsoft@@QEAA@EV?$array@VDynamicConfigInitOrder@Diagnostics@Microsoft@@$02@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@4@1_N12@Z @ 0x18011F980 (--0-$DynamicConfig@E@Diagnostics@Microsoft@@QEAA@EV-$array@VDynamicConfigInitOrder@Diagnostics@M.c)
 */

__int64 __fastcall Microsoft::Diagnostics::DynamicConfig<unsigned char>::CreateOneSettingsConfig(
        __int64 a1,
        _BYTE *a2,
        __int128 *a3)
{
  __int64 *v6; // r8
  __int64 *v7; // rdx
  __int128 v8; // xmm0
  int v10; // [rsp+40h] [rbp+7h] BYREF
  int v11; // [rsp+44h] [rbp+Bh]
  _QWORD v12[2]; // [rsp+60h] [rbp+27h] BYREF
  _QWORD v13[2]; // [rsp+70h] [rbp+37h] BYREF
  __int128 v14; // [rsp+80h] [rbp+47h]

  v11 = HIDWORD(a1);
  v10 = 2;
  if ( Microsoft::Diagnostics::DynamicConfig<unsigned char>::m_forceOneSettingsConfigsToLocal )
    v10 = 196608;
  v6 = &qword_180487928;
  v7 = &qword_180487928;
  if ( (unsigned __int64)qword_180487940 > 7 )
  {
    v7 = (__int64 *)qword_180487928;
    v6 = (__int64 *)qword_180487928;
  }
  v8 = *a3;
  v12[1] = qword_180487938;
  v13[1] = qword_180487938;
  v12[0] = v7;
  LOBYTE(v7) = *a2;
  v13[0] = v6;
  v14 = v8;
  LOWORD(v11) = 3;
  Microsoft::Diagnostics::DynamicConfig<unsigned char>::DynamicConfig<unsigned char>(
    a1,
    (_DWORD)v7,
    (unsigned int)&v10,
    (unsigned int)v13,
    (__int64)v12);
  return a1;
}
