/*
 * XREFs of ProcLibTraceCoordinatedLpiStates
 * Callers:
 *     ProcLibTraceControlCallback
 * Callees:
 *     ProcLibTraceCoordinatedLpiRundown
 */

void ProcLibTraceCoordinatedLpiStates()
{
  unsigned int *v0; // rdi
  unsigned int v1; // ebx

  v0 = (unsigned int *)qword_140015CA0;
  v1 = 0;
  if ( qword_140015CA0 && *(_DWORD *)qword_140015CA0 )
  {
    do
    {
      ProcLibTraceCoordinatedLpiRundown((__int64)&v0[8 * v1 + 2 + 2 * v1]);
      ++v1;
    }
    while ( v1 < *v0 );
  }
}
