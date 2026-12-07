/*
 * XREFs of PpmPerfForceDomainStates
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

char PpmPerfForceDomainStates()
{
  PBOOLEAN i; // r8
  unsigned int v1; // r9d
  __int64 v2; // rax

  for ( i = *(PBOOLEAN *)((char *)&Mm64BitPhysicalAddress + 4);
        i != (PBOOLEAN)((char *)&Mm64BitPhysicalAddress + 4);
        i = *(PBOOLEAN *)i )
  {
    if ( i[1213] )
    {
      v1 = 0;
      for ( i[1212] = 1; v1 < *((_DWORD *)i + 74); *(_BYTE *)(1192 * v2 + *((_QWORD *)i + 39) + 140) = 1 )
      {
        v2 = v1++;
      }
    }
  }
  return 1;
}
