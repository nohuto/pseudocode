/*
 * XREFs of ?IsTriggerApplicable@ProcessStateEventBasedMetadata@Diagnostics@Microsoft@@QEBA_NAEBVITriggerDef@23@@Z @ 0x18015B8EC
 * Callers:
 *     ?EtwEventCallback@AgentETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@23@@Z @ 0x1802F5750 (-EtwEventCallback@AgentETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@23@@Z.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

bool __fastcall Microsoft::Diagnostics::ProcessStateEventBasedMetadata::IsTriggerApplicable(
        Microsoft::Diagnostics::ProcessStateEventBasedMetadata *this,
        const struct Microsoft::Diagnostics::ITriggerDef *a2)
{
  _QWORD *v2; // rbx
  _QWORD *v4; // rsi

  v2 = (_QWORD *)*((_QWORD *)this + 2);
  v4 = (_QWORD *)*((_QWORD *)this + 3);
  while ( v2 != v4
       && !(*(unsigned __int8 (__fastcall **)(const struct Microsoft::Diagnostics::ITriggerDef *, _QWORD))(*(_QWORD *)a2 + 72LL))(
             a2,
             *v2) )
    v2 += 2;
  return v2 != *((_QWORD **)this + 3);
}
