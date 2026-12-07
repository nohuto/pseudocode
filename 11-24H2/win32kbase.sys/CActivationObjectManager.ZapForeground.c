/*
 * XREFs of ?ZapForeground@CActivationObjectManager@@AEAAXPEAVForegroundChangeTracker@1@@Z
 * Callers:
 *     ?ConfigureActivationObject@CActivationObjectManager@@QEAAJAEBU_LUID@@W4ACTIVATIONOBJECTSTATECHANGE_REASON@@W4ACTIVATION_OBJECT_CONFIG_BEHAVIOR@@W4ACTIVATION_OBJECT_STATE@@3@Z
 *     ?DestroyActivationObject@CActivationObjectManager@@QEAAJAEBU_LUID@@@Z
 *     ?OnThreadTermination@CActivationObjectManager@@QEAAXXZ
 * Callees:
 *     ??0TrackForegroundChange@CActivationObjectManager@@QEAA@PEAVForegroundChangeTracker@1@@Z
 *     ??1TrackForegroundChange@CActivationObjectManager@@QEAA@XZ
 *     ?NotifySystemSateChanged@CActivationObjectManager@@AEBAXPEBVCActivationObject@@W4ACTIVATION_OBJECT_NOTIFICATION_ACTION@@U_tagActivationObjectNotificationForegroundData@@@Z
 *     ForegroundBoost::_anonymous_namespace_::_SetForegroundPriority
 *     PostEvent
 */

void __fastcall CActivationObjectManager::ZapForeground(
        CActivationObjectManager *this,
        struct CActivationObjectManager::ForegroundChangeTracker *a2,
        __int64 a3)
{
  __int64 v4; // rdi
  __int64 v5; // rbx
  __int64 *ThreadWin32Thread; // rax
  __int64 v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // r8
  _BYTE v10[20]; // [rsp+30h] [rbp-40h]
  __int128 v11; // [rsp+50h] [rbp-20h] BYREF
  __int64 v12; // [rsp+60h] [rbp-10h]
  int v13; // [rsp+68h] [rbp-8h]
  char v14; // [rsp+80h] [rbp+10h] BYREF

  CActivationObjectManager::TrackForegroundChange::TrackForegroundChange(
    (CActivationObjectManager::TrackForegroundChange *)&v14,
    a2,
    a3);
  v4 = *((_QWORD *)this + 4);
  *(_DWORD *)(v4 + 56) &= ~4u;
  *((_QWORD *)this + 4) = 0LL;
  v5 = 0LL;
  ThreadWin32Thread = (__int64 *)PsGetThreadWin32Thread(*(_QWORD *)(v4 + 32));
  if ( ThreadWin32Thread )
  {
    v5 = *ThreadWin32Thread;
  }
  ForegroundBoost::_anonymous_namespace_::_SetForegroundPriority(*(_QWORD *)(v5 + 464), 0LL, 8LL);
  PostEvent(*(_QWORD *)(v4 + 72), 0LL, 6LL, 0LL, 0LL);
  *(_DWORD *)v10 = 0;
  *(_OWORD *)&v10[4] = *(unsigned __int64 *)(v4 + 40);
  v12 = 0LL;
  v11 = *(_OWORD *)v10;
  v13 = 0;
  CActivationObjectManager::NotifySystemSateChanged(v7, v4, 3LL, (unsigned int *)&v11);
  CActivationObjectManager::TrackForegroundChange::~TrackForegroundChange(
    (CActivationObjectManager::TrackForegroundChange *)&v14,
    v8,
    v9);
}
