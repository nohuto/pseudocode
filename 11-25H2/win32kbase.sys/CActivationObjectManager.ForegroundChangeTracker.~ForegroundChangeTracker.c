/*
 * XREFs of ??1ForegroundChangeTracker@CActivationObjectManager@@QEAA@XZ
 * Callers:
 *     ?ConfigureActivationObject@CActivationObjectManager@@QEAAJAEBU_LUID@@W4ACTIVATIONOBJECTSTATECHANGE_REASON@@W4ACTIVATION_OBJECT_CONFIG_BEHAVIOR@@W4ACTIVATION_OBJECT_STATE@@3@Z
 *     ?DestroyActivationObject@CActivationObjectManager@@QEAAJAEBU_LUID@@@Z
 *     ?OnThreadTermination@CActivationObjectManager@@QEAAXXZ
 *     ?SetForegroundRedirectionLuid@CActivationObjectManager@@QEAAJAEBU_LUID@@0@Z
 * Callees:
 *     ?ClearClip@CCursorClip@@QEAAXXZ
 *     ?ContainerConnected@CIVChannel@@SA_NK@Z
 *     EtwTraceFocusChange
 *     EtwTraceFocusedProcessChange
 *     isRootPartition
 *     MarkQueuesForKeyStateUpdate
 */

void __fastcall CActivationObjectManager::ForegroundChangeTracker::~ForegroundChangeTracker(
        CActivationObjectManager::ForegroundChangeTracker *this)
{
  __int64 v2; // rcx
  __int64 v3; // rdx
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 UserSessionState; // rax
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // rax

  if ( *((_DWORD *)this + 8) != *((_DWORD *)this + 2) || *((_DWORD *)this + 9) != *((_DWORD *)this + 3) )
  {
    EtwTraceFocusChange(*((unsigned int *)this + 7), *((_DWORD *)this + 1));
    v2 = *((unsigned int *)this + 6);
    v3 = *(unsigned int *)this;
    if ( (_DWORD)v2 != (_DWORD)v3 )
    {
      EtwTraceFocusedProcessChange(v2, v3);
      if ( isRootPartition(v5, v4, v6) )
      {
        UserSessionState = W32GetUserSessionState(v2, v3);
        CIVChannel::ContainerConnected(*(unsigned int *)(*(_QWORD *)(UserSessionState + 13944) + 1272LL), v8, v9);
      }
    }
    v10 = W32GetUserSessionState(v2, v3);
    CCursorClip::ClearClip(*(CCursorClip **)(v10 + 37424));
    MarkQueuesForKeyStateUpdate(0LL, 0LL, 0);
  }
}
