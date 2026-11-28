/*
 * XREFs of NtfsQueryUsnJournal @ 0x14023D980
 * Callers:
 *     NtfsUserFsRequest @ 0x1401FDE50 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x140008970 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x140013F80 (NtfsReleaseFcbEx.c)
 *     NtfsReleaseVcb @ 0x1400142E0 (NtfsReleaseVcb.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquireSharedFcb @ 0x140019500 (NtfsAcquireSharedFcb.c)
 *     McTemplateU0pdpwwpi_EtwWriteTransfer @ 0x140055A84 (McTemplateU0pdpwwpi_EtwWriteTransfer.c)
 *     NtfsAcquireSharedVcb @ 0x14019F4E0 (NtfsAcquireSharedVcb.c)
 */

__int64 __fastcall NtfsQueryUsnJournal(__int64 a1, _QWORD *a2)
{
  _QWORD *v2; // r14
  __int64 v4; // r15
  __int64 v6; // rcx
  unsigned int v8; // r8d
  __int64 v9; // r12
  __int64 v10; // r13
  __int64 v11; // rsi
  __int64 v12; // r12
  __int64 v13; // r11
  int v14; // eax
  int v15; // r9d
  int v16; // eax
  __int64 v17; // r12
  __int64 v18; // r10
  unsigned __int16 v19; // cx

  *(_DWORD *)(a1 + 12) |= 1u;
  v2 = (_QWORD *)a2[3];
  v4 = a2[23];
  if ( !v2 )
  {
    v6 = a2[1];
    if ( !v6 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC00000E8, 0x2B1446u);
      NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)a2, -1073741592, a2 != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
        return 3221225704LL;
      v8 = 2823239;
      goto LABEL_70;
    }
    if ( (*(_BYTE *)(v6 + 10) & 5) != 0 )
      v2 = *(_QWORD **)(v6 + 24);
    else
      v2 = MmMapLockedPagesSpecifyCache((PMDL)v6, 0, MmCached, 0LL, 0, 0x40000010u);
    if ( !v2 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 0x2B1440u);
      NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)a2, -1073741670, a2 != 0LL, 0);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, 0x2B1441u);
      return 3221225626LL;
    }
  }
  if ( *(_DWORD *)(v4 + 8) < 0x38u )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC00000E8, 0x2B1450u);
    NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)a2, -1073741592, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225704LL;
    v8 = 2823249;
LABEL_70:
    NtfsStatusTraceAndDebugInternal(0LL, 0xC00000E8, v8);
    return 3221225704LL;
  }
  v9 = *(_QWORD *)(v4 + 48);
  v10 = *(_QWORD *)(v9 + 24);
  if ( v10 )
  {
    v11 = *(_QWORD *)(v10 + 192);
    v12 = *(_QWORD *)(v9 + 32);
    v13 = *(_QWORD *)(v10 + 184);
    v14 = *(_DWORD *)(v11 + 4);
    if ( (v14 & 1) == 0 )
    {
      if ( !v12 || *(_BYTE *)(v12 + 88) != 4 || (v14 & 2) == 0 )
        NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 0LL);
      goto LABEL_25;
    }
    if ( v12 )
    {
LABEL_25:
      NtfsAcquireSharedVcb(a1, *(_QWORD *)(v10 + 192), 1);
      v16 = *(_DWORD *)(v11 + 4);
      if ( (v16 & 1) != 0 )
      {
        if ( (v16 & 0x100000) != 0 || *(int *)(v11 + 24) < 0 )
        {
          NtfsReleaseVcb(a1, v11);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC00002B7, 0x2B148Fu);
          NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)a2, -1073741129, a2 != 0LL, 0);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC00002B7, 0x2B1490u);
          return 3221226167LL;
        }
        else if ( (v16 & 0x80000) != 0 )
        {
          NtfsAcquireSharedFcb(a1, *(_QWORD *)(*(_QWORD *)(v11 + 40) + 184LL), *(_QWORD *)(v11 + 40), 0);
          v17 = 56LL;
          *v2 = *(_QWORD *)(v11 + 1912);
          v2[1] = *(_QWORD *)(v11 + 1928);
          v2[2] = *(_QWORD *)(*(_QWORD *)(v11 + 40) + 32LL);
          v2[3] = *(_QWORD *)(v11 + 1920);
          v2[4] = *(_QWORD *)(v11 + 7776);
          v2[5] = *(_QWORD *)(v11 + 1896);
          v2[6] = *(_QWORD *)(v11 + 1904);
          if ( *(_DWORD *)(v4 + 8) >= 0x3Cu )
          {
            *((_DWORD *)v2 + 14) = 262146;
            if ( *(_DWORD *)(v4 + 8) < 0x40u )
            {
              v17 = 60LL;
            }
            else
            {
              *((_DWORD *)v2 + 15) = 0;
              v17 = 64LL;
            }
            if ( *(_DWORD *)(v4 + 8) >= 0x50u )
            {
              *((_DWORD *)v2 + 15) = 0;
              v2[8] = 0LL;
              v2[9] = 0LL;
              ExAcquireResourceSharedLite((PERESOURCE)(v11 + 8032), 1u);
              if ( (*(_DWORD *)(v11 + 8008) & 1) != 0 )
              {
                *((_DWORD *)v2 + 15) |= 1u;
                v2[8] = *(_QWORD *)(v11 + 8016);
                v2[9] = *(_QWORD *)(v11 + 8024);
              }
              ExReleaseResourceLite((PERESOURCE)(v11 + 8032));
              v17 = 80LL;
            }
          }
          NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v11 + 40) + 184LL), 0);
          NtfsReleaseVcb(a1, v11);
          a2[7] = v17;
          NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)a2, 0, a2 != 0LL, 1);
          return 0LL;
        }
        else
        {
          NtfsReleaseVcb(a1, v11);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC00002B8, 0x2B1496u);
          NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)a2, -1073741128, a2 != 0LL, 0);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC00002B8, 0x2B1497u);
          return 3221226168LL;
        }
      }
      else
      {
        NtfsReleaseVcb(a1, v11);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC000026E, 0x2B1483u);
        NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)a2, -1073741202, a2 != 0LL, 0);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x2B1484u);
        return 3221226094LL;
      }
    }
    v15 = 5;
  }
  else
  {
    v11 = 0LL;
    LOBYTE(v13) = 0;
    v15 = 1;
  }
  if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
    && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x20) != 0 )
  {
    v18 = *(_QWORD *)(v11 + 248);
    v19 = *(_WORD *)(v18 + 6);
    if ( v19 > 0x40u || (v19 & 1) != 0 )
      v19 = 0;
    McTemplateU0pdpwwpi_EtwWriteTransfer(
      v19 >> 1,
      *(unsigned __int16 *)(v11 + 7872) >> 1,
      (__int64)KeGetCurrentThread(),
      v15,
      v11,
      *(_WORD *)(v11 + 7872) >> 1,
      *(_QWORD *)(v11 + 7880),
      v19 >> 1,
      v18 + 32,
      v13,
      *(_QWORD *)(*(_QWORD *)(v10 + 184) + 8LL));
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 0xC0000022, 0x2B1476u);
  NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)a2, -1073741790, a2 != 0LL, 0);
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0x2B1477u);
  return 3221225506LL;
}
