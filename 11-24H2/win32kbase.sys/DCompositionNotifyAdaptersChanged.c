/*
 * XREFs of DCompositionNotifyAdaptersChanged
 * Callers:
 *     <none>
 * Callees:
 *     ?NotifyAdaptersChanged@CSynchronizationManager@DirectComposition@@QEAA_NPEBUCSM_TOKEN_ADAPTER_INFO@@I@Z
 */

__int64 __fastcall DCompositionNotifyAdaptersChanged(struct CSM_TOKEN_ADAPTER_INFO *a1, __int64 a2)
{
  unsigned int v2; // edi
  unsigned int v4; // ebx
  DirectComposition::CSynchronizationManager *v5; // rcx

  v2 = a2;
  v4 = 0;
  v5 = *(DirectComposition::CSynchronizationManager **)(W32GetDCompSessionState(a1, a2) + 24);
  if ( v5 )
  {
    return (unsigned __int8)DirectComposition::CSynchronizationManager::NotifyAdaptersChanged(v5, a1, v2);
  }
  return v4;
}
