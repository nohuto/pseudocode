/*
 * XREFs of ??_GCAudioPumpDspResourceTokenContext@CAudioPumpDspResourceManager@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CAudioPumpDspResourceTokenContext@CAudioPumpDspResourceManager@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CAudioPumpDspResourceManager::CAudioPumpDspResourceTokenContext *__fastcall CAudioPumpDspResourceManager::CAudioPumpDspResourceTokenContext::`scalar deleting destructor'(
        CAudioPumpDspResourceManager::CAudioPumpDspResourceTokenContext *this,
        volatile int *a2,
        __int64 a3,
        __int64 a4)
{
  char v4; // bl

  v4 = (char)a2;
  CAudioPumpDspResourceManager::CAudioPumpDspResourceTokenContext::~CAudioPumpDspResourceTokenContext(this, a2, a3, a4);
  if ( (v4 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
