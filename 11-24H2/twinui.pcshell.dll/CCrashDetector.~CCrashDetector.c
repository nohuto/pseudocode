/*
 * XREFs of ??1CCrashDetector@@QEAA@XZ
 * Callers:
 *     ??1?$unique_ptr@VCCrashDetector@@U?$default_delete@VCCrashDetector@@@std@@@std@@QEAA@XZ
 *     ??1CApplicationFrameService@@UEAA@XZ
 * Callees:
 *     ??1?$CAutoHandle@PEAX@@QEAA@XZ
 *     ??1?$unique_ptr@VIUndockedSearchAppExperienceManagerConfig@@U?$default_delete@VIUndockedSearchAppExperienceManagerConfig@@@wistd@@@wistd@@QEAA@XZ
 *     ?StopMonitoring@CCrashDetector@@QEAAXXZ
 */

void __fastcall CCrashDetector::~CCrashDetector(void **this)
{
  if ( this[2] )
  {
    CCrashDetector::StopMonitoring((CCrashDetector *)this);
  }
  CAutoHandle<void *>::~CAutoHandle<void *>(this + 1);
  wistd::unique_ptr<IUndockedSearchAppExperienceManagerConfig,wistd::default_delete<IUndockedSearchAppExperienceManagerConfig>>::~unique_ptr<IUndockedSearchAppExperienceManagerConfig,wistd::default_delete<IUndockedSearchAppExperienceManagerConfig>>((__int64 (__fastcall ****)(_QWORD, __int64))this);
}
