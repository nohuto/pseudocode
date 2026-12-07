/*
 * XREFs of MiZeroFault
 * Callers:
 *     MiUserFault
 * Callees:
 *     ExpAcquireSpinLockSharedAtDpcLevelInstrumented
 *     ExpReleaseSpinLockSharedFromDpcLevelInstrumented
 *     ExpWaitForSpinLockSharedAndAcquire
 *     KeBugCheckEx
 *     MiAllowGuardFault
 *     MiCheckVadSequential
 *     MiGetProtoPteAddress
 *     MiIsStoreProcess
 *     MiIsVadLargePrivate
 *     MiLocateLockedVadEvent
 *     MiLockVadCore
 *     MiMakeDemandZeroPte
 *     MiMakePrototypePteVadLookup
 *     MiPrefetchJumpVad
 *     MiResolvePrivateZeroFault
 *     MiResolveSharedZeroFault
 *     MiUnlockVadCore
 *     MiUpdatePageTableUseCount
 *     MiVadExtentCommitted
 */

__int64 __fastcall MiZeroFault(__int64 a1, _BYTE *a2, int *a3, __int64 *a4)
{
  ULONG_PTR *v4; // r11
  __int64 v5; // r10
  struct _KTHREAD *CurrentThread; // rax
  __int64 Process; // rbx
  __int64 v8; // rax
  bool v9; // zf
  int v10; // ecx
  ULONG_PTR v11; // r8
  unsigned __int64 v12; // rdx
  _BYTE *v13; // rax
  unsigned __int64 v14; // r15
  ULONG_PTR v15; // r13
  unsigned __int64 *v16; // r12
  __int64 v17; // r14
  __int64 v18; // rax
  _DWORD *v19; // rcx
  _KPROCESS *v20; // r9
  struct _LIST_ENTRY *Flink; // rdx
  unsigned __int64 v22; // r8
  __int64 v23; // rax
  __int64 v24; // rbx
  __int64 v25; // rax
  int v26; // eax
  int v27; // ecx
  __int64 ProtoPteAddress; // rsi
  int v29; // ebx
  volatile _KAFFINITY_EX *v30; // r8
  __int64 result; // rax
  ULONG_PTR v32; // rax
  _BYTE *v33; // rdx
  int v34; // eax
  signed __int32 v35; // eax
  __int64 v36; // rdx
  signed __int32 v37; // ett
  volatile _KAFFINITY_EX *ActiveProcessors; // r8
  ULONG_PTR v39; // r9
  ULONG_PTR v40; // r9
  unsigned __int64 LockedVadEvent; // rdx
  __int64 v42; // rcx
  int v43; // eax
  char v44; // cl
  unsigned __int64 PrototypePteVadLookup; // rax
  _BYTE *v46; // rax
  _QWORD v47[2]; // [rsp+30h] [rbp-59h] BYREF
  __int128 v48; // [rsp+40h] [rbp-49h]
  __int128 v49; // [rsp+50h] [rbp-39h]
  __int128 v50; // [rsp+60h] [rbp-29h]
  __int128 v51; // [rsp+70h] [rbp-19h]
  __int64 v52; // [rsp+80h] [rbp-9h]
  __int64 v53; // [rsp+88h] [rbp-1h] BYREF
  __int64 v54; // [rsp+90h] [rbp+7h]
  _UNKNOWN *retaddr; // [rsp+E8h] [rbp+5Fh]

  v4 = (ULONG_PTR *)a1;
  *a2 = 1;
  *a3 = 24;
  HIDWORD(v47[0]) = 0;
  v5 = 0LL;
  CurrentThread = KeGetCurrentThread();
  v52 = 0LL;
  *a4 = 0LL;
  Process = (__int64)CurrentThread->ApcState.Process;
  v8 = *(_QWORD *)(a1 + 56);
  v47[0] = 0LL;
  v48 = 0LL;
  v49 = 0LL;
  v50 = 0LL;
  v51 = 0LL;
  v9 = (*(_DWORD *)(v8 + 184) & 0xF) == 0;
  v10 = 0;
  v54 = Process;
  if ( v9 )
  {
    v10 = 256;
    LODWORD(v47[0]) = 256;
  }
  v11 = v4[2];
  v12 = v11 & 1;
  v13 = (_BYTE *)(v11 & 0xFFFFFFFFFFFFFFFEuLL);
  v14 = v11 & 0xFFFFFFFFFFFFFFFEuLL;
  if ( (v11 & 1) != 0 )
  {
    switch ( *v13 )
    {
      case 2:
        v10 |= 1u;
        v12 = v11 & 0xFFFFFFFFFFFFFFFEuLL;
        LODWORD(v47[0]) = v10;
        break;
      case 1:
        v10 |= 2u;
        v12 = v11 & 0xFFFFFFFFFFFFFFFEuLL;
        LODWORD(v47[0]) = v10;
        break;
      case 5:
        v10 |= 0x20u;
        v12 = v11 & 0xFFFFFFFFFFFFFFFEuLL;
        LODWORD(v47[0]) = v10;
        break;
      default:
        v13 = (_BYTE *)(v11 & 0xFFFFFFFFFFFFFFFEuLL);
        v12 = v11 & 0xFFFFFFFFFFFFFFFEuLL;
        if ( (v11 & 1) == 0 )
        {
          goto LABEL_4;
        }
        break;
    }
    if ( *(_BYTE *)v12 == 4 )
    {
      goto LABEL_5;
    }
  }
LABEL_4:
  if ( (v10 & 0x23) == 0 )
  {
    v14 = *((_QWORD *)&v50 + 1);
    goto LABEL_12;
  }
LABEL_5:
  *((_QWORD *)&v50 + 1) = v11 & 0xFFFFFFFFFFFFFFFEuLL;
  if ( (v11 & 1) != 0 && *v13 == 4 )
  {
    *((_QWORD *)&v51 + 1) = *(_QWORD *)(v14 + 48);
  }
  if ( (v10 & 2) == 0 )
  {
    goto LABEL_7;
  }
  v43 = *(_DWORD *)(v14 + 80);
  if ( (v43 & 0x40000) != 0 )
  {
    v10 |= 8u;
LABEL_99:
    LODWORD(v47[0]) = v10;
    goto LABEL_7;
  }
  if ( (v43 & 0x4000) != 0 )
  {
    v10 |= 0x14u;
    goto LABEL_99;
  }
LABEL_7:
  if ( (v10 & 0x20) != 0 )
  {
    if ( *(_QWORD *)(*(_QWORD *)(v14 + 8) + 8LL) > 0x1000uLL )
    {
      v10 |= 0x40u;
      LODWORD(v47[0]) = v10;
    }
    if ( (*(_DWORD *)(v14 + 56) & 0x20) != 0 )
    {
      v10 |= 0x40000u;
      LODWORD(v47[0]) = v10;
    }
  }
LABEL_12:
  v15 = *v4;
  v47[1] = v4;
  v16 = (unsigned __int64 *)(((v15 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL);
  if ( v15 >= 0xFFFF800000000000uLL )
  {
    if ( (v10 & 2) != 0 )
    {
      return 0LL;
    }
    if ( v15 >= 0xFFFFF68000000000uLL && v15 <= 0xFFFFF6FFFFFFFFFFuLL )
    {
      v12 = v4[2];
      if ( v12 )
      {
        v46 = (_BYTE *)(v12 & 0xFFFFFFFFFFFFFFFEuLL);
        if ( (v12 & 1) == 0 || *v46 != 7 && *v46 != 8 )
        {
          KeBugCheckEx(0x50u, v15, v4[1], (ULONG_PTR)v16, 6uLL);
        }
      }
    }
  }
  v17 = 0LL;
  if ( v15 > 0x7FFFFFFEFFFFLL )
  {
    if ( v15 >= 0xFFFFF68000000000uLL && v15 <= 0xFFFFF6FFFFFFFFFFuLL )
    {
      v29 = 4;
      ProtoPteAddress = 0LL;
      goto LABEL_50;
    }
    goto LABEL_68;
  }
  if ( (KeGetCurrentThread()->ApcState.Process[3].ActiveGroupsMask.Masks[1] & 0x100000000LL) == 0 )
  {
    v18 = v15 & 0x7FFFFFFFF000LL;
    if ( (v15 & 0xFFFFFFFFFFFFF000uLL) == 0x7FFE0000 )
    {
      ProtoPteAddress = qword_140E2DBE8;
      LOBYTE(v10) = v47[0];
      v29 = 1;
      goto LABEL_50;
    }
    if ( v18 == qword_140E2DBF8 && v18 )
    {
      ProtoPteAddress = qword_140E2DBF0;
      LOBYTE(v10) = v47[0];
      v29 = 1;
      goto LABEL_50;
    }
  }
  v19 = (_DWORD *)&KeGetCurrentThread()->ApcState.Process[2].ActiveProcessors[3].StaticBitmap[25] + 1;
  if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) == 0 || PopHibernateInProgress )
  {
    _m_prefetchw(v19);
    v35 = *v19 & 0x7FFFFFFF;
    while ( 1 )
    {
      v36 = (unsigned int)(v35 + 1);
      v37 = v35;
      v35 = _InterlockedCompareExchange(v19, v36, v35);
      if ( v37 == v35 )
      {
        break;
      }
      if ( v35 < 0 )
      {
        LOBYTE(v36) = -1;
        ExpWaitForSpinLockSharedAndAcquire(v19, v36);
        goto LABEL_20;
      }
    }
  }
  else
  {
    LOBYTE(v12) = -1;
    ExpAcquireSpinLockSharedAtDpcLevelInstrumented(v19, v12);
LABEL_20:
    v5 = 0LL;
  }
  v20 = KeGetCurrentThread()->ApcState.Process;
  Flink = v20[3].Header.WaitListHead.Flink;
  if ( !Flink )
  {
    goto LABEL_65;
  }
  v22 = v15 >> 12;
  if ( v15 >> 12 < (LODWORD(Flink[1].Blink) | ((unsigned __int64)LOBYTE(Flink[2].Flink) << 32))
    || v22 > (HIDWORD(Flink[1].Blink) | ((unsigned __int64)BYTE1(Flink[2].Flink) << 32)) )
  {
    v23 = *(_QWORD *)&v20[3].Header.Lock;
    if ( v23 )
    {
      do
      {
        if ( v22 > (*(unsigned int *)(v23 + 28) | ((unsigned __int64)*(unsigned __int8 *)(v23 + 33) << 32)) )
        {
          v23 = *(_QWORD *)(v23 + 8);
        }
        else
        {
          if ( v22 >= (*(unsigned int *)(v23 + 24) | ((unsigned __int64)*(unsigned __int8 *)(v23 + 32) << 32)) )
          {
            break;
          }
          v23 = *(_QWORD *)v23;
        }
      }
      while ( v23 );
      if ( v23 )
      {
        v20[3].Header.WaitListHead.Flink = (struct _LIST_ENTRY *)v23;
        v17 = v23;
        v24 = v23;
        goto LABEL_32;
      }
    }
LABEL_65:
    ActiveProcessors = KeGetCurrentThread()->ApcState.Process[2].ActiveProcessors;
    if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) == 0 || PopHibernateInProgress )
    {
      _InterlockedAnd((volatile signed __int32 *)&ActiveProcessors[3].StaticBitmap[25] + 1, 0xBFFFFFFF);
      _InterlockedDecrement((volatile signed __int32 *)&ActiveProcessors[3].StaticBitmap[25] + 1);
    }
    else
    {
      ExpReleaseSpinLockSharedFromDpcLevelInstrumented((char *)&ActiveProcessors[3].StaticBitmap[25] + 4, retaddr);
    }
    goto LABEL_67;
  }
  v17 = (__int64)v20[3].Header.WaitListHead.Flink;
  v24 = v17;
