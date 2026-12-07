/*
 * XREFs of ?Release@?$CRefCountedObject@UAPP_NOTIFICATION_DATA@@@@UEAAKXZ
 * Callers:
 *     ?_ScheduleApplicationNotifications@CImmersiveApp@@AEAAXQEBUAPP_CHANGE_INFO@@_K@Z
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_4a1e629a3f6d640c418a20f257a85959___::_CTaskWrapper__lambda_4a1e629a3f6d640c418a20f257a85959___
 * Callees:
 *     ??1APP_NOTIFICATION_DATA@@QEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

__int64 __fastcall CRefCountedObject<APP_NOTIFICATION_DATA>::Release(
        volatile signed __int32 *a1,
        const struct std::nothrow_t *a2)
{
  unsigned __int32 v3; // edi

  v3 = _InterlockedDecrement(a1 + 10);
  if ( !v3 && a1 )
  {
    APP_NOTIFICATION_DATA::~APP_NOTIFICATION_DATA((APP_NOTIFICATION_DATA *)(a1 + 2), a2);
    operator delete((void *)a1, (const struct std::nothrow_t *)0x30);
  }
  return v3;
}
