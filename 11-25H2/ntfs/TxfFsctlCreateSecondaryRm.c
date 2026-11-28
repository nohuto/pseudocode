/*
 * XREFs of TxfFsctlCreateSecondaryRm @ 0x140107868
 * Callers:
 *     TxfFsctlWriteBackupInformation @ 0x14010B67C (TxfFsctlWriteBackupInformation.c)
 *     TxfFsctl @ 0x140260B48 (TxfFsctl.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x140013F80 (NtfsReleaseFcbEx.c)
 *     NtfsReleaseVcb @ 0x1400142E0 (NtfsReleaseVcb.c)
 *     NtfsAcquireExclusiveFcb @ 0x140017560 (NtfsAcquireExclusiveFcb.c)
 *     NtfsDecrementCloseCounts @ 0x14001D160 (NtfsDecrementCloseCounts.c)
 *     TxfCloseInternalTxfDirectory @ 0x14011F0E4 (TxfCloseInternalTxfDirectory.c)
 *     TxfDeleteTxfRmcb @ 0x140184A24 (TxfDeleteTxfRmcb.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x14019D640 (TxfUpdateTxfDataAttributeMembers.c)
 *     NtfsAcquireSharedVcb @ 0x14019F400 (NtfsAcquireSharedVcb.c)
 *     NtfsIsFileDeleteable @ 0x1401A1D80 (NtfsIsFileDeleteable.c)
 *     TxfInitializeRootDirScb @ 0x1401A9EDC (TxfInitializeRootDirScb.c)
 *     TxfAddTxfDataAttribute @ 0x1401AA98C (TxfAddTxfDataAttribute.c)
 *     TxfInitializeTxfDir @ 0x140224D14 (TxfInitializeTxfDir.c)
 *     TxfSetupTxfRmcbForFcb @ 0x14023C820 (TxfSetupTxfRmcbForFcb.c)
 */

__int64 __fastcall TxfFsctlCreateSecondaryRm(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v5; // ebx
  __int64 v6; // r9
  __int64 v7; // r15
  __int64 v8; // rsi
  __int64 v10; // r8
  int v11; // ecx
  BOOL v12; // eax
  __int64 v13; // r8
  unsigned int v14; // r8d
  __int64 v15; // rdi
  __int64 v16; // rdx
  int v17; // [rsp+98h] [rbp-A8h]
  char v18; // [rsp+E8h] [rbp-58h]
  char v19; // [rsp+150h] [rbp+10h] BYREF
  int v20; // [rsp+160h] [rbp+20h]

  v5 = 0;
  v20 = 0;
  v6 = *(_QWORD *)(a1 + 96);
  v7 = *(_QWORD *)(v6 + 6248);
  v8 = *(_QWORD *)(*(_QWORD *)(a2 + 24) + 184LL);
  v18 = 0;
  if ( (*(_DWORD *)(v6 + 4) & 0x2000000) == 0 )
  {
    if ( *(_QWORD *)(v8 + 320) != v7 )
    {
      v5 = -1073741811;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x2914D5u);
      return v5;
    }
    ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v7 + 24) + 912LL), 1u);
    LOBYTE(v10) = 1;
    NtfsAcquireSharedVcb(a1, *(_QWORD *)(v7 + 16), v10);
    NtfsAcquireExclusiveFcb(a1, v8, 0LL, 0);
    if ( *(_QWORD *)(v8 + 320) == *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v8 + 320) + 16LL) + 6248LL)
      && ((v11 = *(_DWORD *)(v8 + 8), v11 != 5) ? (v12 = *(_DWORD *)(*(_QWORD *)(v8 + 320) + 88LL) == v11) : (v12 = 1),
          !v12 && *(_DWORD *)(v8 + 20) <= 1u && (unsigned __int8)NtfsIsFileDeleteable(a1, v8, &v19)) )
    {
      if ( (*(_DWORD *)(v8 + 4) & 0x40000) == 0 )
      {
        LOBYTE(v13) = 1;
        TxfSetupTxfRmcbForFcb(v8, v8 + 8, v13);
        v15 = *(_QWORD *)(v8 + 320);
        ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v15 + 24) + 912LL), 1u);
        v18 = 1;
        *(_DWORD *)(v15 + 584) = 1;
        TxfInitializeRootDirScb(a1);
        TxfAddTxfDataAttribute(a1, 1, 0, 0LL);
        if ( a3 )
        {
          *(_DWORD *)(v15 + 584) = *(_DWORD *)(a3 + 48);
          TxfUpdateTxfDataAttributeMembers(
            a1,
            v8,
            v17,
            *(_DWORD *)(a3 + 12) & 3,
            0,
            a3 + 24,
            a3 + 32,
            a3 + 40,
            0LL,
            0LL,
            a3 + 48);
        }
        else
        {
          TxfUpdateTxfDataAttributeMembers(a1, v8, v17, 0, 0, 0LL, 0LL, 0LL, 0LL, 0LL, v15 + 584);
        }
        TxfInitializeTxfDir(a1, 1);
        TxfCloseInternalTxfDirectory(v15);
        *(_DWORD *)(v15 + 128) |= 1u;
        goto LABEL_27;
      }
      v5 = -1073741811;
      if ( NtfsStatusDebugFlags )
      {
        v14 = 2692362;
LABEL_25:
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v14);
      }
    }
    else
    {
      v5 = -1073741811;
      if ( NtfsStatusDebugFlags )
      {
        v14 = 2692345;
        goto LABEL_25;
      }
    }
    v15 = 0LL;
    v20 = -1073741811;
LABEL_27:
    if ( v15 )
    {
      v16 = *(_QWORD *)(v15 + 96);
      if ( v16 )
      {
        NtfsDecrementCloseCounts(a1, v16, 0LL, 0, 0, 1, 0LL);
        *(_QWORD *)(v15 + 96) = 0LL;
      }
    }
    NtfsReleaseFcbEx(a1, v8, 0);
    NtfsReleaseVcb(a1, *(_QWORD *)(v7 + 16));
    if ( v18 )
      ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v15 + 24) + 912LL));
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v7 + 24) + 912LL));
    return v5;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC00000A2, 0x2914CCu);
  return 3221225634LL;
}
