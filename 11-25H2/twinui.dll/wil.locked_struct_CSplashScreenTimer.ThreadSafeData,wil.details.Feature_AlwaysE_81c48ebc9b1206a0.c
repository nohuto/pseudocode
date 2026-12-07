/*
 * XREFs of ??1?$locked_struct@UThreadSafeData@CSplashScreenTimer@@UFeature_AlwaysEnabled@details@wil@@@wil@@QEAA@XZ
 * Callers:
 *     ??1BadgeWindowController@@UEAA@XZ
 *     ??1CSplashScreenTimer@@EEAA@XZ
 * Callees:
 *     ??1ThreadSafeData@BadgeWindowController@@QEAA@XZ
 */

void __fastcall wil::locked_struct<CSplashScreenTimer::ThreadSafeData,wil::details::Feature_AlwaysEnabled>::~locked_struct<CSplashScreenTimer::ThreadSafeData,wil::details::Feature_AlwaysEnabled>(
        BadgeWindowController::ThreadSafeData *this)
{
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 16));
  BadgeWindowController::ThreadSafeData::~ThreadSafeData(this);
}
