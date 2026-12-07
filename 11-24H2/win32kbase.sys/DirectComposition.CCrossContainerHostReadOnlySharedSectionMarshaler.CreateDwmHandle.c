/*
 * XREFs of ?CreateDwmHandle@CCrossContainerHostReadOnlySharedSectionMarshaler@DirectComposition@@EEAAPEAXXZ
 * Callers:
 *     ?EmitUpdateCommands@CCrossContainerHostReadOnlySharedSectionMarshaler@DirectComposition@@EEAA_NPEAPEAVCBatch@2@@Z
 * Callees:
 *     __security_check_cookie
 *     DCompositionIsVailContainer
 *     DirectComposition::TryOpenSharedSectionAndGetUserModeHandle
 *     GreLockDwmState
 *     GreUnlockDwmState
 *     ReferenceDwmProcess
 *     UserDereferenceDwmProcess
 */

HANDLE __fastcall DirectComposition::CCrossContainerHostReadOnlySharedSectionMarshaler::CreateDwmHandle(
        DirectComposition::CCrossContainerHostReadOnlySharedSectionMarshaler *this,
        __int64 a2)
{
  HANDLE UserModeHandle; // rbx
  __int64 v4; // rcx
  __int64 v6; // rdx
  __int64 v7; // rcx
  _KPROCESS *v8; // rax
  __int64 v9; // rcx
  _KPROCESS *v10; // rdi
  _KAPC_STATE ApcState; // [rsp+20h] [rbp-48h] BYREF

  UserModeHandle = 0LL;
  if ( (unsigned int)DCompositionIsVailContainer((__int64)this, a2) )
  {
    return 0LL;
  }
  GreLockDwmState(v4);
  v8 = (_KPROCESS *)ReferenceDwmProcess(v7, v6);
  v10 = v8;
  if ( v8 )
  {
    memset(&ApcState, 0, sizeof(ApcState));
    KeStackAttachProcess(v8, &ApcState);
    UserModeHandle = DirectComposition::TryOpenSharedSectionAndGetUserModeHandle(
                       (unsigned int *)this + 18,
                       (unsigned int *)this + 22,
                       (PVOID *)this + 7);
    KeUnstackDetachProcess(&ApcState);
    UserDereferenceDwmProcess(v10);
  }
  GreUnlockDwmState(v9);
  return UserModeHandle;
}
