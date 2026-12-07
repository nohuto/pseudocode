/*
 * XREFs of MiChargePartitionResidentAvailable
 * Callers:
 *     MiAcquireNonPagedResources
 *     MiAddLockedPageCharge
 *     MiChargeForLockedPage
 *     MiChargeForWriteInProgressPage
 *     MiChargeResident
 *     MiCheckProtoPtePageState
 *     MiLockPageTablePage
 *     MiLockProtoPoolPage
 *     MiLockProtoPoolPageForce
 *     MiObtainFaultCharges
 *     MiObtainPoolCharges
 *     MiProbeLockFrame
 *     MiResolveProtoPteFault
 *     MmStoreChargeResidentAvailableForRead
 *     SmAcquireReleaseResAvailForRead
 * Callees:
 *     MiReturnResident
 */

__int64 __fastcall MiChargePartitionResidentAvailable(__int64 a1, unsigned __int64 a2, __int64 a3)
{
  signed __int64 v5; // rdi
  volatile unsigned int v6; // r10d
  unsigned __int64 v7; // r8
  signed __int64 v8; // rbx
  bool v9; // zf
  signed __int64 v10; // rax
  BOOL v11; // r11d
  struct _KPRCB *CurrentPrcb; // rdx
  unsigned int CachedResidentAvailable; // ecx
  unsigned __int64 v14; // rdx
  ULONG *v16; // rcx
  __int64 v17; // rsi
  unsigned __int64 v18; // r8
  unsigned __int32 v19; // eax

  if ( a2 + a3 < a2 && a3 != 0xFFFFFFFFLL )
  {
    ++dword_140E30438;
    return 0LL;
  }
  v5 = *(_QWORD *)(a1 + 18752);
  v6 = 0;
  v7 = 0LL;
  if ( v5 < 1024 && (ULONG *)a1 == &MiSystemPartition )
  {
    if ( (_DWORD)KeNumberProcessors_0 )
    {
      v16 = &KiProcessorBlock;
      v17 = (unsigned int)KeNumberProcessors_0;
      do
      {
        if ( *(_DWORD *)(*(_QWORD *)v16 + 35740LL) != -1 )
        {
          v19 = _InterlockedExchange((volatile __int32 *)(*(_QWORD *)v16 + 35740LL), -1);
          if ( v19 != -1 )
          {
            v7 += v19;
          }
        }
        v16 += 2;
        --v17;
      }
      while ( v17 );
    }
    if ( v7 < a2 )
    {
      a2 -= v7;
      goto LABEL_3;
    }
    v18 = v7 - a2;
    if ( v18 )
    {
      _InterlockedAdd64((volatile signed __int64 *)(a1 + 18752), v18);
    }
  }
  else
  {
LABEL_3:
    while ( v5 > 0 )
    {
      if ( a2 + a3 > v5 && a3 != 0xFFFFFFFFLL )
      {
        goto LABEL_31;
      }
      v8 = v5 - a2;
      v10 = _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 18752), v5 - a2, v5);
      v9 = v5 == v10;
      v5 = v10;
      if ( v9 )
      {
        v11 = v8 < 1024;
        if ( (ULONG *)a1 == &MiSystemPartition )
        {
          CurrentPrcb = KeGetCurrentPrcb();
          CachedResidentAvailable = CurrentPrcb->CachedResidentAvailable;
          if ( CachedResidentAvailable == -1 )
          {
            if ( v8 >= 2048 )
            {
              _InterlockedCompareExchange((volatile signed __int32 *)&CurrentPrcb->CachedResidentAvailable, 0, -1);
              goto LABEL_10;
            }
          }
          else if ( CachedResidentAvailable < 0x40 )
          {
            v6 = CurrentPrcb->CachedResidentAvailable;
            if ( v8 > 1024 )
            {
LABEL_10:
              v14 = 128 - v6;
              if ( v8 == _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 18752), v8 - v14, v8) )
              {
                MiReturnResident(a1, v14);
              }
            }
          }
        }
        return (unsigned int)(v11 + 2);
      }
    }
    if ( a3 != 0xFFFFFFFFLL )
    {
LABEL_31:
      ++dword_140E3043C;
      if ( v7 )
      {
        _InterlockedAdd64((volatile signed __int64 *)(a1 + 18752), v7);
      }
      return 0LL;
    }
    _InterlockedAdd64((volatile signed __int64 *)(a1 + 18752), -(__int64)a2);
  }
  return 3LL;
}
