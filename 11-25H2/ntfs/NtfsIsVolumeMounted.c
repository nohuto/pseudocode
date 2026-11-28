/*
 * XREFs of NtfsIsVolumeMounted @ 0x140204D5C
 * Callers:
 *     NtfsUserFsRequest @ 0x1401FDD70 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x140008970 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseVcb @ 0x1400142E0 (NtfsReleaseVcb.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     NtfsPingVolume @ 0x140204F10 (NtfsPingVolume.c)
 */

__int64 __fastcall NtfsIsVolumeMounted(__int64 a1, unsigned __int64 a2)
{
  __int64 v4; // rax
  __int64 v5; // rbx
  __int64 v6; // rax
  int v7; // ecx
  int v8; // eax
  unsigned int v9; // ebx
  char v11; // [rsp+58h] [rbp+10h] BYREF
  int v12; // [rsp+60h] [rbp+18h]
  __int64 v13; // [rsp+68h] [rbp+20h]

  v12 = 0;
  v11 = 0;
  v4 = *(_QWORD *)(*(_QWORD *)(a2 + 184) + 48LL);
  v5 = *(_QWORD *)(v4 + 24);
  if ( v5 )
  {
    v6 = *(_QWORD *)(v4 + 32);
    v5 = *(_QWORD *)(v5 + 192);
    v13 = v5;
    v7 = *(_DWORD *)(v5 + 4);
    if ( (v7 & 1) == 0 && (!v6 || *(_BYTE *)(v6 + 88) != 4 || (v7 & 2) == 0) )
      NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 0LL);
    if ( v6 )
      v8 = *(unsigned __int8 *)(v6 + 88);
    else
      v8 = 5;
  }
  else
  {
    v13 = 0LL;
    v8 = 1;
  }
  if ( v8 == 1 )
  {
    v9 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x1211F6u);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x1211F7u);
  }
  else
  {
    if ( (*(_DWORD *)(v5 + 4) & 1) != 0 )
    {
      NtfsPingVolume(a1, v5, &v11);
    }
    else
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x121208u);
      v12 = -1073741202;
    }
    if ( v11 )
      NtfsReleaseVcb(a1, v5);
    if ( NtfsStatusDebugFlags && v12 )
      NtfsStatusTraceAndDebugInternal(a1, v12, 0x12121Fu);
    v9 = v12;
    NtfsExtendedCompleteRequestInternal(a1, a2, v12, a2 != 0, v12 >= 0);
  }
  return v9;
}
