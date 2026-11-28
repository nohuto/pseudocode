/*
 * XREFs of ?IsScenarioTrigger@ScenarioManager@Diagnostics@Microsoft@@QEAA_NAEBVITriggerInst@23@@Z @ 0x18003CFB8
 * Callers:
 *     ?AgentEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEBV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@_N@Z @ 0x18016A8CC (-AgentEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEBV-$shared_ptr@VETWTriggerInst@Dia.c)
 *     ?ProcessEtwTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAUEtwCallBackContext@23@AEAV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@AEAUCEventInformation@TdhTools@Performance@@AEA_N_N@Z @ 0x18016AEAC (-ProcessEtwTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAUEtwCallBackContext@23@AEAV-$share.c)
 * Callees:
 *     ??8ETWTriggerDef@Diagnostics@Microsoft@@UEBA_NAEBVITriggerDef@12@@Z @ 0x18003D300 (--8ETWTriggerDef@Diagnostics@Microsoft@@UEBA_NAEBVITriggerDef@12@@Z.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800A80B0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18037F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall Microsoft::Diagnostics::ScenarioManager::IsScenarioTrigger(
        Microsoft::Diagnostics::ScenarioManager *this,
        const struct Microsoft::Diagnostics::ITriggerInst *a2)
{
  const struct Microsoft::Diagnostics::ITriggerInst *v2; // rbx
  __int64 v3; // rsi
  struct _Mtx_internal_imp_t *v4; // r12
  char v5; // r14
  __int64 v6; // r15
  const struct Microsoft::Diagnostics::ITriggerInst *v7; // rdi
  char v9; // bl
  __int64 v10; // r8
  __int64 v11; // rax
  __int64 v12; // rdx
  __int64 (__fastcall *v13)(__int64, __int64); // rax
  __int64 v14; // rcx
  char v15; // al

  v7 = a2;
  if ( !*((_BYTE *)a2 + 289) )
  {
    v13 = (__int64 (__fastcall *)(__int64, __int64))_o_terminate(this);
    goto LABEL_17;
  }
  if ( *((_BYTE *)a2 + 290) >= 2u )
    return 0;
  v4 = (Microsoft::Diagnostics::ScenarioManager *)((char *)this + 144);
  std::_Mutex_base::lock((Microsoft::Diagnostics::ScenarioManager *)((char *)this + 144));
  v5 = 1;
  v9 = *((_BYTE *)v7 + 697) & 4;
  v3 = (*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ITriggerInst *))(*(_QWORD *)v7 + 120LL))(v7);
  v10 = 2
      * ((*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v3 + 96LL))(v3) & *(_QWORD *)((_BYTE *)this
                                                                                     + (v9 != 0 ? 0x40 : 0)
                                                                                     + 272));
  v11 = *(_QWORD *)((char *)this + (v9 != 0 ? 0x40 : 0) + 248);
  v7 = *(const struct Microsoft::Diagnostics::ITriggerInst **)(v11 + 8 * v10 + 8);
  v6 = v9 != 0 ? 0x40 : 0;
  if ( v7 == *(const struct Microsoft::Diagnostics::ITriggerInst **)((char *)this + v6 + 232) )
  {
LABEL_10:
    v7 = 0LL;
  }
  else
  {
    v2 = *(const struct Microsoft::Diagnostics::ITriggerInst **)(v11 + 8 * v10);
    while ( 1 )
    {
      v12 = *((_QWORD *)v7 + 2);
      v13 = *(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v3 + 72LL);
      v14 = v3;
      if ( v13 == Microsoft::Diagnostics::ETWTriggerDef::operator== )
        v15 = Microsoft::Diagnostics::ETWTriggerDef::operator==(v3, v12);
      else
LABEL_17:
        v15 = v13(v14, v12);
      if ( v15 )
        break;
      if ( v7 == v2 )
        goto LABEL_10;
      v7 = (const struct Microsoft::Diagnostics::ITriggerInst *)*((_QWORD *)v7 + 1);
    }
  }
  if ( !v7 || v7 == *(const struct Microsoft::Diagnostics::ITriggerInst **)((char *)this + v6 + 232) )
    v5 = 0;
  _Mtx_unlock(v4);
  return v5;
}
