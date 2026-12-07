/*
 * XREFs of ??0TrackForegroundChange@CActivationObjectManager@@QEAA@PEAVForegroundChangeTracker@1@@Z
 * Callers:
 *     ?SetForeground@CActivationObjectManager@@AEAAJPEAVCActivationObject@@W4ACTIVATIONOBJECTSTATECHANGE_REASON@@W4ACTIVATION_OBJECT_CONFIG_BEHAVIOR@@PEAVForegroundChangeTracker@1@@Z
 *     ?ZapForeground@CActivationObjectManager@@AEAAXPEAVForegroundChangeTracker@1@@Z
 * Callees:
 *     ??0ActivationObjectDescriptor@CActivationObjectManager@@QEAA@PEBVCActivationObject@@@Z
 */

CActivationObjectManager::TrackForegroundChange *__fastcall CActivationObjectManager::TrackForegroundChange::TrackForegroundChange(
        CActivationObjectManager::TrackForegroundChange *this,
        struct CActivationObjectManager::ForegroundChangeTracker *a2,
        __int64 a3)
{
  __int64 UserSessionState; // rax
  CActivationObjectManager::ActivationObjectDescriptor *v6; // rax
  __int64 v7; // xmm1_8
  CActivationObjectManager::TrackForegroundChange *result; // rax
  _BYTE v9[40]; // [rsp+20h] [rbp-28h] BYREF

  *(_QWORD *)this = a2;
  UserSessionState = W32GetUserSessionState(this, a2, a3);
  v6 = CActivationObjectManager::ActivationObjectDescriptor::ActivationObjectDescriptor(
         (CActivationObjectManager::ActivationObjectDescriptor *)v9,
         *(PEPROCESS **)(*(_QWORD *)(UserSessionState + 20040) + 32LL));
  *(_OWORD *)((char *)a2 + 24) = *(_OWORD *)v6;
  v7 = *((_QWORD *)v6 + 2);
  result = this;
  *((_QWORD *)a2 + 5) = v7;
  return result;
}
