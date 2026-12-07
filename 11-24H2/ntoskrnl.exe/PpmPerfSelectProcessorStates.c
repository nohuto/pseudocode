/*
 * XREFs of PpmPerfSelectProcessorStates
 * Callers:
 *     <none>
 * Callees:
 *     PpmPerfSelectProcessorState
 */

char PpmPerfSelectProcessorStates()
{
  __int64 i; // rdi
  int v1; // eax
  unsigned int j; // ebx
  __int64 v3; // rcx

  for ( i = PpmPerfDomainHead; (__int64 *)i != &PpmPerfDomainHead; i = *(_QWORD *)i )
  {
    v1 = *(_DWORD *)(i + 1208);
    if ( v1 != -1 )
    {
      *(_DWORD *)(i + 1208) = v1 + 1;
    }
    for ( j = 0; j < *(_DWORD *)(i + 296); ++j )
    {
      v3 = *(_QWORD *)(1192LL * j + *(_QWORD *)(i + 312));
      if ( v3 )
      {
        PpmPerfSelectProcessorState(v3);
      }
    }
  }
  return 1;
}
