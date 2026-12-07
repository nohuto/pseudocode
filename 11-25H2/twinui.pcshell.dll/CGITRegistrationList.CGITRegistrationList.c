/*
 * XREFs of ??0CGITRegistrationList@@QEAA@XZ
 * Callers:
 *     ??0ApplicationViewFilteredCollection@@QEAA@XZ
 *     ??0BroadcastDVRComponent@@QEAA@XZ
 *     ??0CFullScreenManager@@QEAA@XZ
 *     ??0CPerMonitorDesktopVisibilityService@@QEAA@XZ
 *     ??0CShellSnapComponent@@QEAA@XZ
 *     ??0FullScreenPositioner@@QEAA@XZ
 *     ??0MultitaskingViewVisibilityService@@QEAA@XZ
 *     ??0ObservableObjectArray@@QEAA@XZ
 *     ??0TabletModePositionerManager@@QEAA@XZ
 *     ??0ViewPresentationMediator@@QEAA@XZ
 * Callees:
 *     InitializeSRWLock_0
 */

CGITRegistrationList *__fastcall CGITRegistrationList::CGITRegistrationList(CGITRegistrationList *this)
{
  *(_QWORD *)this = 0LL;
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 4) = 0LL;
  *((_QWORD *)this + 5) = 0LL;
  InitializeSRWLock_0((PSRWLOCK)this + 1);
  return this;
}
