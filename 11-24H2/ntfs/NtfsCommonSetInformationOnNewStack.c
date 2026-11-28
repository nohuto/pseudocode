/*
 * XREFs of NtfsCommonSetInformationOnNewStack @ 0x1400B9734
 * Callers:
 *     NtfsFsdSetInformation @ 0x1401A2010 (NtfsFsdSetInformation.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x140008970 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtfsCommonSetInformationOnNewStack(__int64 a1, unsigned __int64 a2)
{
  NTSTATUS v4; // eax
  unsigned int v5; // ebx
  unsigned int v7; // ecx
  _QWORD v8[2]; // [rsp+30h] [rbp-38h] BYREF
  __int128 v9; // [rsp+40h] [rbp-28h]
  __int64 v10; // [rsp+50h] [rbp-18h]

  v10 = 0LL;
  v8[0] = a1;
  v8[1] = a2;
  v9 = 0LL;
  v4 = KeExpandKernelStackAndCalloutEx(NtfsCommonSetInformationCallout, v8, 0x6000uLL, 0, 0LL);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v7 = v10;
    if ( NtfsStatusDebugFlags
      && (_DWORD)v10
      && (_DWORD)v10 != 294
      && (unsigned int)(v10 - 298) > 1
      && (unsigned int)v10 < 0xFFFFFFED
      && (_DWORD)v10 != -1073741608
      && (_DWORD)v10 != -1073741802
      && (_DWORD)v10 != -1073741807
      && (unsigned int)(v10 + 2147483643) > 1
      && (_DWORD)v10 != 259 )
    {
      NtfsStatusTraceAndDebugInternal(0LL, v10, 0xF03ABu);
      return (unsigned int)v10;
    }
    return v7;
  }
  else
  {
    if ( v4 == -1073741801 )
    {
      v5 = -1073741670;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, 0xF039Du);
    }
    if ( NtfsStatusDebugFlags
      && v5 < 0xFFFFFFED
      && v5 != -1073741802
      && v5 != -1073741807
      && v5 + 2147483643 > 1
      && v5 != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal(a1, v5, 0xF03A3u);
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, v5, a2 != 0, (v5 & 0x80000000) == 0);
    return v5;
  }
}