LABEL_32:
  v53 = 0LL;
  if ( (KeGetCurrentThread()->ApcState.Process[3].ActiveGroupsMask.Masks[1] & 0x100000000LL) == 0 )
  {
    v25 = v15 & 0x7FFFFFFFF000LL;
    if ( (v15 & 0xFFFFFFFFFFFFF000uLL) == 0x7FFE0000 )
    {
      ProtoPteAddress = qword_140E2DBE8;
      v29 = 1;
      goto LABEL_42;
    }
    if ( v25 == qword_140E2DBF8 && v25 )
    {
      ProtoPteAddress = qword_140E2DBF0;
      v29 = 1;
      goto LABEL_42;
    }
  }
  v26 = *(_DWORD *)(v17 + 48);
  if ( (v26 & 4) != 0 )
  {
    ProtoPteAddress = 0LL;
    goto LABEL_80;
  }
  if ( (v26 & 0x70) == 0x20 && (*(_DWORD *)(v17 + 64) & 0x10) != 0 )
  {
    MiLockVadCore(v17, 1);
    LockedVadEvent = MiLocateLockedVadEvent(v17, 32);
    if ( LockedVadEvent && *(struct _KTHREAD **)(LockedVadEvent + 8) != KeGetCurrentThread() )
    {
      MiUnlockVadCore(v24, 0x11u);
      ProtoPteAddress = 0LL;
LABEL_80:
      v29 = 24;
      goto LABEL_42;
    }
    MiUnlockVadCore(v42, 0x11u);
    v5 = 0LL;
  }
  v27 = *(_DWORD *)(v17 + 48);
  if ( (v27 & 0x200000) != 0 )
  {
    if ( (v27 & 0x70) == 0x10 )
    {
      v29 = 24;
    }
    else if ( (v27 & 0x70) == 0x30 )
    {
      v29 = 24;
    }
    else
    {
      v29 = 24;
      if ( !MiIsVadLargePrivate(v17) && (*(_DWORD *)(v17 + 48) & 0x2000000) != 0 )
      {
        v29 = (*(_DWORD *)(v17 + 48) >> 7) & 0x1F;
      }
    }
    ProtoPteAddress = v5;
  }
  else
  {
    if ( (*(_DWORD *)(v17 + 64) & 1) != 0 && (*(_BYTE *)(v17 + 48) & 0x70) != 0x50 )
    {
      ProtoPteAddress = 0LL;
      goto LABEL_80;
    }
    ProtoPteAddress = MiGetProtoPteAddress(v17, v15 >> 12, 12, &v53);
    if ( ProtoPteAddress )
    {
      v29 = (*(_DWORD *)(v17 + 48) >> 7) & 0x1F;
      if ( (*(_DWORD *)(v17 + 48) & 0x70) == 0x20 && v29 == 7 )
      {
        v29 = 256;
      }
    }
    else
    {
      v29 = 24;
    }
    if ( !MiVadExtentCommitted(v17, v15) )
    {
      goto LABEL_80;
    }
  }
