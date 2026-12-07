/*
 * XREFs of CrmGlobalsCleanup
 * Callers:
 *     PsmCrmCleanup
 * Callees:
 *     CempLockAcquireExclusive
 *     CrmGlobalsCleanupCrmRegistrations
 *     CrmGlobalsCleanupTelemetry
 *     CrmGlobalsCleanupWorkers
 *     CrmGlobalsRegistrationRemoveAll
 *     TlgUnregisterAggregateProvider
 */

void CrmGlobalsCleanup()
{
  RPC_BINDING_VECTOR *BindingVector; // [rsp+30h] [rbp+8h] BYREF

  BindingVector = ::BindingVector;
  if ( ::BindingVector )
  {
    RpcEpUnregister(&unk_1800BFAD0, ::BindingVector, 0LL);
    RpcBindingVectorFree(&BindingVector);
    RpcServerUnregisterIf(&unk_1800BFAD0, 0LL, 0);
  }
  CrmGlobalsCleanupTelemetry((__int64)&CrmGlobals);
  CrmGlobalsCleanupCrmRegistrations((__int64)&CrmGlobals);
  CrmGlobalsRegistrationRemoveAll();
  if ( hObject )
  {
    CempLockAcquireExclusive((__int64)&stru_1800EAB08);
    SetEvent(hObject);
    dword_1800EAB10 = 0;
    RtlReleaseSRWLockExclusive(&stru_1800EAB08);
  }
  CrmGlobalsCleanupWorkers((__int64)&CrmGlobals);
  TlgUnregisterAggregateProvider();
  if ( hObject )
  {
    CloseHandle(hObject);
  }
}
