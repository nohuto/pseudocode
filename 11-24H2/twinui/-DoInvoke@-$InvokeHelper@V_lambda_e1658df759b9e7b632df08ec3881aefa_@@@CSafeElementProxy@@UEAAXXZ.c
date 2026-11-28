/*
 * XREFs of ?DoInvoke@?$InvokeHelper@V_lambda_e1658df759b9e7b632df08ec3881aefa_@@@CSafeElementProxy@@UEAAXXZ @ 0x180303030
 * Callers:
 *     <none>
 * Callees:
 *     ??$GetElement@VFlowUIBase@@@CSafeElementProxy@@QEAAJPEAPEAVFlowUIBase@@@Z @ 0x180301430 (--$GetElement@VFlowUIBase@@@CSafeElementProxy@@QEAAJPEAPEAVFlowUIBase@@@Z.c)
 *     ?OnEntryAdded@FlowUIBase@@QEAAJPEBURUNNING_SHARE_INFO@@H@Z @ 0x180303878 (-OnEntryAdded@FlowUIBase@@QEAAJPEBURUNNING_SHARE_INFO@@H@Z.c)
 */

int __fastcall CSafeElementProxy::InvokeHelper<_lambda_e1658df759b9e7b632df08ec3881aefa_>::DoInvoke(__int64 a1)
{
  int result; // eax
  void *v3; // rcx
  FlowUIBase *v4; // [rsp+30h] [rbp+8h] BYREF

  v4 = 0LL;
  result = CSafeElementProxy::GetElement<FlowUIBase>(*(_QWORD *)(a1 + 24), (__int64 *)&v4);
  if ( result >= 0 )
    result = FlowUIBase::OnEntryAdded(v4, *(struct _GUID **)(a1 + 8), *(_DWORD *)(a1 + 16));
  v3 = *(void **)(a1 + 32);
  if ( v3 )
    return SetEvent(v3);
  return result;
}
