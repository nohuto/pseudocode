/*
 * XREFs of PpmCheckMakeupSkippedChecks
 * Callers:
 *     PpmCheckRun
 * Callees:
 *     KeGetPrcb
 *     PpmEventTraceMakeupPerfCheck
 *     PpmParkCompleteMakeup
 *     PpmParkMaximumCoresParked
 *     PpmPerfCompleteMakeup
 *     PpmPerfMinimumPerfReached
 */

char PpmCheckMakeupSkippedChecks()
{
  unsigned __int64 v1; // rdi
  __int64 v2; // rbx
  unsigned __int64 v3; // rdx
  __int64 Prcb; // rax
  char *v5; // r8
  char *v6; // r10
  __int64 v7; // rcx
  unsigned int i; // r9d

  if ( PpmCheckMakeupCount )
  {
    if ( PpmParkMaximumCoresParked() && PpmPerfMinimumPerfReached() )
    {
      v1 = PpmCheckRegistered.Bitmap[0];
      LOWORD(v2) = 0;
      while ( 1 )
      {
        while ( v1 )
        {
          _BitScanForward64(&v3, v1);
          v1 &= ~(1LL << v3);
          Prcb = KeGetPrcb(*((_DWORD *)qword_140F23608 + 64 * (unsigned __int16)v2 + (unsigned __int8)v3));
          PpmPerfCompleteMakeup(Prcb + 35248);
        }
        v2 = (unsigned __int16)(v2 + 1);
        if ( (unsigned int)v2 >= PpmCheckRegistered.Count )
        {
          break;
        }
        v1 = PpmCheckRegistered.Bitmap[v2];
      }
      v5 = *(char **)((char *)&Mm64BitPhysicalAddress + 4);
      v6 = (char *)&Mm64BitPhysicalAddress + 4;
      while ( v5 != v6 )
      {
        for ( i = 0; i < *((_DWORD *)v5 + 74); ++i )
        {
          v7 = *((_QWORD *)v5 + 39) + 1192LL * i;
          if ( *(_DWORD *)(v7 + 16) == 1 )
          {
            PpmPerfCompleteMakeup(*(_QWORD *)v7);
          }
        }
        v5 = *(char **)v5;
      }
      PpmParkCompleteMakeup();
      PpmCheckMakeupCount = 0;
    }
    else
    {
      PpmEventTraceMakeupPerfCheck();
      --PpmCheckMakeupCount;
      PpmCheckPipelineIndex = 4;
    }
  }
  return 1;
}
