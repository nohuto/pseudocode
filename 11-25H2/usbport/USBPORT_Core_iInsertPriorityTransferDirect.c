/*
 * XREFs of USBPORT_Core_iInsertPriorityTransferDirect @ 0x1800151F0
 * Callers:
 *     USBPORT_Core_ProcessScatterGatherList @ 0x1800107C0 (USBPORT_Core_ProcessScatterGatherList.c)
 *     USBPORT_Core_iInsertPriorityTransfer @ 0x180014530 (USBPORT_Core_iInsertPriorityTransfer.c)
 *     USBPORT_TxCsqInsertIrpEx @ 0x180014B30 (USBPORT_TxCsqInsertIrpEx.c)
 * Callees:
 *     USBPORT_Core_iCancelPriorityTransfer @ 0x180009CC0 (USBPORT_Core_iCancelPriorityTransfer.c)
 *     MPf_NotifyTransferQueueState @ 0x180024940 (MPf_NotifyTransferQueueState.c)
 *     _guard_dispatch_icall @ 0x180044270 (_guard_dispatch_icall.c)
 */

__int64 __fastcall USBPORT_Core_iInsertPriorityTransferDirect(__int64 a1, __int64 *a2, __int64 a3)
{
  ULONG_PTR v3; // rsi
  __int64 v7; // rcx
  ULONG_PTR v8; // r9
  __int64 v9; // r11
  __int64 v10; // rax
  ULONG_PTR v11; // r8
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rax
  _QWORD *v17; // rcx
  _QWORD *v18; // rax
  int v19; // ecx
  ULONG_PTR v20; // rax
  ULONG_PTR v21; // rax
  __int64 result; // rax
  int v23; // ecx
  __int64 v24; // rax
  unsigned int v25; // r12d
  KIRQL v26; // bl

  v3 = *(_QWORD *)(a1 + 64);
  if ( *(_DWORD *)v3 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v3, 0x4F444648uLL, 0LL);
  if ( *(_QWORD *)(v3 + 40) )
  {
    v7 = *(_QWORD *)(v3 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v3 + 24)) & *(_DWORD *)(v3 + 32));
    *(_DWORD *)v7 = 812674633;
    *(_QWORD *)(v7 + 8) = a3;
    *(_QWORD *)(v7 + 16) = 0LL;
    *(_QWORD *)(v7 + 24) = *a2;
  }
  v8 = v3 + 4376;
  v9 = 0LL;
  v10 = a3 - 16;
  v11 = *(_QWORD *)(v3 + 4376);
  if ( a3 != v3 + 4432 )
    v9 = v10;
  for ( ; v11 != v8; v11 = *(_QWORD *)v11 )
  {
    v12 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v12 + 40) )
    {
      v13 = *(_QWORD *)(v12 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v12 + 24)) & *(_DWORD *)(v12 + 32));
      *(_DWORD *)v13 = 829451849;
      *(_QWORD *)(v13 + 8) = v11;
      *(_QWORD *)(v13 + 16) = 0LL;
      *(_QWORD *)(v13 + 24) = v11;
    }
    if ( *(_DWORD *)(v11 + 16) != 1668310104 )
      KeBugCheckEx(0xFEu, 6uLL, v11, 0x63706458uLL, 0LL);
    v14 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v14 + 40) )
    {
      v15 = *(_QWORD *)(v14 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v14 + 24)) & *(_DWORD *)(v14 + 32));
      *(_DWORD *)v15 = 846229065;
      *(_QWORD *)(v15 + 8) = *(_QWORD *)(v11 + 232);
      *(_QWORD *)(v15 + 16) = *a2;
      *(_QWORD *)(v15 + 24) = v11;
    }
    v16 = *(_QWORD *)(v11 + 224);
    if ( v16 && v16 == v9 )
      *(_QWORD *)(v11 + 232) = *a2;
  }
  v17 = *(_QWORD **)(a3 + 8);
  v18 = (_QWORD *)(*a2 + 16);
  if ( *v17 != a3 )
    __fastfail(3u);
  *v18 = a3;
  v18[1] = v17;
  *v17 = v18;
  *(_QWORD *)(a3 + 8) = v18;
  v19 = *(_DWORD *)(*a2 + 124);
  if ( v19 == 1 )
    goto LABEL_16;
  if ( v19 )
  {
    v23 = v19 - 2;
    if ( !v23 )
    {
LABEL_16:
      if ( ++*(_DWORD *)(v3 + 4472) == 1 )
      {
        v24 = *(_QWORD *)(v3 + 1096);
        v25 = *(_DWORD *)(v3 + 4476);
        if ( *(_DWORD *)(v24 + 32) >= 0x12Cu )
        {
          if ( *(_QWORD *)(v24 + 728) )
          {
            v26 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v3 + 4696));
            (*(void (__fastcall **)(_QWORD, __int64, _QWORD))(*(_QWORD *)(v3 + 1096) + 728LL))(
              *(_QWORD *)(v3 + 1088),
              1LL,
              v25);
            KeReleaseSpinLock((PKSPIN_LOCK)(v3 + 4696), v26);
          }
        }
      }
      goto LABEL_17;
    }
    if ( v23 != 1 )
      goto LABEL_17;
  }
  if ( ++*(_DWORD *)(v3 + 4476) == 1 )
    MPf_NotifyTransferQueueState(v3, *(unsigned int *)(v3 + 4472), 1LL);
LABEL_17:
  v20 = *(_QWORD *)(*a2 + 440);
  if ( *(_DWORD *)(v20 + 16) != 1718767685 )
    KeBugCheckEx(0xFEu, 6uLL, v20, 0x66725045uLL, 0LL);
  v21 = *(_QWORD *)(v20 + 24);
  if ( *(_DWORD *)(v21 + 16) != 1346724712 )
    KeBugCheckEx(0xFEu, 6uLL, v21, 0x50456368uLL, 0LL);
  if ( (*(_DWORD *)(v21 + 32) & 0x408) != 0 || (result = *(unsigned int *)(v3 + 1332), (result & 4) != 0) )
  {
    result = USBPORT_Core_iCancelPriorityTransfer(a1, *a2);
    *a2 = 0LL;
  }
  return result;
}
