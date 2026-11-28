/*
 * XREFs of ??1CCrashDetector@@QEAA@XZ @ 0x1800F8294
 * Callers:
 *     ??1CPickerController@@MEAA@XZ @ 0x1800F7EE0 (--1CPickerController@@MEAA@XZ.c)
 *     ??1HostedApplicationActivationContext@HostedApplicationExperienceManager@@QEAA@XZ @ 0x1801508FC (--1HostedApplicationActivationContext@HostedApplicationExperienceManager@@QEAA@XZ.c)
 *     ??1ComponentUIHostedAppFrame@@EEAA@XZ @ 0x1802A7EB0 (--1ComponentUIHostedAppFrame@@EEAA@XZ.c)
 *     ??1FlowUIBase@@UEAA@XZ @ 0x18030959C (--1FlowUIBase@@UEAA@XZ.c)
 *     ??1CSplashScreenTimer@@EEAA@XZ @ 0x1803474E0 (--1CSplashScreenTimer@@EEAA@XZ.c)
 * Callees:
 *     ??1?$CAutoHandle@PEAX@@QEAA@XZ @ 0x1800B7AF0 (--1-$CAutoHandle@PEAX@@QEAA@XZ.c)
 *     ?StopMonitoring@CCrashDetector@@QEAAXXZ @ 0x1801092F4 (-StopMonitoring@CCrashDetector@@QEAAXXZ.c)
 */

void __fastcall CCrashDetector::~CCrashDetector(void **this)
{
  if ( this[2] )
    CCrashDetector::StopMonitoring((CCrashDetector *)this);
  CAutoHandle<void *>::~CAutoHandle<void *>(this + 1);
  CTSmartObj<CCrashDetector::CHandler *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewMem>>::Release((__int64 (__fastcall ****)(_QWORD, __int64))this);
}
