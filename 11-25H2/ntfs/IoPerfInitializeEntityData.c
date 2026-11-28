/*
 * XREFs of IoPerfInitializeEntityData @ 0x14017F8F8
 * Callers:
 *     NtfsMountVolume @ 0x1401FE8F8 (NtfsMountVolume.c)
 * Callees:
 *     IoPerfEntityEnable @ 0x14003D5F0 (IoPerfEntityEnable.c)
 *     ?IoPerfAddEntityToEntityList@@YAXPEAU_IO_PERF_ENTITY_DATA@@@Z @ 0x1400BBB0C (-IoPerfAddEntityToEntityList@@YAXPEAU_IO_PERF_ENTITY_DATA@@@Z.c)
 *     IoPerfFreeEntityData @ 0x14017EB3C (IoPerfFreeEntityData.c)
 *     IoPerfEntityDisable @ 0x14017F2A4 (IoPerfEntityDisable.c)
 *     ?IoPerfInitializeCountersData@@YAEPEAU_IO_PERF_ENTITY_DATA@@GW4_POOL_TYPE@@@Z @ 0x14017FB10 (-IoPerfInitializeCountersData@@YAEPEAU_IO_PERF_ENTITY_DATA@@GW4_POOL_TYPE@@@Z.c)
 */

void __fastcall IoPerfInitializeEntityData(struct _IO_PERF_ENTITY_DATA *a1, __int64 a2, enum _POOL_TYPE a3)
{
  unsigned int v6; // ebx
  unsigned __int16 i; // bx
  ULONGLONG UnbiasedInterruptTime; // rax
  struct _IO_PERF_ENTITY_DATA *v9; // rcx
  void *v10; // rcx
  void *v11; // rcx
  void *v12; // rcx
  void *v13; // rcx

  _InterlockedAdd64(&qword_140098A88, 1uLL);
  if ( !byte_140098AA2 && dword_140098A5C )
  {
    if ( _InterlockedIncrement(&dword_140098A6C) <= dword_140098A74 || dword_140098A74 <= 0 )
    {
      v6 = (unsigned __int16)dword_140098A58;
      *((_QWORD *)a1 + 1) = ExAllocatePoolWithTag((POOL_TYPE)1540, (unsigned __int16)dword_140098A58 << 7, Tag);
      v6 *= 4;
      *((_QWORD *)a1 + 11) = ExAllocatePoolWithTag((POOL_TYPE)1540, v6, Tag);
      *((_QWORD *)a1 + 12) = ExAllocatePoolWithTag((POOL_TYPE)1540, v6, Tag);
      *((_QWORD *)a1 + 13) = ExAllocatePoolWithTag((POOL_TYPE)1540, v6, Tag);
      if ( *((_QWORD *)a1 + 1) && *((_QWORD *)a1 + 11) && *((_QWORD *)a1 + 12) && *((_QWORD *)a1 + 13) )
      {
        for ( i = 0; i < (unsigned __int16)dword_140098A58; ++i )
        {
          if ( !IoPerfInitializeCountersData(a1, i, a3) )
          {
            IoPerfFreeEntityData(a1);
            return;
          }
        }
        UnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
        *((_QWORD *)a1 + 21) = a2;
        *((_QWORD *)a1 + 9) = UnbiasedInterruptTime;
        *((_QWORD *)a1 + 8) = UnbiasedInterruptTime;
        IoPerfEntityEnable(a1);
        _InterlockedAdd64(&qword_140098A78, 1uLL);
        IoPerfAddEntityToEntityList(v9);
      }
      else
      {
        _InterlockedDecrement(&dword_140098A6C);
        v10 = (void *)_InterlockedExchange64((volatile __int64 *)a1 + 1, 0LL);
        if ( v10 )
          ExFreePoolWithTag(v10, 0);
        v11 = (void *)_InterlockedExchange64((volatile __int64 *)a1 + 11, 0LL);
        if ( v11 )
          ExFreePoolWithTag(v11, 0);
        v12 = (void *)_InterlockedExchange64((volatile __int64 *)a1 + 12, 0LL);
        if ( v12 )
          ExFreePoolWithTag(v12, 0);
        v13 = (void *)_InterlockedExchange64((volatile __int64 *)a1 + 13, 0LL);
        if ( v13 )
          ExFreePoolWithTag(v13, 0);
        IoPerfEntityDisable(a1);
      }
    }
    else
    {
      _InterlockedDecrement(&dword_140098A6C);
    }
  }
}
