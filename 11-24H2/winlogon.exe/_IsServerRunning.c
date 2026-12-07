/*
 * XREFs of _IsServerRunning
 * Callers:
 *     WluiAbort
 * Callees:
 *     <none>
 */

__int64 IsServerRunning()
{
  unsigned int v0; // ebx

  v0 = 0;
  if ( Binding && hTargetProcessHandle )
  {
    return WaitForSingleObject(hTargetProcessHandle, 0) == 258;
  }
  return v0;
}
