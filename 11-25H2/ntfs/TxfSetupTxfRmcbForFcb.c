/*
 * XREFs of TxfSetupTxfRmcbForFcb @ 0x14023C820
 * Callers:
 *     TxfFsctlCreateSecondaryRm @ 0x140107868 (TxfFsctlCreateSecondaryRm.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1401AC0B0 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsMountVolume @ 0x1401FE8F8 (NtfsMountVolume.c)
 * Callees:
 *     TxfDeleteTxfRmcb @ 0x140184A24 (TxfDeleteTxfRmcb.c)
 *     TxfCreateTxfRmcb @ 0x14023C9D0 (TxfCreateTxfRmcb.c)
 */

void __fastcall TxfSetupTxfRmcbForFcb(__int64 a1, _QWORD *a2, char a3)
{
  __int64 *v6; // rax
  int v7; // eax
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 v10; // rcx
  __int128 Buffer; // [rsp+28h] [rbp-30h] BYREF
  __int64 *v12; // [rsp+68h] [rbp+10h]

  Buffer = 0LL;
  *(_QWORD *)&Buffer = *a2;
  BYTE8(Buffer) = 1;
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 96) + 6256LL));
  v6 = (__int64 *)RtlLookupElementGenericTableAvl((PRTL_AVL_TABLE)(*(_QWORD *)(a1 + 96) + 5760LL), &Buffer);
  v12 = v6;
  if ( v6 )
  {
    v7 = _InterlockedIncrement((volatile signed __int32 *)(*v6 + 64));
    v8 = *v12;
    if ( v7 > 1 )
    {
      if ( *(_QWORD *)(a1 + 320) != v8 )
      {
        if ( v8 )
        {
          _InterlockedIncrement((volatile signed __int32 *)(v8 + 64));
          _InterlockedIncrement((volatile signed __int32 *)(*v12 + 36));
        }
        v9 = *(_QWORD *)(a1 + 320);
        if ( v9 )
        {
          _InterlockedDecrement((volatile signed __int32 *)(v9 + 36));
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)(*(_QWORD *)(a1 + 320) + 64LL), 0xFFFFFFFF) == 1 )
            TxfDeleteTxfRmcb(*(char **)(a1 + 320));
        }
        *(_QWORD *)(a1 + 320) = *v12;
      }
      _InterlockedDecrement((volatile signed __int32 *)(*v12 + 64));
      goto LABEL_14;
    }
    _InterlockedDecrement((volatile signed __int32 *)(v8 + 64));
    RtlDeleteElementGenericTableAvl((PRTL_AVL_TABLE)(*(_QWORD *)(a1 + 96) + 5760LL), v12);
  }
  TxfCreateTxfRmcb(a2, a1);
  if ( *(_DWORD *)a2 == 5 )
  {
    *(_QWORD *)(*(_QWORD *)(a1 + 96) + 6248LL) = *(_QWORD *)(a1 + 320);
    *(_DWORD *)(*(_QWORD *)(a1 + 320) + 128LL) |= 1u;
  }
LABEL_14:
  ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 96) + 6256LL));
  v10 = *(_QWORD *)(a1 + 320);
  if ( v10 )
  {
    if ( !a3 )
      *(_DWORD *)(*(_QWORD *)(a1 + 320) + 128LL) = *(_DWORD *)(v10 + 128) | 1;
  }
}
