/*
 * XREFs of NtfsSetPersistentVolumeState @ 0x1402A2B94
 * Callers:
 *     NtfsUserFsRequest @ 0x1401FDE50 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x140008970 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     SetFlagInterlocked @ 0x140011FC0 (SetFlagInterlocked.c)
 *     ClearFlagInterlocked @ 0x140013960 (ClearFlagInterlocked.c)
 *     NtfsReleaseVcb @ 0x1400142E0 (NtfsReleaseVcb.c)
 *     TxfMarkRmForShutdown @ 0x14003E6FC (TxfMarkRmForShutdown.c)
 *     NtfsSetVolumeInformationFlags @ 0x14003E844 (NtfsSetVolumeInformationFlags.c)
 *     McTemplateU0ppwwd_EtwWriteTransfer @ 0x140041178 (McTemplateU0ppwwd_EtwWriteTransfer.c)
 *     TxfQueueDelayedRmWorkItem @ 0x140043048 (TxfQueueDelayedRmWorkItem.c)
 *     TxfQueueRmRestartWorkItem @ 0x14004B764 (TxfQueueRmRestartWorkItem.c)
 *     NtfsAcquireExclusiveVcb @ 0x1401A0D48 (NtfsAcquireExclusiveVcb.c)
 */

__int64 __fastcall NtfsSetPersistentVolumeState(__int64 a1, _QWORD *a2)
{
  __int64 v4; // rdx
  __int64 v5; // rax
  __int64 v6; // rdi
  __int64 v7; // rax
  __int64 v8; // rdi
  int v9; // ecx
  __int64 v10; // rsi
  unsigned int v12; // edi
  unsigned int v13; // r8d
  int v14; // r9d
  __int64 v15; // rax
  unsigned __int16 v16; // cx
  int v17; // eax
  int v18; // eax
  unsigned __int16 v19; // r9
  int v20; // ecx
  unsigned __int16 v21; // r9
  unsigned __int16 v22; // r9
  unsigned int v23; // [rsp+B8h] [rbp+10h]

  v4 = a2[23];
  v5 = *(_QWORD *)(v4 + 48);
  v6 = *(_QWORD *)(v5 + 24);
  if ( v6 )
  {
    v7 = *(_QWORD *)(v5 + 32);
    v8 = *(_QWORD *)(v6 + 192);
    if ( v7 )
      v9 = *(unsigned __int8 *)(v7 + 88);
    else
      v9 = 5;
  }
  else
  {
    v8 = 0LL;
    v7 = 0LL;
    v9 = 1;
  }
  v10 = a2[3];
  if ( v9 != 4 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x126BECu);
    NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)a2, -1073741811, a2 != 0LL, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x126BEDu);
    return 3221225485LL;
  }
  if ( *(_DWORD *)(v4 + 16) < 0x10u )
  {
    v12 = -1073741789;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000023, 0x126BF6u);
    NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)a2, -1073741789, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
      return v12;
    v13 = 1207287;
