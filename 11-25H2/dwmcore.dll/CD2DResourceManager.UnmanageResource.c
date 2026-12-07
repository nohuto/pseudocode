/*
 * XREFs of ?UnmanageResource@CD2DResourceManager@@IEAAXPEAVCD2DResource@@@Z
 * Callers:
 *     ?MarkAllResourcesInvalid@CD2DResourceManager@@QEAAXXZ
 *     ?MarkHardwareProtectedResourcesInvalid@CD2DResourceManager@@QEAA_NXZ
 * Callees:
 *     ?RemoveHwProtectedResource@CD2DContext@@IEAAXXZ
 */

void __fastcall CD2DResourceManager::UnmanageResource(CD2DContext **this, struct CD2DResource *a2)
{
  if ( *((_BYTE *)a2 + 49) )
  {
    if ( *((_BYTE *)a2 + 50) )
    {
      CD2DContext::RemoveHwProtectedResource(this[3]);
    }
    --*((_DWORD *)this + 4);
  }
  *((_BYTE *)a2 + 48) = 0;
}
