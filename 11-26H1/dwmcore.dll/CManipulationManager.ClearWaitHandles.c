/*
 * XREFs of ?ClearWaitHandles@CManipulationManager@@KAXXZ
 * Callers:
 *     ?Initialize@CManipulationManager@@IEAAJXZ
 *     ?ShutDownManipulationThread@CManipulationManager@@IEAAXXZ
 * Callees:
 *     <none>
 */

void CManipulationManager::ClearWaitHandles(void)
{
  HANDLE *v0; // rbx
  __int64 v1; // rdi

  v0 = (HANDLE *)&CManipulationManager::s_rghWaitEvents;
  v1 = 3LL;
  do
  {
    if ( *v0 )
    {
      CloseHandle(*v0);
      *v0 = 0LL;
    }
    ++v0;
    --v1;
  }
  while ( v1 );
}
