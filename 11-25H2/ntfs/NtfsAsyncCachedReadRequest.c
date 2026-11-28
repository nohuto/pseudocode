/*
 * XREFs of NtfsAsyncCachedReadRequest @ 0x14000D1A0
 * Callers:
 *     NtfsCachedRead @ 0x14000CC80 (NtfsCachedRead.c)
 * Callees:
 *     NtfsCleanupIrpContext @ 0x140008F10 (NtfsCleanupIrpContext.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsLockUserBuffer @ 0x14000CB60 (NtfsLockUserBuffer.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     NtfsExceptionFilter @ 0x14002AF58 (NtfsExceptionFilter.c)
 *     TxfDereferenceTransaction @ 0x140190344 (TxfDereferenceTransaction.c)
 *     NtfsCleanupFailedTransaction @ 0x14029E05C (NtfsCleanupFailedTransaction.c)
 */

__int64 __fastcall NtfsAsyncCachedReadRequest(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        char a5,
        unsigned int a6,
        _BYTE *a7,
        __int64 a8)
{
  char v11; // r12
  __int64 v12; // r14
  __int64 v13; // rdx
  _QWORD *v14; // rbx
  PIRP TopLevelIrp; // rax
  _DWORD *v16; // rdx
  char v17; // cl
  int v18; // eax
  ULONG v19; // r9d
  void *v20; // rdx
  char v22; // [rsp+40h] [rbp-58h]

  v11 = 0;
  v22 = 0;
  v12 = *(_QWORD *)(a3 + 184);
  v14 = ExAllocateFromLookasideListEx(&NtfsAsyncCachedReadCtxLookasideList);
  if ( !v14 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, 0x1C0F23u);
    return 3221225626LL;
  }
  if ( *(_DWORD *)(a1 + 24) )
    NtfsCleanupFailedTransaction(a1, v13);
  if ( (*(_DWORD *)(a1 + 12) & 0x100000) != 0 )
  {
    TopLevelIrp = IoGetTopLevelIrp();
    *((_QWORD *)TopLevelIrp + 4) = 0LL;
    if ( !*((_BYTE *)TopLevelIrp + 2) )
    {
      *((_DWORD *)TopLevelIrp + 1) = 0;
      IoSetTopLevelIrp(*((PIRP *)TopLevelIrp + 3));
    }
    *(_DWORD *)(a1 + 12) &= ~0x100000u;
  }
  if ( *(_QWORD *)(a1 + 392) )
  {
    LOBYTE(v13) = 1;
    TxfDereferenceTransaction(a1 + 392, v13);
  }
  *(_DWORD *)(a1 + 4) |= 0x400u;
  NtfsCleanupIrpContext(a1, 0);
  *(_QWORD *)(a1 + 104) = a3;
  if ( *(_WORD *)a3 == 6 )
  {
    v16 = *(_DWORD **)(a3 + 184);
    v17 = *(_BYTE *)(a1 + 28);
    if ( (unsigned __int8)(v17 - 3) <= 1u )
    {
      *(_BYTE *)(a1 + 29) &= ~1u;
    }
    else
    {
      if ( v17 == 12 && *(_BYTE *)(a1 + 29) == 1 )
      {
        v19 = v16[2];
        goto LABEL_17;
      }
      if ( v17 == 13 && !*(_BYTE *)(a1 + 29) )
      {
        v18 = v16[6];
        if ( v18 == 590011 || v18 == 589939 )
        {
          v19 = v16[2];
LABEL_17:
          NtfsLockUserBuffer(a1, a3, IoWriteAccess, v19);
          goto LABEL_18;
        }
      }
      if ( v17 == 20 )
      {
        v19 = v16[4];
        if ( v19 )
          goto LABEL_17;
      }
    }
  }
LABEL_18:
  if ( !*(_QWORD *)(a3 + 8) )
  {
    if ( IoAllocateMdl(*(PVOID *)(a3 + 112), *(_DWORD *)(v12 + 8), 0, 0, (PIRP)a3) )
    {
      v11 = 1;
      v22 = 1;
      goto LABEL_21;
    }
    ExFreeToLookasideListEx(&NtfsAsyncCachedReadCtxLookasideList, v14);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, 0x1C0F48u);
    return 3221225626LL;
  }
LABEL_21:
  *(_BYTE *)(*(_QWORD *)(a3 + 184) + 3LL) |= 1u;
  v20 = (void *)((unsigned __int64)(v14 + 4) | 3);
  *v14 = 0LL;
  v14[2] = 0LL;
  v14[4] = 0LL;
  v14[5] = 0LL;
  v14[6] = 0LL;
  v14[7] = 0LL;
  v14[8] = 0LL;
  v14[1] = a1;
  v14[3] = v20;
  v14[2] = *(_QWORD *)(a4 + 16);
  if ( v11 )
    *((_DWORD *)v14 + 16) |= 1u;
  v14[4] = NtfsAsyncCachedReadCompletionCallBack;
  v14[5] = v14;
  v14[6] = *(_QWORD *)(a3 + 8);
  *((_BYTE *)v14 + 56) = *(_BYTE *)(a3 + 64);
  *((_DWORD *)v14 + 15) = *(_DWORD *)(*(_QWORD *)(a4 + 192) + 8000LL);
  ExSetResourceOwnerPointerEx(*(PERESOURCE *)(a4 + 16), v20, 0);
  *a7 &= ~1u;
  if ( !(unsigned __int8)CcAsyncCopyRead(
                           a2,
                           &a5,
                           a6,
                           *(_BYTE *)(a1 + 12) & 1,
                           a8,
                           a3 + 48,
                           *(_QWORD *)(a3 + 152),
                           v14 + 4,
                           v22,
                           (unsigned __int64)(v14 + 4) | 3,
                           v14) )
  {
    if ( NtfsStatusDebugFlags )
      goto LABEL_26;
    while ( 1 )
    {
      NtfsRaiseStatusInternal(a1, -1073741595, 0, 0, 1839001LL);
LABEL_26:
      NtfsStatusTraceAndDebugInternal(a1, 0xC00000E5, 0x1C0F99u);
    }
  }
  return 259LL;
}
