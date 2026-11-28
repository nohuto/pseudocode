/*
 * XREFs of TxfSetUpNtfsPtrs @ 0x140184840
 * Callers:
 *     TxfMoveAttrInternal @ 0x140184F9C (TxfMoveAttrInternal.c)
 *     TxfOpenFileProcessing @ 0x14018D2D0 (TxfOpenFileProcessing.c)
 *     TxfInsertNamesIntoParentIsoTree @ 0x14019C240 (TxfInsertNamesIntoParentIsoTree.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     memcmp @ 0x14005B4E0 (memcmp.c)
 *     TxfCreateTxfFcb @ 0x1401844E0 (TxfCreateTxfFcb.c)
 *     TxfDeleteTxfRmcb @ 0x140184B04 (TxfDeleteTxfRmcb.c)
 *     TxfAllocateTxfScb @ 0x140184E30 (TxfAllocateTxfScb.c)
 */

void __fastcall TxfSetUpNtfsPtrs(__int64 a1, __int64 a2, int a3)
{
  __int64 v3; // r14
  __int64 v7; // rbx
  __int64 v8; // rsi
  unsigned int v9; // r15d
  __int64 TxfScb; // rbx
  __int64 v11; // rcx
  __int64 v12; // rax
  __int64 v13; // rax

  v3 = a1 + 528;
  if ( !*(_QWORD *)(a1 + 528) )
  {
    v7 = *(_QWORD *)(a1 + 184);
    if ( !*(_QWORD *)(v7 + 328) )
    {
      *(_QWORD *)(v7 + 328) = TxfCreateTxfFcb(
                                *(_QWORD *)(v7 + 96),
                                *(volatile signed __int32 **)(v7 + 320),
                                (_QWORD *)(v7 + 8),
                                *(_WORD *)(v7 + 4) & 0x400,
                                0,
                                a3);
      v3 = a1 + 528;
    }
    v8 = *(_QWORD *)(v7 + 328);
    if ( v8 )
    {
      ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v8 + 136), 1u);
      if ( !*(_QWORD *)(v7 + 320) )
      {
        v12 = *(_QWORD *)(v8 + 40);
        if ( v12 )
        {
          _InterlockedIncrement((volatile signed __int32 *)(v12 + 64));
          _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v8 + 40) + 36LL));
          v13 = *(_QWORD *)(v7 + 320);
          if ( v13 )
          {
            _InterlockedDecrement((volatile signed __int32 *)(v13 + 36));
            if ( _InterlockedExchangeAdd((volatile signed __int32 *)(*(_QWORD *)(v7 + 320) + 64LL), 0xFFFFFFFF) == 1 )
              TxfDeleteTxfRmcb(*(PVOID *)(v7 + 320));
          }
          v3 = a1 + 528;
          *(_QWORD *)(v7 + 320) = *(_QWORD *)(v8 + 40);
        }
      }
      if ( a2 )
      {
        *(_QWORD *)(a1 + 528) = a2;
        ++*(_DWORD *)(a2 + 28);
      }
      else
      {
        ExReleaseResourceLite(*(PERESOURCE *)(v8 + 136));
        v9 = *(_DWORD *)(a1 + 256);
        ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v8 + 136), 1u);
        TxfScb = *(_QWORD *)(v8 + 32);
        if ( TxfScb )
        {
          while ( v9 != *(_DWORD *)(TxfScb + 4)
               || (*(_DWORD *)(TxfScb + 24) & 6) != 0
               || *(_WORD *)(TxfScb + 8) != *(_WORD *)(a1 + 264)
               || memcmp(*(const void **)(TxfScb + 16), *(const void **)(a1 + 272), *(unsigned __int16 *)(TxfScb + 8)) )
          {
            TxfScb = *(_QWORD *)(TxfScb + 72);
            if ( !TxfScb )
              goto LABEL_19;
          }
          ++*(_DWORD *)(TxfScb + 28);
        }
        else
        {
LABEL_19:
          if ( !a3 )
          {
            TxfScb = TxfAllocateTxfScb(v8, v9, a1 + 264);
            if ( !TxfScb )
            {
              ExReleaseResourceLite(*(PERESOURCE *)(v8 + 136));
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, 0x284E3Au);
              ExRaiseStatus(-1073741670);
            }
          }
        }
        ExReleaseResourceLite(*(PERESOURCE *)(v8 + 136));
        *(_QWORD *)(a1 + 528) = TxfScb;
        ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v8 + 136), 1u);
        v3 = a1 + 528;
      }
      if ( *(_DWORD *)(a1 + 256) == 128 )
      {
        v11 = *(_QWORD *)(a1 + 528);
        if ( v11 )
        {
          if ( (*(_DWORD *)(v8 + 4) & 0x100) != 0 )
          {
            *(_DWORD *)(v11 + 24) |= 1u;
            v3 = a1 + 528;
          }
          if ( (*(_DWORD *)(*(_QWORD *)v3 + 24LL) & 6) != 0 )
            *(_DWORD *)(a1 + 512) |= 0x200000u;
        }
      }
      ExReleaseResourceLite(*(PERESOURCE *)(v8 + 136));
    }
  }
}
