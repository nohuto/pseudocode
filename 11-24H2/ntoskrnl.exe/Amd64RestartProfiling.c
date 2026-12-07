/*
 * XREFs of Amd64RestartProfiling
 * Callers:
 *     <none>
 * Callees:
 *     Amd64RestartProfilingInternal
 */

unsigned __int64 Amd64RestartProfiling()
{
  unsigned int Number; // ebx

  Number = KeGetPcr()->Prcb.Number;
  Amd64RestartProfilingInternal(0, Number);
  Amd64RestartProfilingInternal(100, Number);
  return Amd64RestartProfilingInternal(101, Number);
}
