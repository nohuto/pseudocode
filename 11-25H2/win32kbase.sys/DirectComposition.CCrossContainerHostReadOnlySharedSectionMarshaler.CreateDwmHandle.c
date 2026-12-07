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
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // r9
  __int64 v9; // rdx
  __int64 v10; // rcx
  _KPROCESS *v11; // rax
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // r9
  _KPROCESS *v16; // rdi
  _KAPC_STATE ApcState; // [rsp+20h] [rbp-48h] BYREF

  UserModeHandle = 0LL;
  if ( (unsigned int)DCompositionIsVailContainer((__int64)this, a2) )
  {
    return 0LL;
  }
  GreLockDwmState(v5, v4, v6, v7);
  v11 = (_KPROCESS *)ReferenceDwmProcess(v10, v9);
  v16 = v11;
  if ( v11 )
  {
    memset(&ApcState, 0, sizeof(ApcState));
    KeStackAttachProcess(v11, &ApcState);
    UserModeHandle = DirectComposition::TryOpenSharedSectionAndGetUserModeHandle(
                       (unsigned int *)this + 18,
                       (unsigned int *)this + 22,
                       (PVOID *)this + 7);
    KeUnstackDetachProcess(&ApcState);
    UserDereferenceDwmProcess(v16);
  }
  GreUnlockDwmState(v13, v12, v14, v15);
  return UserModeHandle;
}
