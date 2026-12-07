/*
 * XREFs of PpmPerfApplyLatencyHints
 * Callers:
 *     <none>
 * Callees:
 *     PpmPerfApplyLatencyHint
 */

char PpmPerfApplyLatencyHints()
{
  PBOOLEAN i; // rbx
  unsigned int j; // edi
  __int64 v3; // rcx

  if ( PpmCheckLatencyBoostActive )
  {
    for ( i = *(PBOOLEAN *)((char *)&Mm64BitPhysicalAddress + 4);
          i != (PBOOLEAN)((char *)&Mm64BitPhysicalAddress + 4);
          i = *(PBOOLEAN *)i )
    {
      for ( j = 0; j < *((_DWORD *)i + 74); ++j )
      {
        v3 = *(_QWORD *)(1192LL * j + *((_QWORD *)i + 39));
        if ( v3 )
        {
          PpmPerfApplyLatencyHint(v3);
        }
      }
    }
  }
  return 1;
}
