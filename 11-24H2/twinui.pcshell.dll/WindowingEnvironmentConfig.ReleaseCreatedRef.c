/*
 * XREFs of ?ReleaseCreatedRef@WindowingEnvironmentConfig@@UEAAIXZ
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall WindowingEnvironmentConfig::ReleaseCreatedRef(WindowingEnvironmentConfig *this)
{
  return (unsigned int)_InterlockedDecrement((volatile signed __int32 *)this + 4);
}
