/*
 * XREFs of NtfsCompleteCleanupRequest
 * Callers:
 *     NtfsCommonCleanup
 * Callees:
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsStatusTraceAndDebugInternal
 */

void __fastcall NtfsCompleteCleanupRequest(__int64 a1, _IRP *a2, int a3)
{
  int v3; // eax
  int v7; // eax

  v3 = *(_DWORD *)(a1 + 16);
  if ( (v3 & 1) == 0 )
  {
    if ( NtfsStatusDebugFlags )
    {
      if ( !a3 || a3 == 294 || (unsigned int)(a3 - 298) <= 1 )
      {
        goto LABEL_4;
      }
      if ( (unsigned int)a3 < 0xFFFFFFED )
      {
        switch ( a3 )
        {
          case -1073741802:
          case -2147483642:
          case -1073741807:
            goto LABEL_18;
          case 259:
            goto LABEL_4;
          case -2147483643:
          case -1073741608:
LABEL_18:
            v7 = 0;
            goto LABEL_5;
        }
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, a3, 0x71959u);
      }
    }
    if ( a3 >= 0 )
    {
LABEL_4:
      v7 = 1;
LABEL_5:
      NtfsExtendedCompleteRequestInternal(a1, a2, a3, a2 != 0LL, v7);
      return;
    }
    goto LABEL_18;
  }
  *(_DWORD *)(a1 + 16) = v3 | 2;
}
