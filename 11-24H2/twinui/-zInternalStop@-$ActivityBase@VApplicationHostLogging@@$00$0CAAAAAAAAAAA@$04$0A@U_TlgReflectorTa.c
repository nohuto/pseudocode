/*
 * XREFs of ?zInternalStop@?$ActivityBase@VApplicationHostLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x1800AE194
 * Callers:
 *     ?StopActivity@ActivationWorkerThread@ApplicationHostTelemetry@@MEAAXXZ @ 0x180155EB0 (-StopActivity@ActivationWorkerThread@ApplicationHostTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@HandleViewCreated@ApplicationHostTelemetry@@MEAAXXZ @ 0x1801560E0 (-StopActivity@HandleViewCreated@ApplicationHostTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@HandleViewDestroyed@ApplicationHostTelemetry@@MEAAXXZ @ 0x180156310 (-StopActivity@HandleViewDestroyed@ApplicationHostTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@OnClientWindowReadyForPresentationChanged@ApplicationHostTelemetry@@MEAAXXZ @ 0x180156540 (-StopActivity@OnClientWindowReadyForPresentationChanged@ApplicationHostTelemetry@@MEAAXXZ.c)
 * Callees:
 *     ?LockExclusive@?$ActivityBase@VApplicationHostLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x1800AE1D8 (-LockExclusive@-$ActivityBase@VApplicationHostLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTa.c)
 */

void __fastcall wil::ActivityBase<ApplicationHostLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStop(
        __int64 a1)
{
  RTL_SRWLOCK *v2; // rcx
  PSRWLOCK SRWLock; // [rsp+30h] [rbp+8h] BYREF

  wil::ActivityBase<ApplicationHostLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
    a1,
    &SRWLock);
  v2 = SRWLock;
  **(_DWORD **)(a1 + 272) = 2;
  if ( v2 )
    ReleaseSRWLockExclusive(v2);
}
