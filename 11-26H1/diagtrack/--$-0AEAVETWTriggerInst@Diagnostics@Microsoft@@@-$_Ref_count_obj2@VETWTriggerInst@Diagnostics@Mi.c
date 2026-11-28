/*
 * XREFs of ??$?0AEAVETWTriggerInst@Diagnostics@Microsoft@@@?$_Ref_count_obj2@VETWTriggerInst@Diagnostics@Microsoft@@@std@@QEAA@AEAVETWTriggerInst@Diagnostics@Microsoft@@@Z @ 0x1802E7BA4
 * Callers:
 *     ?EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@23@@Z @ 0x1800B32A8 (-EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@23@@Z.c)
 * Callees:
 *     ??0ETWTriggerDef@Diagnostics@Microsoft@@QEAA@AEBV012@@Z @ 0x18008241C (--0ETWTriggerDef@Diagnostics@Microsoft@@QEAA@AEBV012@@Z.c)
 *     ??0ITriggerInst@Diagnostics@Microsoft@@QEAA@AEBV012@@Z @ 0x180083860 (--0ITriggerInst@Diagnostics@Microsoft@@QEAA@AEBV012@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::_Ref_count_obj2<Microsoft::Diagnostics::ETWTriggerInst>::_Ref_count_obj2<Microsoft::Diagnostics::ETWTriggerInst>(
        __int64 a1,
        __int64 a2)
{
  __int64 v4; // rbx
  char v5; // cl

  *(_DWORD *)(a1 + 8) = 1;
  *(_DWORD *)(a1 + 12) = 1;
  *(_QWORD *)a1 = &std::_Ref_count_obj2<Microsoft::Diagnostics::TimeTriggerInst>::`vftable';
  v4 = a1 + 16;
  Microsoft::Diagnostics::ITriggerInst::ITriggerInst(
    (Microsoft::Diagnostics::ITriggerInst *)(a1 + 16),
    (const struct Microsoft::Diagnostics::ITriggerInst *)a2);
  *(_QWORD *)v4 = &Microsoft::Diagnostics::ETWTriggerInst::`vftable';
  Microsoft::Diagnostics::ETWTriggerDef::ETWTriggerDef(
    (Microsoft::Diagnostics::ETWTriggerDef *)(v4 + 928),
    (const struct Microsoft::Diagnostics::ETWTriggerDef *)(a2 + 928));
  v5 = *(_BYTE *)(v4 + 1064) ^ (*(_BYTE *)(a2 + 1064) ^ *(_BYTE *)(v4 + 1064)) & 1;
  *(_BYTE *)(v4 + 1064) = v5;
  *(_BYTE *)(v4 + 1064) = v5 ^ (*(_BYTE *)(a2 + 1064) ^ v5) & 2;
  *(_QWORD *)(v4 + 1072) = *(_QWORD *)(a2 + 1072);
  *(_BYTE *)(v4 + 1080) = *(_BYTE *)(a2 + 1080);
  return a1;
}
