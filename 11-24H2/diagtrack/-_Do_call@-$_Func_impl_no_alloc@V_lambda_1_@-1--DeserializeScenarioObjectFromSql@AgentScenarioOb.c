/*
 * XREFs of ?_Do_call@?$_Func_impl_no_alloc@V_lambda_1_@?1??DeserializeScenarioObjectFromSql@AgentScenarioObjectStorage@Diagnostics@Microsoft@@UEBAXVScenarioDbObjectType@45@_KAEAVIScenarioSerializable@45@@Z@XAEAVJsonBuilder@@@std@@EEAAXAEAVJsonBuilder@@@Z @ 0x1801F8D90
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x180381010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

BOOL __fastcall __Do_call____Func_impl_no_alloc_V_lambda_1___1__DeserializeScenarioObjectFromSql_AgentScenarioObjectStorage_Diagnostics_Microsoft__UEBAXVScenarioDbObjectType_45__KAEAVIScenarioSerializable_45__Z_XAEAVJsonBuilder___std__EEAAXAEAVJsonBuilder___Z(
        __int64 a1,
        __int64 a2)
{
  __int64 v4; // [rsp+20h] [rbp-18h] BYREF
  int v5; // [rsp+28h] [rbp-10h]

  v5 = 0;
  v4 = a2;
  (*(void (__fastcall **)(_QWORD, __int64, __int64 *))(**(_QWORD **)(a1 + 8) + 40LL))(*(_QWORD *)(a1 + 8), a2, &v4);
  return _SetEvent___event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_exception_policy_3__wil__QEBAXXZ(*(HANDLE **)(a1 + 16));
}
