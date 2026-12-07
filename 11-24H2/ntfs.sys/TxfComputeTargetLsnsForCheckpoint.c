/*
 * XREFs of TxfComputeTargetLsnsForCheckpoint
 * Callers:
 *     TxfAsyncCheckpoint
 *     TxfFsctlRollforwardUndo
 *     TxfRollforwardRedo
 *     TxfShutdownRm
 * Callees:
 *     memset
 *     TxfDereferenceTransaction
 *     TxfGetImplicitTrans
 *     TxfTransFreeze
 *     TxfTransWriteLogArray
 */

char __fastcall TxfComputeTargetLsnsForCheckpoint(__int64 a1, char a2, CLFS_LSN *a3, CLFS_LSN *a4)
{
  const CLFS_LSN *v4; // r12
  _WORD *PoolWithTag; // rsi
  __int64 v6; // r14
  CLFS_LSN *v7; // r15
  char v9; // r13
  __int64 v10; // rbx
  __int64 v11; // r8
  const CLFS_LSN *Internal; // rbx
  unsigned int v13; // eax
  const CLFS_LSN *v14; // r12
  int v15; // r12d
  CLFS_CONTAINER_ID v16; // ebx
  unsigned __int16 v17; // bx
  __int64 v18; // r12
  ULONGLONG v19; // r13
  __int64 v20; // rcx
  BOOLEAN v21; // al
  CLFS_CONTAINER_ID v22; // eax
  CLFS_CONTAINER_ID v23; // ebx
  char *v24; // r8
  ULONGLONG v25; // rax
  int v26; // ebx
  const CLFS_LSN *v27; // r13
  CLFS_LSN v28; // rax
  signed __int64 v29; // rax
  unsigned __int8 v31; // [rsp+58h] [rbp-29h]
  unsigned __int16 v32; // [rsp+5Ah] [rbp-27h]
  NTSTATUS v33[3]; // [rsp+5Ch] [rbp-25h] BYREF
  int v34; // [rsp+68h] [rbp-19h]
  GUID *v35; // [rsp+70h] [rbp-11h] BYREF
  const CLFS_LSN *v36; // [rsp+78h] [rbp-9h]
  ULONGLONG v37; // [rsp+80h] [rbp-1h] BYREF
  CLFS_WRITE_ENTRY v38; // [rsp+88h] [rbp+7h] BYREF
  char v39; // [rsp+E8h] [rbp+67h]

  v4 = (const CLFS_LSN *)(a1 + 168);
  PoolWithTag = 0LL;
  v31 = 0;
  memset(v33, 0, sizeof(v33));
  v35 = 0LL;
  v6 = 0LL;
  v7 = a3;
  v9 = a2 & 1;
  v39 = a2 & 1;
  while ( 1 )
  {
    if ( !v9 )
    {
      KeWaitForSingleObject(*(PVOID *)(a1 + 184), Executive, 0, 0, 0LL);
      v9 = 1;
      v39 = 1;
    }
    if ( (const CLFS_LSN *)v4->Internal == v4 )
    {
      break;
    }
    v10 = *(_QWORD *)(a1 + 176);
    if ( !PoolWithTag )
    {
      v6 = 1LL;
    }
    ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v10 - 96) + 80LL), 1u);
    a4->Internal = *(ULONGLONG *)(v10 - 88);
    *(_QWORD *)&v33[1] = *(_QWORD *)(v10 - 80);
    v7->Internal = *(ULONGLONG *)((-(__int64)(ClfsLsnGreater((const CLFS_LSN *)(v10 - 64), (const CLFS_LSN *)(v10 - 80)) != 0) & 0x10)
                                + v10
                                - 80);
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v10 - 96) + 80LL));
    Internal = *(const CLFS_LSN **)(v10 + 8);
    if ( Internal != v4 )
    {
      do
      {
        v13 = v6 + 1;
        v14 = Internal;
        Internal = (const CLFS_LSN *)Internal[1].Internal;
        if ( PoolWithTag )
        {
          v13 = v6;
        }
        v6 = v13;
        ExAcquireResourceExclusiveLite((PERESOURCE)(v14[-12].Internal + 80), 1u);
        v36 = (const CLFS_LSN *)((char *)v14 + (-(__int64)(ClfsLsnGreater(v14 - 8, v14 - 10) != 0) & 0x10) - 80);
        if ( ClfsLsnLess(v36, v7) )
        {
          v7->Internal = v36->Internal;
        }
        if ( ClfsLsnLess((const CLFS_LSN *)&v33[1], v14 - 10) )
        {
          *(CLFS_LSN *)&v33[1] = v14[-10];
        }
        ExReleaseResourceLite((PERESOURCE)(v14[-12].Internal + 80));
      }
      while ( Internal != (const CLFS_LSN *)(a1 + 168) );
      v9 = v39;
    }
    v15 = 0;
    if ( (a2 & 2) == 0 )
    {
      goto LABEL_48;
    }
    if ( v31 >= 3u )
    {
      goto LABEL_48;
    }
    if ( !v35 )
    {
      v33[0] = TxfGetImplicitTrans(0LL, a1, v11, &v35);
      if ( v33[0] )
      {
        goto LABEL_48;
      }
    }
    LOBYTE(v15) = v31 != 0;
    v34 = v15;
    v16 = v15 + ClfsLsnContainer(v7);
    if ( v16 > ClfsLsnContainer((const CLFS_LSN *)&v33[1]) )
    {
      goto LABEL_48;
    }
    if ( (unsigned int)v6 > 0x40 )
    {
      v6 = 64LL;
    }
    if ( !PoolWithTag )
    {
      PoolWithTag = ExAllocatePoolWithTag(PoolType, (unsigned int)(40 * v6 + 88) + 8 * v6, '1fxT');
      if ( !PoolWithTag )
      {
        goto LABEL_50;
      }
    }
    v36 = (const CLFS_LSN *)((char *)PoolWithTag + (unsigned int)(40 * v6 + 88));
    memset(PoolWithTag, 0, (unsigned int)(40 * v6 + 88));
    *(_DWORD *)(PoolWithTag + 41) = 5767208;
    v17 = 88;
    v32 = 88;
    *((_DWORD *)PoolWithTag + 1) = 22;
    *PoolWithTag = 1;
    v18 = *(_QWORD *)(a1 + 176);
    do
    {
      if ( v18 == a1 + 168 )
      {
        break;
      }
      v19 = v18 - 120;
      v20 = *(_QWORD *)(v18 - 120 + 24);
      v18 = *(_QWORD *)(v18 + 8);
      ExAcquireResourceExclusiveLite((PERESOURCE)(v20 + 80), 1u);
      v21 = ClfsLsnGreater((const CLFS_LSN *)(v19 + 56), (const CLFS_LSN *)(v19 + 40));
      v22 = ClfsLsnContainer((const CLFS_LSN *)(v19 + (-(__int64)(v21 != 0) & 0x10) + 40));
      v23 = v34 + v22;
      if ( v23 <= ClfsLsnContainer((const CLFS_LSN *)&v33[1]) && TxfTransFreeze(v19, 24) )
      {
        v24 = (char *)PoolWithTag + v32;
        v17 = PoolWithTag[41] + v32;
        *((_OWORD *)v24 + 1) = *(_OWORD *)(v19 + 256);
        *((_QWORD *)v24 + 1) = *(_QWORD *)(v19 + 72);
        *(_QWORD *)v24 = *(_QWORD *)(v19 + 48);
        v32 = v17;
        *((_WORD *)v24 + 16) = (8 * (*(_DWORD *)(v19 + 16) & 1)) | HIBYTE(*(_DWORD *)(v19 + 16)) & 6 | (*(_DWORD *)(v19 + 16) >> 14) & 0x10 | ((*(_DWORD *)(v19 + 16) & 0x9000000) != 0);
        v36[(unsigned __int16)PoolWithTag[40]++].Internal = v19;
      }
      else
      {
        v17 = v32;
      }
      ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v19 + 24) + 80LL));
    }
    while ( (unsigned __int16)PoolWithTag[40] != (_DWORD)v6 );
    v7 = a3;
    if ( PoolWithTag[40] )
    {
      KeReleaseMutex(*(PRKMUTEX *)(a1 + 184), 0);
      v38.ByteLength = v17;
      v39 = 0;
      v9 = 0;
      v38.Buffer = PoolWithTag;
      v25 = TxfTransWriteLogArray((LONGLONG)v35, &v38, 1u, 0, 0LL, 0, 0, 0, v33);
      *(_QWORD *)&v33[1] = v25;
      v26 = 0;
      if ( PoolWithTag[40] )
      {
        v27 = v36;
        while ( 1 )
        {
          if ( v33[0] >= 0 )
          {
            *(_QWORD *)(v27[v26].Internal + 56) = v25;
          }
          v37 = v27[v26].Internal;
          TxfDereferenceTransaction((__int64 *)&v37, 1);
          if ( ++v26 >= (unsigned int)(unsigned __int16)PoolWithTag[40] )
          {
            break;
          }
          v25 = *(_QWORD *)&v33[1];
        }
        v7 = a3;
        v9 = 0;
      }
      if ( v33[0] < 0 )
      {
        goto LABEL_49;
      }
    }
    else
    {
      v9 = v39;
    }
    v4 = (const CLFS_LSN *)(a1 + 168);
    ++v31;
  }
  if ( _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 132), 4, 4) == 1 )
  {
    v28.Internal = *(_QWORD *)(a1 + 448);
    v7->Internal = v28.Internal;
  }
  else
  {
    ExAcquireFastMutex(*(PFAST_MUTEX *)(a1 + 472));
    v7->Internal = _InterlockedCompareExchange64(
                     (volatile signed __int64 *)(a1 + 464),
                     NtfsLarge0.QuadPart,
                     NtfsLarge0.QuadPart);
    ExReleaseFastMutex(*(PFAST_MUTEX *)(a1 + 472));
    v28.Internal = v7->Internal;
  }
  a4->Internal = v28.Internal;
