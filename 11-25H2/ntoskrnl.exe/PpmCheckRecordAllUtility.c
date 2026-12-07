/*
 * XREFs of PpmCheckRecordAllUtility
 * Callers:
 *     <none>
 * Callees:
 *     PpmParkRecordNodeStatistics
 *     PpmPerfRecordUtility
 */

char PpmCheckRecordAllUtility()
{
  unsigned __int64 v0; // rbx
  unsigned __int16 i; // di
  unsigned __int64 v2; // rdx
  __int64 v3; // rdx
  __int64 v4; // rcx
  PBOOLEAN j; // rdi
  unsigned int k; // ebx
  __int64 v7; // rcx

  v0 = PpmCheckRegistered.Bitmap[0];
  for ( i = 0; ; v0 = PpmCheckRegistered.Bitmap[i] )
  {
    while ( v0 )
    {
      _BitScanForward64(&v2, v0);
      v0 &= ~(1LL << v2);
      v3 = *((unsigned int *)qword_140F23608 + 64 * i + (unsigned __int8)v2);
      if ( (unsigned int)v3 >= (unsigned int)KeNumberProcessors_0 )
      {
        v4 = 0LL;
      }
      else
      {
        v4 = *((_QWORD *)&KiProcessorBlock + v3);
      }
      PpmPerfRecordUtility(v4 + 35248);
    }
    if ( ++i >= (unsigned int)PpmCheckRegistered.Count )
    {
      break;
    }
  }
  for ( j = *(PBOOLEAN *)((char *)&Mm64BitPhysicalAddress + 4);
        j != (PBOOLEAN)((char *)&Mm64BitPhysicalAddress + 4);
        j = *(PBOOLEAN *)j )
  {
    for ( k = 0; k < *((_DWORD *)j + 74); ++k )
    {
      v7 = *((_QWORD *)j + 39) + 1192LL * k;
      if ( *(_DWORD *)(v7 + 16) == 1 )
      {
        PpmPerfRecordUtility(*(_QWORD *)v7);
      }
    }
  }
  PpmParkRecordNodeStatistics();
  return 1;
}
