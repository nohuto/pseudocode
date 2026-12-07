/*
 * XREFs of ??_ECAudioPumpDspResourceManager@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CAudioPumpDspResourceManager@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CAudioPumpDspResourceManager *__fastcall CAudioPumpDspResourceManager::`vector deleting destructor'(
        CAudioPumpDspResourceManager *this,
        char a2)
{
  CAudioPumpDspResourceManager::~CAudioPumpDspResourceManager(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
