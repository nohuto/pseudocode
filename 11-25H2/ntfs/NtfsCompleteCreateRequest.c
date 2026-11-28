/*
 * XREFs of NtfsCompleteCreateRequest @ 0x1401B3530
 * Callers:
 *     NtfsCommonCreateOnNewStack @ 0x1401B3240 (NtfsCommonCreateOnNewStack.c)
 *     NtfsFsdCreate @ 0x1401B4710 (NtfsFsdCreate.c)
 *     NtfsCommonCreate @ 0x1401B6BD0 (NtfsCommonCreate.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x140008970 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 */

void __fastcall NtfsCompleteCreateRequest(__int64 a1, __int64 a2, unsigned __int64 a3, unsigned int a4)
{
  unsigned __int8 v7; // r9
  BOOL v8; // eax
  unsigned __int64 v9; // rdx
  int v10; // eax

  if ( (*(_DWORD *)(a1 + 12) & 2) != 0 || *(_QWORD *)(a2 + 136) )
  {
    if ( NtfsStatusDebugFlags
      && a4
      && a4 != 294
      && a4 - 298 > 1
      && a4 < 0xFFFFFFED
      && a4 != -1073741608
      && a4 != -1073741802
      && a4 != -1073741807
      && a4 + 2147483643 > 1
      && a4 != 259 )
    {
      NtfsStatusTraceAndDebugInternal(a1, a4, 0xA6017u);
    }
    v7 = 1;
    v8 = (a4 & 0x80000000) == 0;
    v9 = 0LL;
    goto LABEL_4;
  }
  v10 = *(_DWORD *)(a1 + 16);
  if ( (v10 & 1) == 0 )
  {
    if ( NtfsStatusDebugFlags
      && a4
      && a4 != 294
      && a4 - 298 > 1
      && a4 < 0xFFFFFFED
      && a4 != -1073741608
      && a4 != -1073741802
      && a4 != -1073741807
      && a4 + 2147483643 > 1
      && a4 != 259 )
    {
      NtfsStatusTraceAndDebugInternal(a1, a4, 0xA602Eu);
    }
    v9 = a3;
    v8 = (a4 & 0x80000000) == 0;
    v7 = a3 != 0;
LABEL_4:
    NtfsExtendedCompleteRequestInternal(a1, v9, a4, v7, v8);
    return;
  }
  *(_DWORD *)(a1 + 16) = v10 | 2;
}
