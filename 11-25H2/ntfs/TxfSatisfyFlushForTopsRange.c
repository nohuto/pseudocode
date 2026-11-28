/*
 * XREFs of TxfSatisfyFlushForTopsRange @ 0x140111504
 * Callers:
 *     TxfAllocateTopsRange @ 0x14010F970 (TxfAllocateTopsRange.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x140013F80 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveScbEx @ 0x140016EA0 (NtfsAcquireExclusiveScbEx.c)
 *     Feature_NTFS_TxfSatisfyFlushForTopsRangeBitmapSizeAlignFix__private_IsEnabledDeviceUsageNoInline @ 0x14005446C (Feature_NTFS_TxfSatisfyFlushForTopsRangeBitmapSizeAlignFix__private_IsEnabledDeviceUsageNoInline.c)
 *     memset @ 0x14005AF40 (memset.c)
 *     NtfsAcquireScbPagingResourceShared @ 0x1400BBF74 (NtfsAcquireScbPagingResourceShared.c)
 *     TxfZeroTopsPages @ 0x140111A50 (TxfZeroTopsPages.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1401542B0 (NtfsCheckpointCurrentTransaction.c)
 *     LfsQueryLastLsn @ 0x1401D82E0 (LfsQueryLastLsn.c)
 *     TxfTransWriteLogArray @ 0x1401D8CFC (TxfTransWriteLogArray.c)
 *     TxfUpdateTopsMetadataStream @ 0x1401FB29C (TxfUpdateTopsMetadataStream.c)
 *     TxfGetImplicitTrans @ 0x140276654 (TxfGetImplicitTrans.c)
 */

__int64 __fastcall TxfSatisfyFlushForTopsRange(__int64 a1, _RTL_BITMAP *a2, ULONG a3, ULONG a4)
{
  ULONG v4; // r15d
  ULONG v5; // ebx
  PULONG *p_Buffer; // rsi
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
  _RTL_BITMAP BitMapHeader; // [rsp+B0h] [rbp-68h] BYREF
  _QWORD v25[2]; // [rsp+C0h] [rbp-58h] BYREF
  __int64 v26; // [rsp+D0h] [rbp-48h] BYREF
  ULONG *v27; // [rsp+D8h] [rbp-40h] BYREF
  int v28; // [rsp+E0h] [rbp-38h]

  v4 = a4;
  v5 = a3;
  p_Buffer = &a2[17].Buffer;
  v25[1] = (char *)a2 + 280;
  ImplicitTrans = 0;
  v25[0] = 0LL;
  PoolWithTag = 0LL;
  LODWORD(BitMapHeader.Buffer) = 0;
  *(_QWORD *)&BitMapHeader.SizeOfBitMap = 0LL;
  if ( !RtlAreBitsClear(a2 + 20, a3, a4) )
  {
    if ( a1 )
    {
      ImplicitTrans = TxfGetImplicitTrans(a1, a2, v10, v25);
      SetBits = RtlFindSetBits((PRTL_BITMAP)(p_Buffer + 5), 1u, v5);
      if ( SetBits != -1 && SetBits >= v5 )
      {
        v4 += v5 - SetBits;
        v5 = SetBits;
      }
      v12 = v5 & 0xFFFFFFF0;
      v22 = ((v5 + v4 - 1) & 0xFFFFFFF0) + 16 - (v5 & 0xFFFFFFF0);
      v13 = v22 >> 3;
      if ( (unsigned int)Feature_NTFS_TxfSatisfyFlushForTopsRangeBitmapSizeAlignFix__private_IsEnabledDeviceUsageNoInline() )
        v14 = (v13 + 91) & 0xFFFC;
      else
        v14 = v13 + 88;
      PoolWithTag = (ULONG *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v14, 0x3066744Eu);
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
        if ( _bittest64((const signed __int64 *)p_Buffer[6], i) && !_bittest64((const signed __int64 *)p_Buffer[4], i) )
        {
          RtlSetBits(&BitMapHeader, i - v12, 1u);
          v15 = v22;
        }
      }
      v27 = PoolWithTag;
      v28 = v14;
      v26 = TxfTransWriteLogArray(v25[0], (unsigned int)&v27, 1, 0, a1, 0, 1, 0, 0LL);
      NtfsAcquireScbPagingResourceShared(a1, (__int64)*p_Buffer);
      for ( j = 0; j < 2; ++j )
      {
        v18 = *(_QWORD *)(a1 + 8LL * j + 40);
        if ( !v18 || v18 == *((_QWORD *)*p_Buffer + 23) )
        {
          *(_QWORD *)(a1 + 8LL * j + 40) = *((_QWORD *)*p_Buffer + 23);
          break;
        }
      }
      NtfsAcquireExclusiveScbEx(a1, (__int64)p_Buffer[1], 0);
      TxfZeroTopsPages(a2, v12, &BitMapHeader);
      for ( k = 0; k < 2; ++k )
      {
        if ( *(_QWORD *)(a1 + 8LL * k + 40) == *((_QWORD *)*p_Buffer + 23) )
          *(_QWORD *)(a1 + 8LL * k + 40) = 0LL;
      }
      ExReleaseResourceLite(*((PERESOURCE *)*p_Buffer + 2));
      TxfUpdateTopsMetadataStream(
        a1,
        (int)p_Buffer[1],
        0,
        0,
        0LL,
        0LL,
        0LL,
        0LL,
        (__int64)&v26,
        0LL,
        0LL,
        0LL,
        0LL,
        0LL,
        0LL,
        0LL,
        0LL);
      NtfsCheckpointCurrentTransaction(a1);
      NtfsReleaseFcbEx(a1, *((_QWORD *)p_Buffer[1] + 23), 0);
      for ( m = v12; m < v12 + v22; ++m )
      {
        if ( _bittest64((const signed __int64 *)BitMapHeader.Buffer, m - v12) )
          RtlClearBit((PRTL_BITMAP)(p_Buffer + 5), m);
      }
      p_Buffer[10] = (PULONG)LfsQueryLastLsn(*(_QWORD *)(*(_QWORD *)(a1 + 96) + 232LL));
    }
    else
    {
      ImplicitTrans = -1073741443;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000017D, 0x341D41u);
      PoolWithTag = 0LL;
    }
  }
  if ( PoolWithTag )
    ExFreePoolWithTag(PoolWithTag, 0);
  return ImplicitTrans;
}
