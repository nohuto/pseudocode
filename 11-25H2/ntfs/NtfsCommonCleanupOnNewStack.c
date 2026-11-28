/*
 * XREFs of NtfsCommonCleanupOnNewStack @ 0x1401C1444
 * Callers:
 *     NtfsFsdCleanup @ 0x1401C15F0 (NtfsFsdCleanup.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x140008970 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtfsCommonCleanupOnNewStack(__int64 a1, unsigned __int64 a2)
{
  int v4; // ecx
  char v5; // al
  int v6; // ecx
  unsigned int v7; // ecx
  _QWORD v9[2]; // [rsp+30h] [rbp-38h] BYREF
  __int128 v10; // [rsp+40h] [rbp-28h]
  __int64 v11; // [rsp+50h] [rbp-18h]

  *(_DWORD *)(a1 + 16) |= 1u;
  v10 = 0LL;
  v11 = 0LL;
  v9[0] = a1;
  v9[1] = a2;
  KeExpandKernelStackAndCalloutEx(
    (PEXPAND_STACK_CALLOUT)NtfsCommonCleanupCallout,
    v9,
    0x6000uLL,
    0,
    (PVOID)NtfsReserveStackCleanup);
  v4 = *(_DWORD *)(a1 + 16);
  *(_DWORD *)(a1 + 16) = v4 & 0xFFFFFFFE;
  if ( (v4 & 2) != 0 )
  {
    v5 = NtfsStatusDebugFlags;
    *(_DWORD *)(a1 + 16) = v4 & 0xFFFFFFFC;
    v6 = v11;
    if ( v5
      && (_DWORD)v11
      && (_DWORD)v11 != 294
      && (unsigned int)(v11 - 298) > 1
      && (unsigned int)v11 < 0xFFFFFFED
      && (_DWORD)v11 != -1073741608
      && (_DWORD)v11 != -1073741802
      && (_DWORD)v11 != -1073741807
      && (unsigned int)(v11 + 2147483643) > 1
      && (_DWORD)v11 != 259 )
    {
      NtfsStatusTraceAndDebugInternal(a1, v11, 0x70107u);
      v6 = v11;
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, v6, a2 != 0, v6 >= 0);
  }
  v7 = v11;
  if ( NtfsStatusDebugFlags
    && (_DWORD)v11
    && (_DWORD)v11 != 294
    && (unsigned int)(v11 - 298) > 1
    && (unsigned int)v11 < 0xFFFFFFED
    && (_DWORD)v11 != -1073741608
    && (_DWORD)v11 != -1073741802
    && (_DWORD)v11 != -1073741807
    && (unsigned int)(v11 + 2147483643) > 1
    && (_DWORD)v11 != 259 )
  {
    NtfsStatusTraceAndDebugInternal(0LL, v11, 0x7010Au);
    return (unsigned int)v11;
  }
  return v7;
}
