/*
 * XREFs of TxfSatisfyFlushForTopsRange
 * Callers:
 *     TxfAllocateTopsRange
 * Callees:
 *     Feature_NTFS_TxfSatisfyFlushForTopsRangeBitmapSizeAlignFix__private_IsEnabledDeviceUsageNoInline
 *     LfsQueryLastLsn
 *     memset
 *     NtfsAcquireExclusiveScbEx
 *     NtfsAcquireScbPagingResourceShared
 *     NtfsCheckpointCurrentTransaction
 *     NtfsReleaseFcbEx
 *     NtfsStatusTraceAndDebugInternal
 *     TxfGetImplicitTrans
 *     TxfTransWriteLogArray
 *     TxfUpdateTopsMetadataStream
 *     TxfZeroTopsPages
 */

__int64 __fastcall TxfSatisfyFlushForTopsRange(_LIST_ENTRY *a1, __int64 a2, ULONG a3, ULONG a4)
{
  ULONG v4; // r15d
  ULONG v5; // ebx
  __int64 v8; // rsi
  ULONG *PoolWithTag; // r13
  __int64 v10; // r8
  ULONG SetBits; // eax
  unsigned int v12; // r12d
  unsigned int v13; // r15d
  unsigned __int16 v14; // r15
  unsigned int v15; // ecx
  unsigned int i; // ebx
  unsigned int j; // ecx
  __int64 v18; // rdx
  unsigned int k; // edx
  ULONG m; // ebx
  unsigned int v22; // [rsp+94h] [rbp-84h]
  unsigned int ImplicitTrans; // [rsp+98h] [rbp-80h]
  RTL_BITMAP BitMapHeader; // [rsp+B0h] [rbp-68h] BYREF
  GUID *v25[2]; // [rsp+C0h] [rbp-58h] BYREF
  __int64 v26; // [rsp+D0h] [rbp-48h] BYREF
  CLFS_WRITE_ENTRY v27; // [rsp+D8h] [rbp-40h] BYREF

  v4 = a4;
  v5 = a3;
  v8 = a2 + 280;
  v25[1] = (GUID *)(a2 + 280);
  ImplicitTrans = 0;
  v25[0] = 0LL;
  PoolWithTag = 0LL;
  LODWORD(BitMapHeader.Buffer) = 0;
  *(_QWORD *)&BitMapHeader.SizeOfBitMap = 0LL;
  if ( !RtlAreBitsClear((PRTL_BITMAP)(a2 + 320), a3, a4) )
  {
    if ( a1 )
    {
      ImplicitTrans = TxfGetImplicitTrans(a1, a2, v10, v25);
      SetBits = RtlFindSetBits((PRTL_BITMAP)(v8 + 40), 1u, v5);
      if ( SetBits != -1 && SetBits >= v5 )
      {
        v4 += v5 - SetBits;
        v5 = SetBits;
      }
      v12 = v5 & 0xFFFFFFF0;
      v22 = ((v5 + v4 - 1) & 0xFFFFFFF0) + 16 - (v5 & 0xFFFFFFF0);
      v13 = v22 >> 3;
      if ( (unsigned int)Feature_NTFS_TxfSatisfyFlushForTopsRangeBitmapSizeAlignFix__private_IsEnabledDeviceUsageNoInline() )
      {
        v14 = (v13 + 91) & 0xFFFC;
      }
      else
      {
        v14 = v13 + 88;
      }
      PoolWithTag = (ULONG *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v14, '0ftN');
      memset(PoolWithTag, 0, v14);
      *(_WORD *)PoolWithTag = 1;
      PoolWithTag[1] = 21;
      *((_WORD *)PoolWithTag + 43) = 88;
      v15 = v22;
      *((_WORD *)PoolWithTag + 42) = v22;
      PoolWithTag[20] = v12;
      BitMapHeader.Buffer = PoolWithTag + 22;
      BitMapHeader.SizeOfBitMap = *((unsigned __int16 *)PoolWithTag + 42);
      for ( i = v5 & 0xFFFFFFF0; i < v15 + v12; ++i )
      {
        if ( _bittest64(*(const signed __int64 **)(v8 + 48), i) && !_bittest64(*(const signed __int64 **)(v8 + 32), i) )
        {
          RtlSetBits(&BitMapHeader, i - v12, 1u);
          v15 = v22;
        }
      }
      v27.Buffer = PoolWithTag;
      v27.ByteLength = v14;
      v26 = TxfTransWriteLogArray((LONGLONG)v25[0], &v27, 1u, 0, (__int64)a1, 0, 1, 0, 0LL);
      NtfsAcquireScbPagingResourceShared((__int64)a1, *(_QWORD *)v8);
      for ( j = 0; j < 2; ++j )
      {
        v18 = *((_QWORD *)&a1[2].Blink + j);
        if ( !v18 || v18 == *(_QWORD *)(*(_QWORD *)v8 + 184LL) )
        {
          *((_QWORD *)&a1[2].Blink + j) = *(_QWORD *)(*(_QWORD *)v8 + 184LL);
          break;
        }
      }
      NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(v8 + 8), 0);
      TxfZeroTopsPages(a2, v12, (__int64)&BitMapHeader);
      for ( k = 0; k < 2; ++k )
      {
        if ( *((_QWORD *)&a1[2].Blink + k) == *(_QWORD *)(*(_QWORD *)v8 + 184LL) )
        {
          *((_QWORD *)&a1[2].Blink + k) = 0LL;
        }
      }
      ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)v8 + 16LL));
      TxfUpdateTopsMetadataStream(
        a1,
        *(_QWORD *)(v8 + 8),
        0LL,
        0LL,
        0LL,
        0LL,
        0LL,
        0LL,
        &v26,
        0LL,
        0LL,
        0LL,
        0LL,
        0LL,
        0LL,
        0LL,
        0LL);
      NtfsCheckpointCurrentTransaction((__int64)a1);
      NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(*(_QWORD *)(v8 + 8) + 184LL), 0);
      for ( m = v12; m < v12 + v22; ++m )
      {
        if ( _bittest64((const signed __int64 *)BitMapHeader.Buffer, m - v12) )
        {
          RtlClearBit((PRTL_BITMAP)(v8 + 40), m);
        }
      }
      *(_QWORD *)(v8 + 80) = LfsQueryLastLsn((__int64)a1[6].Flink[14].Blink);
    }
    else
    {
      ImplicitTrans = -1073741443;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000017D, 0x341D41u);
      }
      PoolWithTag = 0LL;
    }
  }
  if ( PoolWithTag )
  {
    ExFreePoolWithTag(PoolWithTag, 0);
  }
  return ImplicitTrans;
}
