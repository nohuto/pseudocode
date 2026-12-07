/*
 * XREFs of ?GetSmallestMonitorDimension@CImmersiveMonitorManager@@EEAAJPEAJ@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CImmersiveMonitorManager::GetSmallestMonitorDimension(CImmersiveMonitorManager *this, int *a2)
{
  unsigned int v2; // r8d

  v2 = 0;
  *a2 = 0;
  if ( *((_DWORD *)this + 69) )
  {
    *a2 = *((_DWORD *)this + 38);
  }
  else
  {
    return (unsigned int)-2147023728;
  }
  return v2;
}
