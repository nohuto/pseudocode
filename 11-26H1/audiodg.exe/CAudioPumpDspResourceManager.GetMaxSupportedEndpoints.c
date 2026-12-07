/*
 * XREFs of ?GetMaxSupportedEndpoints@CAudioPumpDspResourceManager@@UEAAJPEAI@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAudioPumpDspResourceManager::GetMaxSupportedEndpoints(
        CAudioPumpDspResourceManager *this,
        unsigned int *a2)
{
  *a2 = *((_DWORD *)this + 16);
  return 0LL;
}
