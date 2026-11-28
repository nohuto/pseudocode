/*
 * XREFs of NtfsQueryVolumeNumaInfo @ 0x1400B8098
 * Callers:
 *     NtfsUserFsRequest @ 0x1401FDE50 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x140008970 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseVcb @ 0x1400142E0 (NtfsReleaseVcb.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     NtfsTelemetryQueryVolumeNumaInfo @ 0x1400B8334 (NtfsTelemetryQueryVolumeNumaInfo.c)
 *     NtfsAcquireSharedVcb @ 0x14019F4E0 (NtfsAcquireSharedVcb.c)
 */

__int64 __fastcall NtfsQueryVolumeNumaInfo(__int64 a1, unsigned __int64 a2)
{
  __int64 v4; // r8
  __int64 v5; // rcx
  __int64 v6; // rax
  __int64 v7; // rbx
  __int64 v8; // rax
  int v9; // edx
  int v10; // eax
  unsigned int v11; // ebx
  int v13; // ecx
  unsigned int v14; // r8d
  unsigned int v15; // r8d
  int v16; // ecx
  int v17; // ecx
  char v18; // [rsp+30h] [rbp-28h]
  signed int v19; // [rsp+68h] [rbp+10h]

  v18 = 0;
  NtfsTelemetryQueryVolumeNumaInfo();
  *(_QWORD *)(a2 + 56) = 0LL;
  v5 = *(_QWORD *)(a2 + 184);
  v6 = *(_QWORD *)(v5 + 48);
  v7 = *(_QWORD *)(v6 + 24);
  if ( v7 )
  {
    v8 = *(_QWORD *)(v6 + 32);
    v7 = *(_QWORD *)(v7 + 192);
    v9 = *(_DWORD *)(v7 + 4);
    if ( (v9 & 1) == 0 && (!v8 || *(_BYTE *)(v8 + 88) != 4 || (v9 & 2) == 0) )
      NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 0LL);
    if ( v8 )
      v10 = *(unsigned __int8 *)(v8 + 88);
    else
      v10 = 5;
  }
  else
  {
    v10 = 1;
  }
  if ( v10 == 1 )
  {
    v11 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x12AE57u);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x12AE58u);
    return v11;
  }
  if ( *(_DWORD *)(v5 + 8) < 4u )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000023, 0x12AE67u);
    v19 = -1073741789;
    goto LABEL_44;
  }
  v13 = *(_DWORD *)(v7 + 4);
  if ( (v13 & 0x8000021) == 1 )
    goto LABEL_32;
  if ( (v13 & 0x20) == 0 )
  {
    if ( (v13 & 0x8000001) != 1 )
    {
      if ( NtfsStatusDebugFlags )
      {
        v15 = 1224318;
LABEL_30:
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, v15);
        goto LABEL_31;
      }
      goto LABEL_31;
    }
LABEL_32:
    LOBYTE(v4) = 1;
    NtfsAcquireSharedVcb(a1, v7, v4);
    v18 = 1;
    v16 = *(_DWORD *)(v7 + 4);
    if ( (v16 & 0x8000021) == 1 )
      goto LABEL_39;
    if ( (v16 & 0x20) != 0 )
    {
      if ( !NtfsStatusDebugFlags )
        goto LABEL_26;
      v14 = 1224341;
      goto LABEL_25;
    }
    if ( (v16 & 0x8000001) == 1 )
    {
LABEL_39:
      v17 = *(_DWORD *)(v7 + 11776);
      if ( v17 == -1 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC000090B, 0x12AEA3u);
        v19 = -1073739509;
      }
      else
      {
        **(_DWORD **)(a2 + 24) = v17;
        *(_QWORD *)(a2 + 56) = 4LL;
        v19 = 0;
      }
      goto LABEL_44;
    }
    if ( NtfsStatusDebugFlags )
    {
      v15 = 1224348;
      goto LABEL_30;
    }
LABEL_31:
    v19 = -1073741202;
    goto LABEL_44;
  }
  if ( NtfsStatusDebugFlags )
  {
    v14 = 1224311;
LABEL_25:
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000189, v14);
  }
LABEL_26:
  v19 = -1073741431;
LABEL_44:
  if ( v18 )
    NtfsReleaseVcb(a1, v7);
  if ( NtfsStatusDebugFlags && v19 )
    NtfsStatusTraceAndDebugInternal(a1, v19, 0x12AEBEu);
  v11 = v19;
  NtfsExtendedCompleteRequestInternal(a1, a2, v19, a2 != 0, v19 >= 0);
  return v11;
}
