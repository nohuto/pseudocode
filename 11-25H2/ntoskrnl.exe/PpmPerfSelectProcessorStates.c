/*
 * XREFs of PpmPerfSelectProcessorStates
 * Callers:
 *     <none>
 * Callees:
 *     PpmPerfSelectProcessorState
 */

char PpmPerfSelectProcessorStates()
{
  PBOOLEAN i; // rdi
  int v1; // eax
  unsigned int j; // ebx
  __int64 v3; // rcx

  for ( i = *(PBOOLEAN *)((char *)&Mm64BitPhysicalAddress + 4);
        i != (PBOOLEAN)((char *)&Mm64BitPhysicalAddress + 4);
        i = *(PBOOLEAN *)i )
  {
    v1 = *((_DWORD *)i + 302);
    if ( v1 != -1 )
    {
      *((_DWORD *)i + 302) = v1 + 1;
    }
    for ( j = 0; j < *((_DWORD *)i + 74); ++j )
    {
      v3 = *(_QWORD *)(1192LL * j + *((_QWORD *)i + 39));
      if ( v3 )
      {
        PpmPerfSelectProcessorState(v3);
      }
    }
  }
  return 1;
}
