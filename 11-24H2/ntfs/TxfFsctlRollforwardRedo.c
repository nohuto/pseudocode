/*
 * XREFs of TxfFsctlRollforwardRedo @ 0x14010A948
 * Callers:
 *     TxfFsctl @ 0x140260C28 (TxfFsctl.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsPurgeFileRecordCache @ 0x140014260 (NtfsPurgeFileRecordCache.c)
 *     TxfCleanTxfDir @ 0x14025FF68 (TxfCleanTxfDir.c)
 *     TxfRollforwardRedo @ 0x140262924 (TxfRollforwardRedo.c)
 */

__int64 __fastcall TxfFsctlRollforwardRedo(__int64 a1, __int64 a2, unsigned __int64 a3, _DWORD *a4)
{
  const CLFS_LSN *v7; // rdi
  unsigned int v8; // ebx
  unsigned int v10; // r8d
  CLFS_RECORD_INDEX v11; // edx
  CLFS_LSN *v12; // rbx
  _QWORD *v13; // r15

  v7 = *(const CLFS_LSN **)(a2 + 320);
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000001, 0x290DE6u);
  if ( a3 )
  {
    ExAcquireResourceExclusiveLite((PERESOURCE)(v7[3].ullOffset + 912), 1u);
    if ( _InterlockedCompareExchange((volatile signed __int32 *)&v7[16].offset.cidContainer, 4, 4) == 1 )
    {
      v11 = *(_DWORD *)(a3 + 24);
      if ( (v11 & 0xFFFFFFFC) != 0 )
      {
        v8 = -1073741811;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_40;
        v10 = 2690574;
        goto LABEL_11;
      }
      v12 = (CLFS_LSN *)((a3 + 8) & -(__int64)((v11 & 1) != 0));
      v13 = (_QWORD *)(a3 & -(__int64)((v11 & 2) != 0));
      if ( v13 )
      {
        if ( v12 )
        {
          v8 = -1073741811;
          if ( !NtfsStatusDebugFlags )
            goto LABEL_40;
          v10 = 2690590;
          goto LABEL_11;
        }
      }
      else if ( v12 && ClfsLsnLess(v12, v7 + 51) )
      {
        v8 = -1073741811;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_40;
        v10 = 2690601;
        goto LABEL_11;
      }
      if ( v13 && (ClfsLsnInvalid(v7 + 54) || *v13 < (signed __int64)v7[55].ullOffset) )
      {
        v8 = -1073741811;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_40;
        v10 = 2690615;
        goto LABEL_11;
      }
      if ( !v12 || !ClfsLsnInvalid(v7 + 54) && !ClfsLsnLess(v12, v7 + 54) )
      {
        if ( (v7[16].offset.idxRecord & 8) == 0 )
          TxfCleanTxfDir(a1);
        v7[16].offset.idxRecord |= 8u;
        NtfsPurgeFileRecordCache(a1);
        *(_DWORD *)(a1 + 4) |= 0x200u;
        v8 = TxfRollforwardRedo((int)v7, v12, (__int64)v13);
        if ( !v8 )
        {
          *(CLFS_LSN *)(a3 + 16) = v7[56];
          *a4 = 32;
        }
        goto LABEL_40;
      }
      v8 = -1073741811;
      if ( NtfsStatusDebugFlags )
      {
        v10 = 2690629;
        goto LABEL_11;
      }
    }
    else
    {
      if ( _InterlockedCompareExchange((volatile signed __int32 *)&v7[16].offset.cidContainer, 4, 4) != 2 )
      {
        v8 = -1072103419;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_40;
        v10 = 2690562;
        goto LABEL_11;
      }
      v8 = 1075380276;
      if ( NtfsStatusDebugFlags )
      {
        v10 = 2690557;
LABEL_11:
        NtfsStatusTraceAndDebugInternal(0LL, v8, v10);
      }
    }
LABEL_40:
    *(_DWORD *)(a1 + 4) &= ~0x200u;
    ExReleaseResourceLite((PERESOURCE)(v7[3].ullOffset + 912));
    return v8;
  }
  v8 = -1073741811;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x290DEAu);
  return v8;
}
