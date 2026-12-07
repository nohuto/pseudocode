/*
 * XREFs of Amd64PauseProfiling
 * Callers:
 *     <none>
 * Callees:
 *     Amd64PauseProfilingInternal
 */

unsigned __int64 Amd64PauseProfiling()
{
  unsigned int Number; // ebx

  Number = KeGetPcr()->Prcb.Number;
  Amd64PauseProfilingInternal(0, Number);
  Amd64PauseProfilingInternal(100, Number);
  return Amd64PauseProfilingInternal(101, Number);
}
