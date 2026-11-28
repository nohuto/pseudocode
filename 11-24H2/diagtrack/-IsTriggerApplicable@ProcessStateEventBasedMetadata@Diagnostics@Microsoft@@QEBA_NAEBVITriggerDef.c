/*
 * XREFs of ?IsTriggerApplicable@ProcessStateEventBasedMetadata@Diagnostics@Microsoft@@QEBA_NAEBVITriggerDef@23@@Z @ 0x18010D368
 * Callers:
 *     ?SendTriggerWhereApplicable@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@_N111_K@Z @ 0x18016BA50 (-SendTriggerWhereApplicable@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBV-$shared_ptr@VETWTrigger.c)
 *     ?EtwEventCallback@AgentETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@23@@Z @ 0x1802D5440 (-EtwEventCallback@AgentETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@23@@Z.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x180381010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

bool __fastcall Microsoft::Diagnostics::ProcessStateEventBasedMetadata::IsTriggerApplicable(
        Microsoft::Diagnostics::ProcessStateEventBasedMetadata *this,
        const struct Microsoft::Diagnostics::ITriggerDef *a2)
{
  _QWORD *v2; // rsi
  _QWORD *i; // rbx

  v2 = (_QWORD *)*((_QWORD *)this + 3);
  for ( i = (_QWORD *)*((_QWORD *)this + 2);
        i != v2
     && !(*(unsigned __int8 (__fastcall **)(const struct Microsoft::Diagnostics::ITriggerDef *, _QWORD))(*(_QWORD *)a2 + 72LL))(
           a2,
           *i);
        i += 2 )
  {
    ;
  }
  return i != *((_QWORD **)this + 3);
}
