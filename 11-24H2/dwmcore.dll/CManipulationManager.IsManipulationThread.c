/*
 * XREFs of ?IsManipulationThread@CManipulationManager@@SA_NXZ
 * Callers:
 *     ?ProcessManipulationThreadCallbackInput@CManipulationManager@@KAHPEAUtagMANIPULATION_INPUT_INFO@@PEAX@Z
 * Callees:
 *     <none>
 */

bool CManipulationManager::IsManipulationThread(void)
{
  return GetCurrentThreadId() == CManipulationManager::s_dwManipulationThreadId;
}
