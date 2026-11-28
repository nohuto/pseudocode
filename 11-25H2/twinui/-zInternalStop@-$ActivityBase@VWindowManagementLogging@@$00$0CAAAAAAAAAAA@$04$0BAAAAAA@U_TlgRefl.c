/*
 * XREFs of ?zInternalStop@?$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x1800B9FB8
 * Callers:
 *     ?Stop@TransitionCoordinationActivity@TransitionCoordinatorTelemetry@@QEAAXW4StopCoordinationReason@2@@Z @ 0x180361E14 (-Stop@TransitionCoordinationActivity@TransitionCoordinatorTelemetry@@QEAAXW4StopCoordinationReas.c)
 *     ?StopActivity@TransitionCoordinationActivity@TransitionCoordinatorTelemetry@@MEAAXXZ @ 0x180362080 (-StopActivity@TransitionCoordinationActivity@TransitionCoordinatorTelemetry@@MEAAXXZ.c)
 * Callees:
 *     <none>
 */

// Hidden C++ exception states: #wind=1
void __fastcall wil::ActivityBase<WindowManagementLogging,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::zInternalStop(
        __int64 a1)
{
  RTL_SRWLOCK *v2; // rbx
  RTL_SRWLOCK *v3; // rbx
  PSRWLOCK *p_SRWLock; // rax
  char v5; // di
  PSRWLOCK SRWLock; // [rsp+30h] [rbp+8h] BYREF
  PSRWLOCK v7; // [rsp+38h] [rbp+10h] BYREF

  LODWORD(SRWLock) = 0;
  v2 = *(RTL_SRWLOCK **)(a1 + 280);
  if ( v2 )
  {
    v3 = v2 + 33;
    AcquireSRWLockExclusive(v3);
    p_SRWLock = &v7;
    v5 = 1;
  }
  else
  {
    p_SRWLock = &SRWLock;
    v3 = 0LL;
    v5 = 2;
  }
  *p_SRWLock = 0LL;
  if ( (v5 & 2) != 0 )
  {
    v5 &= ~2u;
    if ( SRWLock )
      ReleaseSRWLockExclusive(SRWLock);
  }
  if ( (v5 & 1) != 0 && v7 )
    ReleaseSRWLockExclusive(v7);
  **(_DWORD **)(a1 + 272) = 2;
  if ( v3 )
    ReleaseSRWLockExclusive(v3);
}
