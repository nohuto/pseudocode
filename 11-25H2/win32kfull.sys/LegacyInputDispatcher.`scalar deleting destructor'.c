/*
 * XREFs of ??_GLegacyInputDispatcher@@QEAAPEAXI@Z
 * Callers:
 *     RawInputThread
 *     xxxDesktopThread
 * Callees:
 *     ??1LegacyInputDispatcher@@QEAA@XZ
 */

LegacyInputDispatcher *__fastcall LegacyInputDispatcher::`scalar deleting destructor'(LegacyInputDispatcher *this)
{
  LegacyInputDispatcher::~LegacyInputDispatcher(this);
  if ( this )
  {
    Win32FreePool(this);
  }
  return this;
}
