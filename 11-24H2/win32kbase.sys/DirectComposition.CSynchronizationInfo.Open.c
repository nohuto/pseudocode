/*
 * XREFs of ?Open@CSynchronizationInfo@DirectComposition@@MEAAJPEAU_WIN32_OPENMETHOD_PARAMETERS@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     EtwTraceDCompSyncInfoBeginDwmLayoutEvent
 *     Feature_SynchronizedLayoutPublicApi__private_IsEnabledDeviceUsageNoInline
 *     UserUnsafeIsProcessDwm
 */

__int64 __fastcall DirectComposition::CSynchronizationInfo::Open(
        DirectComposition::CSynchronizationInfo *this,
        struct _WIN32_OPENMETHOD_PARAMETERS *a2)
{
  __int64 v4; // rdx
  __int64 v5; // r8
  __int64 v6; // r8

  if ( (unsigned int)Feature_SynchronizedLayoutPublicApi__private_IsEnabledDeviceUsageNoInline()
    && (unsigned int)UserUnsafeIsProcessDwm(*((_QWORD *)a2 + 3), v4, v5) )
  {
    EtwTraceDCompSyncInfoBeginDwmLayoutEvent(
      (__int64)this,
      _InterlockedIncrement((volatile signed __int32 *)this + 5),
      v6);
  }
  return 0LL;
}
