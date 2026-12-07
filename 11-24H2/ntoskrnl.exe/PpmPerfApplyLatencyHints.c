/*
 * XREFs of PpmPerfApplyLatencyHints
 * Callers:
 *     <none>
 * Callees:
 *     PpmPerfApplyLatencyHint
 */

char PpmPerfApplyLatencyHints()
{
  __int64 i; // rbx
  unsigned int j; // edi
  __int64 v3; // rcx

  if ( PpmCheckLatencyBoostActive )
  {
    for ( i = PpmPerfDomainHead; (__int64 *)i != &PpmPerfDomainHead; i = *(_QWORD *)i )
    {
      for ( j = 0; j < *(_DWORD *)(i + 296); ++j )
      {
        v3 = *(_QWORD *)(1192LL * j + *(_QWORD *)(i + 312));
        if ( v3 )
        {
          PpmPerfApplyLatencyHint(v3);
        }
      }
    }
  }
  return 1;
}
