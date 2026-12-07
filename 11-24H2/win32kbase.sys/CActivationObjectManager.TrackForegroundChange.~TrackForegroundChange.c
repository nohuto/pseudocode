/*
 * XREFs of ??1TrackForegroundChange@CActivationObjectManager@@QEAA@XZ
 * Callers:
 *     ?SetForeground@CActivationObjectManager@@AEAAJPEAVCActivationObject@@W4ACTIVATIONOBJECTSTATECHANGE_REASON@@W4ACTIVATION_OBJECT_CONFIG_BEHAVIOR@@PEAVForegroundChangeTracker@1@@Z
 *     ?ZapForeground@CActivationObjectManager@@AEAAXPEAVForegroundChangeTracker@1@@Z
 * Callees:
 *     ??0ActivationObjectDescriptor@CActivationObjectManager@@QEAA@PEBVCActivationObject@@@Z
 */

void __fastcall CActivationObjectManager::TrackForegroundChange::~TrackForegroundChange(
        CActivationObjectManager::TrackForegroundChange *this,
        __int64 a2,
        __int64 a3)
{
  __int64 v3; // rbx
  __int64 UserSessionState; // rax
  CActivationObjectManager::ActivationObjectDescriptor *v5; // rax
  _BYTE v6[40]; // [rsp+20h] [rbp-28h] BYREF

  v3 = *(_QWORD *)this;
  UserSessionState = W32GetUserSessionState(this, a2, a3);
  v5 = CActivationObjectManager::ActivationObjectDescriptor::ActivationObjectDescriptor(
         (CActivationObjectManager::ActivationObjectDescriptor *)v6,
         *(PEPROCESS **)(*(_QWORD *)(UserSessionState + 20040) + 32LL));
  *(_OWORD *)v3 = *(_OWORD *)v5;
  *(_QWORD *)(v3 + 16) = *((_QWORD *)v5 + 2);
}