LABEL_17:
    NtfsStatusTraceAndDebugInternal(0LL, v12, v13);
    return v12;
  }
  if ( *(_DWORD *)(v10 + 8) != 1 )
  {
    v12 = -1073741637;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC00000BB, 0x126BFCu);
    NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)a2, -1073741637, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
      return v12;
    v13 = 1207293;
    goto LABEL_17;
  }
  if ( (*(_WORD *)(v7 + 104) & 0x200) == 0 )
  {
    if ( (!a1 || !_bittest((const signed __int32 *)(a1 + 16), 0x14u))
      && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x20) != 0 )
    {
      v14 = *(unsigned __int16 *)(v7 + 104);
      v15 = *(_QWORD *)(v8 + 248);
      v16 = *(_WORD *)(v15 + 6);
      if ( v16 > 0x40u || (v16 & 1) != 0 )
        v16 = 0;
      McTemplateU0ppwwd_EtwWriteTransfer(
        v16 >> 1,
        &fsctrl_c27654,
        KeGetCurrentThread(),
        v8,
        *(unsigned __int16 *)(v8 + 7872) >> 1,
        *(_QWORD *)(v8 + 7880),
        v16 >> 1,
        v15 + 32,
        v14);
    }
    v12 = -1073741790;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000022, 0x126C11u);
    NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)a2, -1073741790, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
      return v12;
    v13 = 1207314;
    goto LABEL_17;
  }
  NtfsAcquireExclusiveVcb(a1, v8, 1);
  v17 = *(_DWORD *)(v8 + 4);
  if ( (v17 & 1) != 0 )
  {
    if ( (v17 & 0x2000000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC00000A2, 0x126C26u);
      v23 = -1073741662;
    }
    else if ( (v17 & 0x20) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000189, 0x126C2Cu);
      v23 = -1073741431;
    }
    else
    {
      v18 = *(_DWORD *)(v10 + 4);
      if ( (v18 & 0x51F) != 0 )
      {
        if ( (v18 & 1) != 0 )
        {
          if ( dword_1400996B4 != 2 )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 0xC000019E, 0x126C61u);
            v23 = -1073741410;
            goto LABEL_86;
          }
          if ( (*(_DWORD *)v10 & 1) != 0 )
          {
            NtfsSetVolumeInformationFlags(a1, v8, 0x80u, 0x80u, 0, 0LL);
            SetFlagInterlocked((unsigned int *)(v8 + 4), 0x80000000);
            FsRtlDeleteTunnelCache((TUNNEL *)(v8 + 4720));
          }
          else
          {
            NtfsSetVolumeInformationFlags(a1, v8, 0x80u, 0, 0, 0LL);
            ClearFlagInterlocked((unsigned int *)(v8 + 4), 0x80000000);
          }
        }
        if ( (*(_DWORD *)(v10 + 4) & 2) != 0 )
        {
          if ( (*(_DWORD *)v10 & 2) != 0 )
            v19 = 2048;
          else
            v19 = 0;
          NtfsSetVolumeInformationFlags(a1, v8, 0x800u, v19, 0, 0LL);
        }
        if ( (*(_DWORD *)(v10 + 4) & 0x10) != 0 )
        {
          if ( (*(_DWORD *)v10 & 0x10) != 0 )
          {
            NtfsSetVolumeInformationFlags(a1, v8, 0x2000u, 0x2000u, 0, 0LL);
            SetFlagInterlocked((unsigned int *)(v8 + 24), 0x4000u);
            *(_DWORD *)(v8 + 8204) &= 0xFFFFFFF8;
          }
          else
          {
            NtfsSetVolumeInformationFlags(a1, v8, 0x2000u, 0, 0, 0LL);
            ClearFlagInterlocked((unsigned int *)(v8 + 24), 0x4000);
            *(_DWORD *)(v8 + 8204) |= *(_DWORD *)(v8 + 8208);
          }
        }
        if ( _bittest((const signed __int32 *)(v10 + 4), 8u) )
        {
          v20 = *(_DWORD *)(v8 + 24);
          if ( _bittest((const signed __int32 *)v10, 8u) )
          {
            if ( (v20 & 0x100000) == 0 )
            {
              if ( TxfMarkRmForShutdown(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v8 + 32) + 184LL) + 320LL)) )
              {
                _InterlockedOr(
                  (volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v8 + 32) + 184LL) + 320LL) + 136LL),
                  4u);
                TxfQueueDelayedRmWorkItem(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v8 + 32) + 184LL) + 320LL));
              }
              SetFlagInterlocked((unsigned int *)(v8 + 24), 0x100000u);
            }
            v21 = 1024;
          }
          else
          {
            if ( (v20 & 0x140000) == 0x100000 )
            {
              ClearFlagInterlocked((unsigned int *)(v8 + 24), 0x100000);
              TxfQueueRmRestartWorkItem(v8, *(_QWORD *)(v8 + 6248), 0);
            }
            v21 = 0;
          }
          NtfsSetVolumeInformationFlags(a1, v8, 0x400u, v21, 0, 0LL);
        }
        if ( (*(_DWORD *)(v10 + 4) & 0x400) != 0 )
        {
          if ( (*(_DWORD *)v10 & 0x400) != 0 )
            v22 = 0x4000;
          else
            v22 = 0;
          NtfsSetVolumeInformationFlags(a1, v8, 0x4000u, v22, 0, 0LL);
        }
        a2[7] = 0LL;
        v23 = 0;
      }
      else
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x126C37u);
        v23 = -1073741811;
      }
    }
  }
  else
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x126C20u);
    v23 = -1073741202;
  }
LABEL_86:
  NtfsReleaseVcb(a1, v8);
  if ( NtfsStatusDebugFlags && v23 )
    NtfsStatusTraceAndDebugInternal(a1, v23, 0x126CD2u);
  NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)a2, v23, a2 != 0LL, (v23 & 0x80000000) == 0);
  if ( NtfsStatusDebugFlags && v23 )
    NtfsStatusTraceAndDebugInternal(0LL, v23, 0x126CD4u);
  return v23;
}
