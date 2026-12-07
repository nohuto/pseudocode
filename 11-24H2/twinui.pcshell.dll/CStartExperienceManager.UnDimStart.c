/*
 * XREFs of ?UnDimStart@CStartExperienceManager@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?ReactivateHelper@CStartExperienceManager@@AEAAJPEBG_N@Z
 */

__int64 __fastcall CStartExperienceManager::UnDimStart(CStartExperienceManager *this)
{
  int v1; // eax
  unsigned int v2; // ecx

  v1 = CStartExperienceManager::ReactivateHelper(
         (CStartExperienceManager *)((char *)this - 40),
         L"OnDimmedStateChanged",
         0);
  v2 = 0;
  if ( v1 < 0 )
  {
    return (unsigned int)v1;
  }
  return v2;
}
