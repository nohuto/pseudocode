/*
 * XREFs of TxfAsynchronousRmShutdown
 * Callers:
 *     TxfDelayedRmWorkItem
 * Callees:
 *     __security_check_cookie
 *     memmove
 *     memset
 *     NtfsCheckpointForLogFileFull
 *     NtfsCleanupIrpContext
 *     NtfsExceptionFilter
 *     NtfsInitializeIrpContextInternal
 *     NtfsInitializeTopLevelIrp
 *     NtfsLogEvent
 *     NtfsProcessException
 *     NtfsSetIrpContextVcb
 *     NtfsUpdateIrpContextWithTopLevel
 *     TxfShutdownRm
 */

void __fastcall TxfAsynchronousRmShutdown(__int64 a1)
{
  int v2; // esi
  ULONG_PTR v3; // rax
  char *v4; // rdi
  unsigned int v5; // r14d
  char v6; // r15
  __int64 v7; // rax
  char *PoolWithTag; // rax
  int v9; // ecx
  unsigned int v10; // ecx
  __int64 v11[3]; // [rsp+38h] [rbp-310h] BYREF
  _OWORD v12[2]; // [rsp+50h] [rbp-2F8h] BYREF
  __int64 v13; // [rsp+70h] [rbp-2D8h]
  _LIST_ENTRY v14[41]; // [rsp+80h] [rbp-2C8h] BYREF

  v11[2] = a1;
  memset(v12, 0, sizeof(v12));
  v13 = 0LL;
  v2 = 0;
  v11[1] = (__int64)v14;
  v11[0] = (__int64)v14;
  memset(v14, 0, 0x288uLL);
  if ( !(unsigned int)NtfsInitializeIrpContextInternal(0LL, 1, 0, v11) )
  {
    *(_WORD *)(v11[0] + 2) = 648;
  }
  HIDWORD(v14[0].Blink) |= 0x10000u;
  v3 = NtfsInitializeTopLevelIrp((__int64)v12, 3, *(_QWORD *)(a1 + 16));
  NtfsUpdateIrpContextWithTopLevel((__int64)v14, v3);
  HIDWORD(v14[26].Blink) |= 0x80008u;
  NtfsSetIrpContextVcb((__int64)v14, *(_QWORD *)(a1 + 16));
  if ( (*(_DWORD *)(a1 + 136) & 0x8000000) != 0 )
  {
    v4 = 0LL;
    v5 = 0;
    v6 = 0;
    ExAcquireResourceSharedLite((PERESOURCE)(*(_QWORD *)(a1 + 24) + 912LL), 1u);
    v7 = *(_QWORD *)(a1 + 96);
    if ( v7 )
    {
      v5 = *(unsigned __int16 *)(v7 + 658) + 64;
      PoolWithTag = (char *)ExAllocatePoolWithTag(PoolType, v5, '0fxT');
      v4 = PoolWithTag;
      if ( PoolWithTag )
      {
        memset(PoolWithTag, 0, v5);
        v9 = *(_DWORD *)(a1 + 8988);
        *(_DWORD *)v4 = v9;
        if ( (v9 & 0x1FF0000) == 0x1A0000 )
        {
          *(_OWORD *)(v4 + 4) = *(_OWORD *)(a1 + 8992);
          *(_OWORD *)(v4 + 20) = *(_OWORD *)(a1 + 9008);
          *(_OWORD *)(v4 + 36) = *(_OWORD *)(a1 + 9024);
          *((_DWORD *)v4 + 13) = *(_DWORD *)(a1 + 9040);
        }
        *((_WORD *)v4 + 28) = 64;
        v10 = *(unsigned __int16 *)(*(_QWORD *)(a1 + 96) + 656LL);
        *((_WORD *)v4 + 29) = v10;
        memmove(v4 + 64, *(const void **)(*(_QWORD *)(a1 + 96) + 664LL), v10);
        v6 = 1;
      }
    }
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a1 + 24) + 912LL));
    if ( v6 )
    {
      NtfsLogEvent((__int64)v14, v4, v5, 2, -1073479542, *(_DWORD *)v4);
      ExFreePoolWithTag(v4, 0);
    }
  }
  do
  {
    if ( v2 == -1073741432 )
    {
      NtfsCheckpointForLogFileFull(v14);
    }
    v2 = TxfShutdownRm((__int64)v14, a1, 1, 0, 1, 0LL);
    HIDWORD(v14[8].Blink[1].Flink) = 0;
  }
  while ( v2 == -1073741432 || v2 == -1073741608 );
  HIDWORD(v14[0].Blink) &= ~0x10000u;
  NtfsCleanupIrpContext((__int64)v14, 1);
}
