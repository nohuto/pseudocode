/*
 * XREFs of ??$?0$$V@?$_Ref_count_obj2@VTimeTriggerInst@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x1802E5BBC
 * Callers:
 *     ?CreateTriggerInst@ITriggerInst@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@VTriggerType@23@@Z @ 0x1800812E8 (-CreateTriggerInst@ITriggerInst@Diagnostics@Microsoft@@SA-AV-$shared_ptr@VITriggerInst@Diagnosti.c)
 * Callees:
 *     ??0ITriggerInst@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800816C4 (--0ITriggerInst@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0TimeTriggerDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180100C8C (--0TimeTriggerDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     memset_0 @ 0x1801FF960 (memset_0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::_Ref_count_obj2<Microsoft::Diagnostics::TimeTriggerInst>::_Ref_count_obj2<Microsoft::Diagnostics::TimeTriggerInst>(
        __int64 a1)
{
  __int64 v2; // rbx
  __int64 v3; // rdx
  __int64 v4; // r8

  *(_DWORD *)(a1 + 8) = 1;
  *(_DWORD *)(a1 + 12) = 1;
  *(_QWORD *)a1 = &std::_Ref_count_obj2<Microsoft::Diagnostics::TimeTriggerInst>::`vftable';
  v2 = a1 + 16;
  memset_0((void *)(a1 + 16), 0, 0x440uLL);
  Microsoft::Diagnostics::ITriggerInst::ITriggerInst((LARGE_INTEGER *)v2);
  *(_QWORD *)v2 = &Microsoft::Diagnostics::TimeTriggerInst::`vftable';
  Microsoft::Diagnostics::TimeTriggerDef::TimeTriggerDef((Microsoft::Diagnostics::TimeTriggerDef *)(v2 + 928), v3, v4);
  *(GUID *)(v2 + 1024) = GUID_NULL;
  *(_QWORD *)(v2 + 1040) = 0LL;
  *(_QWORD *)(v2 + 1048) = 0LL;
  *(_QWORD *)(v2 + 1056) = 0LL;
  *(_QWORD *)(v2 + 1064) = 0LL;
  *(_QWORD *)(v2 + 1072) = 0LL;
  *(_QWORD *)(v2 + 1080) = 0LL;
  return a1;
}
