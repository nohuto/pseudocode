/*
 * XREFs of ??0KLockThisShared@@QEAA@AEAVKPushLockBase@@@Z
 * Callers:
 *     ?CoalesceFilterAttachDuringBoot@BindRules@Ndis@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAUBindStack@2@@Z
 *     ?Ioctl@KnobNamespace@@SAJ_NKKKPEAX1PEAK@Z
 *     ?ndisMpHookGetHook@@YA?AV?$KRundownPtr@$$CBUNDIS_MINIPORT_HOOK_PROVIDER_INFO@@@@W4_NDIS_MINIPORT_HOOK_DRIVER_TYPE@@@Z
 *     _lambda_1b37a015b038c0fb9460a3d4ca11395f_::_lambda_invoker_cdecl_
 *     ndisDmaTelemetryBucketizeTimeInUs
 *     NdisRegisterUserThreadExitCallback
 * Callees:
 *     ?AcquireShared@KLockHolder@@QEAAXXZ
 */

KLockThisShared *__fastcall KLockThisShared::KLockThisShared(KLockThisShared *this, struct KPushLockBase *a2)
{
  this->m_State = Unlocked;
  this->m_Lock = a2;
  this->m_Region.m_Entered = 0;
  KLockHolder::AcquireShared(this);
  return this;
}
