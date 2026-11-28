/*
 * XREFs of ?DoInvoke@?$InvokeHelper@V_lambda_4e239b8c8083f506d797fbe2a4d5eb3c_@@@CSafeElementProxy@@UEAAXXZ @ 0x180301DB0
 * Callers:
 *     <none>
 * Callees:
 *     ??$GetElement@VFlowUIBase@@@CSafeElementProxy@@QEAAJPEAPEAVFlowUIBase@@@Z @ 0x180300230 (--$GetElement@VFlowUIBase@@@CSafeElementProxy@@QEAAJPEAPEAVFlowUIBase@@@Z.c)
 *     ?OnEntryRemoved@FlowUIBase@@QEAAJAEBU_GUID@@@Z @ 0x180302934 (-OnEntryRemoved@FlowUIBase@@QEAAJAEBU_GUID@@@Z.c)
 */

int __fastcall CSafeElementProxy::InvokeHelper<_lambda_4e239b8c8083f506d797fbe2a4d5eb3c_>::DoInvoke(__int64 a1)
{
  int result; // eax
  void *v3; // rcx
  FlowUIBase *v4; // [rsp+30h] [rbp+8h] BYREF

  v4 = 0LL;
  result = CSafeElementProxy::GetElement<FlowUIBase>(*(_QWORD *)(a1 + 24), (__int64 *)&v4);
  if ( result >= 0 )
    result = FlowUIBase::OnEntryRemoved(v4, (const struct _GUID *)(a1 + 8));
  v3 = *(void **)(a1 + 32);
  if ( v3 )
    return SetEvent(v3);
  return result;
}