LABEL_42:
  v30 = KeGetCurrentThread()->ApcState.Process[2].ActiveProcessors;
  if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) == 0 || PopHibernateInProgress )
  {
    _InterlockedAnd((volatile signed __int32 *)&v30[3].StaticBitmap[25] + 1, 0xBFFFFFFF);
    _InterlockedDecrement((volatile signed __int32 *)&v30[3].StaticBitmap[25] + 1);
  }
  else
  {
    ExpReleaseSpinLockSharedFromDpcLevelInstrumented((char *)&v30[3].StaticBitmap[25] + 4, retaddr);
  }
  if ( v29 == 24 )
  {
    Process = v54;
LABEL_67:
    LOBYTE(v10) = v47[0];
LABEL_68:
    v39 = *(_QWORD *)(a1 + 8);
    if ( v15 - 0x10000 <= 0x7FFFFFFDFFFFLL && !v17 && (v39 & 2) != 0 )
    {
      if ( (*(_DWORD *)(Process + 1532) & 0x1000) != 0 )
      {
        KeBugCheckEx(0x1Au, 0x4477uLL, v15, v39, 0LL);
      }
      if ( MiIsStoreProcess(Process) )
      {
        KeBugCheckEx(0x1Au, 0x4478uLL, v15, v40, 0LL);
      }
      LOBYTE(v10) = v47[0];
    }
    if ( (v10 & 2) != 0 && v17 )
    {
      MiPrefetchJumpVad(v14, v17, v15);
    }
    return 3221225477LL;
  }
  if ( (v29 & 0xFFFFFFF8) == 0x10 )
  {
    if ( (v47[0] & 2) != 0 )
    {
      return 0LL;
    }
    if ( (unsigned int)MiAllowGuardFault(*(_QWORD *)(a1 + 16)) )
    {
      MiUpdatePageTableUseCount(v15, 1);
      v44 = v29 & 0xEF;
      if ( ProtoPteAddress )
      {
        PrototypePteVadLookup = MiMakePrototypePteVadLookup(v44);
      }
      else
      {
        PrototypePteVadLookup = MiMakeDemandZeroPte(v44);
      }
      *v16 = PrototypePteVadLookup;
      *a2 = 2;
      return 0LL;
    }
    return 3221225477LL;
  }
  LOBYTE(v10) = v47[0];
  v4 = (ULONG_PTR *)a1;
