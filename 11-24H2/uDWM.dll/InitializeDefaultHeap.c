/*
 * XREFs of InitializeDefaultHeap
 * Callers:
 *     _DllMainStartup
 * Callees:
 *     <none>
 */

HANDLE InitializeDefaultHeap()
{
  HANDLE result; // rax

  result = GetProcessHeap();
  g_hProcessHeap = result;
  return result;
}
