/*
 * XREFs of ?CreateDwmHandle@CDCompMappedSharedSectionMarshaler@DirectComposition@@MEAAPEAXXZ
 * Callers:
 *     ?EmitUpdateCommands@CSharedSectionMarshaler@DirectComposition@@EEAA_NPEAPEAVCBatch@2@@Z
 *     ?PrivateEmitUpdateCommand@CCrossContainerGuestReadWriteSharedSectionMarshaler@DirectComposition@@AEAA_NPEAPEAVCBatch@2@@Z
 * Callees:
 *     __security_check_cookie
 *     GreLockDwmState
 *     GreUnlockDwmState
 *     ReferenceDwmProcess
 *     UserDereferenceDwmProcess
 */

HANDLE __fastcall DirectComposition::CDCompMappedSharedSectionMarshaler::CreateDwmHandle(PVOID *this)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  _KPROCESS *v4; // rax
  __int64 v5; // rcx
  _KPROCESS *v6; // rbx
  HANDLE Handle; // [rsp+40h] [rbp-48h] BYREF
  _KAPC_STATE ApcState; // [rsp+48h] [rbp-40h] BYREF

  Handle = 0LL;
  GreLockDwmState((__int64)this);
  v4 = (_KPROCESS *)ReferenceDwmProcess(v3, v2);
  v6 = v4;
  if ( v4 )
  {
    memset(&ApcState, 0, sizeof(ApcState));
    KeStackAttachProcess(v4, &ApcState);
    ObOpenObjectByPointer(this[7], 0x80000000, 0LL, 4u, MmSectionObjectType, 1, &Handle);
    KeUnstackDetachProcess(&ApcState);
    UserDereferenceDwmProcess(v6);
  }
  GreUnlockDwmState(v5);
  return Handle;
}