LABEL_50:
  v32 = v4[2];
  *(_QWORD *)&v48 = v15;
  v33 = (_BYTE *)(v32 & 0xFFFFFFFFFFFFFFFEuLL);
  LODWORD(v49) = v29;
  if ( (v32 & 1) != 0 && (*v33 == 2 || *v33 == 8 || *v33 == 7 || *v33 == 4) )
  {
    v34 = *(_DWORD *)((v32 & 0xFFFFFFFFFFFFFFFEuLL) + 40);
  }
  else
  {
    v34 = 0;
  }
  LODWORD(v50) = v34;
  *((_QWORD *)&v48 + 1) = ProtoPteAddress;
  *(_QWORD *)&v51 = v17;
  DWORD1(v49) = 0;
  if ( !ProtoPteAddress )
  {
    return MiResolvePrivateZeroFault((__int64)v47);
  }
  if ( (v10 & 2) == 0 )
  {
    if ( v17 )
    {
      if ( *(__int64 *)(v17 + 120) >= 0 )
      {
        v52 = MiCheckVadSequential((int *)v47);
        if ( (_DWORD)v52 == -1073741280 )
        {
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v17 + 36), 1u) == -1 )
          {
            __fastfail(0xEu);
          }
          *(_DWORD *)(a1 + 80) |= 0x20u;
          *(_QWORD *)(a1 + 88) = v17;
        }
      }
    }
  }
  *a2 = 0;
  *a3 = v29;
  *a4 = ProtoPteAddress;
  MiResolveSharedZeroFault((unsigned int *)v47);
  result = v52;
  *(_DWORD *)(a1 + 80) ^= (*(_DWORD *)(a1 + 80) ^ (LODWORD(v47[0]) >> 1)) & 0x1FE00;
  return result;
}