LABEL_48:
  if ( !PoolWithTag )
  {
    goto LABEL_50;
  }
LABEL_49:
  ExFreePoolWithTag(PoolWithTag, 0);
LABEL_50:
  if ( v35 )
  {
    TxfDereferenceTransaction((__int64 *)&v35, 1);
  }
  if ( _bittest((const signed __int32 *)(a1 + 136), 0x11u) && ClfsLsnGreater(a4, (const CLFS_LSN *)(a1 + 416)) )
  {
    _InterlockedAnd((volatile signed __int32 *)(a1 + 136), 0xFFFDFFFF);
  }
  LOBYTE(v29) = ClfsLsnInvalid((const CLFS_LSN *)(a1 + 408));
  if ( !(_BYTE)v29 )
  {
    LOBYTE(v29) = ClfsLsnInvalid((const CLFS_LSN *)(a1 + 416));
    if ( !(_BYTE)v29 )
    {
      if ( _bittest((const signed __int32 *)(a1 + 136), 0x11u) )
      {
        LOBYTE(v29) = ClfsLsnLess(v7, (const CLFS_LSN *)(a1 + 408));
        if ( (_BYTE)v29 )
        {
          v29 = _InterlockedCompareExchange64(
                  (volatile signed __int64 *)(a1 + 408),
                  NtfsLarge0.QuadPart,
                  NtfsLarge0.QuadPart);
          v7->Internal = v29;
        }
      }
    }
  }
  if ( v9 && (a2 & 1) == 0 )
  {
    LOBYTE(v29) = KeReleaseMutex(*(PRKMUTEX *)(a1 + 184), 0);
  }
  return v29;
}
