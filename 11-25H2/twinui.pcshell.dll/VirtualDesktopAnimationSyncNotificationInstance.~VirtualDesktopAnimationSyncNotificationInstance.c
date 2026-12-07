/*
 * XREFs of ??1VirtualDesktopAnimationSyncNotificationInstance@@UEAA@XZ
 * Callers:
 *     ??_GVirtualDesktopAnimationSyncNotificationInstance@@UEAAPEAXI@Z
 * Callees:
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall VirtualDesktopAnimationSyncNotificationInstance::~VirtualDesktopAnimationSyncNotificationInstance(
        RTL_SRWLOCK **this)
{
  RTL_SRWLOCK *v2; // rcx

  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(this + 3);
  v2 = this[2];
  if ( v2 )
  {
    this[2] = 0LL;
    (*((void (__fastcall **)(RTL_SRWLOCK *))v2->Ptr + 2))(v2);
  }
  *((_DWORD *)this + 3) = -1073741823;
}
