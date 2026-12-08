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
  _BYTE *v12; // rax
  unsigned __int64 v13; // r15
  ULONG_PTR v14; // r13
  unsigned __int64 *v15; // r12
  __int64 v16; // r14
  __int64 v17; // rax
  _DWORD *v18; // rcx
  _KPROCESS *v19; // r9
  struct _LIST_ENTRY *Flink; // rdx
  unsigned __int64 v21; // r8
  __int64 v22; // rax
  __int64 v23; // rbx
  __int64 v24; // rax
  int v25; // eax
  int v26; // ecx
  __int64 ProtoPteAddress; // rsi
  int v28; // ebx
  volatile _KAFFINITY_EX *v29; // r8
  __int64 result; // rax
  ULONG_PTR v31; // rax
  _BYTE *v32; // rdx
  int v33; // eax
  signed __int32 v34; // eax
  signed __int32 v35; // ett
  volatile _KAFFINITY_EX *ActiveProcessors; // r8
  ULONG_PTR v37; // r9
  ULONG_PTR v38; // r9
  unsigned __int64 LockedVadEvent; // rdx
  __int64 v40; // rcx
  _BYTE *v41; // rdx
  int v42; // eax
  char v43; // cl
  unsigned __int64 PrototypePteVadLookup; // rax
  ULONG_PTR v45; // rdx
  _BYTE *v46; // rax
  _QWORD v47[2]; // [rsp+30h] [rbp-59h] BYREF
  __int128 v48; // [rsp+40h] [rbp-49h]
  __int128 v49; // [rsp+50h] [rbp-39h]
  __int128 v50; // [rsp+60h] [rbp-29h]
  __int128 v51; // [rsp+70h] [rbp-19h]
  __int64 v52; // [rsp+80h] [rbp-9h]
  __int64 v53; // [rsp+88h] [rbp-1h] BYREF
  __int64 v54; // [rsp+90h] [rbp+7h]
  __int64 retaddr; // [rsp+E8h] [rbp+5Fh]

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
  v12 = (_BYTE *)(v11 & 0xFFFFFFFFFFFFFFFEuLL);
  v13 = v11 & 0xFFFFFFFFFFFFFFFEuLL;
  if ( (v11 & 1) != 0 )
  {
    switch ( *v12 )
    {
      case 2:
        v10 |= 1u;
        v41 = (_BYTE *)(v11 & 0xFFFFFFFFFFFFFFFEuLL);
        LODWORD(v47[0]) = v10;
        break;
      case 1:
        v10 |= 2u;
        v41 = (_BYTE *)(v11 & 0xFFFFFFFFFFFFFFFEuLL);
        LODWORD(v47[0]) = v10;
        break;
      case 5:
        v10 |= 0x20u;
        v41 = (_BYTE *)(v11 & 0xFFFFFFFFFFFFFFFEuLL);
        LODWORD(v47[0]) = v10;
        break;
      default:
        v12 = (_BYTE *)(v11 & 0xFFFFFFFFFFFFFFFEuLL);
        v41 = (_BYTE *)(v11 & 0xFFFFFFFFFFFFFFFEuLL);
        if ( (v11 & 1) == 0 )
        {
          goto LABEL_4;
        }
        break;
    }
    if ( *v41 == 4 )
    {
      goto LABEL_5;
    }
  }
LABEL_4:
  if ( (v10 & 0x23) == 0 )
  {
    v13 = *((_QWORD *)&v50 + 1);
    goto LABEL_12;
  }
LABEL_5:
  *((_QWORD *)&v50 + 1) = v11 & 0xFFFFFFFFFFFFFFFEuLL;
  if ( (v11 & 1) != 0 && *v12 == 4 )
  {
    *((_QWORD *)&v51 + 1) = *(_QWORD *)(v13 + 48);
  }
  if ( (v10 & 2) == 0 )
  {
    goto LABEL_7;
  }
  v42 = *(_DWORD *)(v13 + 80);
  if ( (v42 & 0x40000) != 0 )
  {
    v10 |= 8u;
LABEL_98:
    LODWORD(v47[0]) = v10;
    goto LABEL_7;
  }
  if ( (v42 & 0x4000) != 0 )
  {
    v10 |= 0x14u;
    goto LABEL_98;
  }
LABEL_7:
  if ( (v10 & 0x20) != 0 )
  {
    if ( *(_QWORD *)(*(_QWORD *)(v13 + 8) + 8LL) > 0x1000uLL )
    {
      v10 |= 0x40u;
      LODWORD(v47[0]) = v10;
    }
    if ( (*(_DWORD *)(v13 + 56) & 0x20) != 0 )
    {
      v10 |= 0x40000u;
      LODWORD(v47[0]) = v10;
    }
  }
LABEL_12:
  v14 = *v4;
  v47[1] = v4;
  v15 = (unsigned __int64 *)(((v14 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL);
  if ( v14 >= 0xFFFF800000000000uLL )
  {
    if ( (v10 & 2) != 0 )
    {
      return 0LL;
    }
    if ( v14 >= 0xFFFFF68000000000uLL && v14 <= 0xFFFFF6FFFFFFFFFFuLL )
    {
      v45 = v4[2];
      if ( v45 )
      {
        v46 = (_BYTE *)(v45 & 0xFFFFFFFFFFFFFFFEuLL);
        if ( (v45 & 1) == 0 || *v46 != 7 && *v46 != 8 )
        {
          KeBugCheckEx(0x50u, v14, v4[1], (ULONG_PTR)v15, 6uLL);
        }
      }
    }
  }
  v16 = 0LL;
  if ( v14 > 0x7FFFFFFEFFFFLL )
  {
    if ( v14 >= 0xFFFFF68000000000uLL && v14 <= 0xFFFFF6FFFFFFFFFFuLL )
    {
      v28 = 4;
      ProtoPteAddress = 0LL;
      goto LABEL_49;
    }
    goto LABEL_67;
  }
  if ( (KeGetCurrentThread()->ApcState.Process[3].ActiveGroupsMask.Masks[1] & 0x100000000LL) == 0 )
  {
    v17 = v14 & 0x7FFFFFFFF000LL;
    if ( (v14 & 0xFFFFFFFFFFFFF000uLL) == 0x7FFE0000 )
    {
      ProtoPteAddress = qword_140E2DBE8[0];
      LOBYTE(v10) = v47[0];
      v28 = 1;
      goto LABEL_49;
    }
    if ( v17 == qword_140E2DBF8 && v17 )
    {
      ProtoPteAddress = qword_140E2DBF0;
      LOBYTE(v10) = v47[0];
      v28 = 1;
      goto LABEL_49;
    }
  }
  v18 = (_DWORD *)&KeGetCurrentThread()->ApcState.Process[2].ActiveProcessors[3].StaticBitmap[25] + 1;
  if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) == 0 || PopHibernateInProgress )
  {
    _m_prefetchw(v18);
    v34 = *v18 & 0x7FFFFFFF;
    while ( 1 )
    {
      v35 = v34;
      v34 = _InterlockedCompareExchange(v18, v34 + 1, v34);
      if ( v35 == v34 )
      {
        break;
      }
      if ( v34 < 0 )
      {
        ExpWaitForSpinLockSharedAndAcquire(v18, 0xFFu);
        goto LABEL_20;
      }
    }
  }
  else
  {
    ExpAcquireSpinLockSharedAtDpcLevelInstrumented(v18, 0xFFu);
LABEL_20:
    v5 = 0LL;
  }
  v19 = KeGetCurrentThread()->ApcState.Process;
  Flink = v19[3].Header.WaitListHead.Flink;
  if ( !Flink )
  {
    goto LABEL_64;
  }
  v21 = v14 >> 12;
  if ( v14 >> 12 < (LODWORD(Flink[1].Blink) | ((unsigned __int64)LOBYTE(Flink[2].Flink) << 32))
    || v21 > (HIDWORD(Flink[1].Blink) | ((unsigned __int64)BYTE1(Flink[2].Flink) << 32)) )
  {
    v22 = *(_QWORD *)&v19[3].Header.Lock;
    if ( v22 )
    {
      do
      {
        if ( v21 > (*(unsigned int *)(v22 + 28) | ((unsigned __int64)*(unsigned __int8 *)(v22 + 33) << 32)) )
        {
          v22 = *(_QWORD *)(v22 + 8);
        }
        else
        {
          if ( v21 >= (*(unsigned int *)(v22 + 24) | ((unsigned __int64)*(unsigned __int8 *)(v22 + 32) << 32)) )
          {
            break;
          }
          v22 = *(_QWORD *)v22;
        }
      }
      while ( v22 );
      if ( v22 )
      {
        v19[3].Header.WaitListHead.Flink = (struct _LIST_ENTRY *)v22;
        v16 = v22;
        v23 = v22;
        goto LABEL_32;
      }
    }
LABEL_64:
    ActiveProcessors = KeGetCurrentThread()->ApcState.Process[2].ActiveProcessors;
    if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) == 0 || PopHibernateInProgress )
    {
      _InterlockedAnd((volatile signed __int32 *)&ActiveProcessors[3].StaticBitmap[25] + 1, 0xBFFFFFFF);
      _InterlockedDecrement((volatile signed __int32 *)&ActiveProcessors[3].StaticBitmap[25] + 1);
    }
    else
    {
      ExpReleaseSpinLockSharedFromDpcLevelInstrumented(
        (volatile signed __int32 *)&ActiveProcessors[3].StaticBitmap[25] + 1,
        retaddr);
    }
    goto LABEL_66;
  }
  v16 = (__int64)v19[3].Header.WaitListHead.Flink;
  v23 = v16;
LABEL_32:
  v53 = 0LL;
  if ( (KeGetCurrentThread()->ApcState.Process[3].ActiveGroupsMask.Masks[1] & 0x100000000LL) == 0 )
  {
    v24 = v14 & 0x7FFFFFFFF000LL;
    if ( (v14 & 0xFFFFFFFFFFFFF000uLL) == 0x7FFE0000 )
    {
      ProtoPteAddress = qword_140E2DBE8[0];
      v28 = 1;
      goto LABEL_42;
    }
    if ( v24 == qword_140E2DBF8 && v24 )
    {
      ProtoPteAddress = qword_140E2DBF0;
      v28 = 1;
      goto LABEL_42;
    }
  }
  v25 = *(_DWORD *)(v16 + 48);
  if ( (v25 & 4) != 0 )
  {
    ProtoPteAddress = 0LL;
    goto LABEL_79;
  }
  if ( (v25 & 0x70) == 0x20 && (*(_DWORD *)(v16 + 64) & 0x10) != 0 )
  {
    MiLockVadCore(v16, 1);
    LockedVadEvent = MiLocateLockedVadEvent(v16, 32);
    if ( LockedVadEvent && *(struct _KTHREAD **)(LockedVadEvent + 8) != KeGetCurrentThread() )
    {
      MiUnlockVadCore(v23, 0x11u);
      ProtoPteAddress = 0LL;
LABEL_79:
      v28 = 24;
      goto LABEL_42;
    }
    MiUnlockVadCore(v40, 0x11u);
    v5 = 0LL;
  }
  v26 = *(_DWORD *)(v16 + 48);
  if ( (v26 & 0x200000) != 0 )
  {
    if ( (v26 & 0x70) == 0x10 )
    {
      v28 = 24;
    }
    else if ( (v26 & 0x70) == 0x30 )
    {
      v28 = 24;
    }
    else
    {
      v28 = 24;
      if ( !MiIsVadLargePrivate(v16) && (*(_DWORD *)(v16 + 48) & 0x2000000) != 0 )
      {
        v28 = (*(_DWORD *)(v16 + 48) >> 7) & 0x1F;
      }
    }
    ProtoPteAddress = v5;
  }
  else
  {
    if ( (*(_DWORD *)(v16 + 64) & 1) != 0 && (*(_BYTE *)(v16 + 48) & 0x70) != 0x50 )
    {
      ProtoPteAddress = 0LL;
      goto LABEL_79;
    }
    ProtoPteAddress = MiGetProtoPteAddress(v16, v14 >> 12, 12, &v53);
    if ( ProtoPteAddress )
    {
      v28 = (*(_DWORD *)(v16 + 48) >> 7) & 0x1F;
      if ( (*(_DWORD *)(v16 + 48) & 0x70) == 0x20 && v28 == 7 )
      {
        v28 = 256;
      }
    }
    else
    {
      v28 = 24;
    }
    if ( !MiVadExtentCommitted(v16, v14) )
    {
      goto LABEL_79;
    }
  }
LABEL_42:
  v29 = KeGetCurrentThread()->ApcState.Process[2].ActiveProcessors;
  if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) == 0 || PopHibernateInProgress )
  {
    _InterlockedAnd((volatile signed __int32 *)&v29[3].StaticBitmap[25] + 1, 0xBFFFFFFF);
    _InterlockedDecrement((volatile signed __int32 *)&v29[3].StaticBitmap[25] + 1);
  }
  else
  {
    ExpReleaseSpinLockSharedFromDpcLevelInstrumented((volatile signed __int32 *)&v29[3].StaticBitmap[25] + 1, retaddr);
  }
  if ( v28 == 24 )
  {
    Process = v54;
LABEL_66:
    LOBYTE(v10) = v47[0];
LABEL_67:
    v37 = *(_QWORD *)(a1 + 8);
    if ( v14 - 0x10000 <= 0x7FFFFFFDFFFFLL && !v16 && (v37 & 2) != 0 )
    {
      if ( (*(_DWORD *)(Process + 1532) & 0x1000) != 0 )
      {
        KeBugCheckEx(0x1Au, 0x4477uLL, v14, v37, 0LL);
      }
      if ( MiIsStoreProcess(Process) )
      {
        KeBugCheckEx(0x1Au, 0x4478uLL, v14, v38, 0LL);
      }
      LOBYTE(v10) = v47[0];
    }
    if ( (v10 & 2) != 0 && v16 )
    {
      MiPrefetchJumpVad(v13, v16, v14);
    }
    return 3221225477LL;
  }
  if ( (v28 & 0xFFFFFFF8) == 0x10 )
  {
    if ( (v47[0] & 2) != 0 )
    {
      return 0LL;
    }
    if ( (unsigned int)MiAllowGuardFault(*(_QWORD *)(a1 + 16)) )
    {
      MiUpdatePageTableUseCount(v14, 1);
      v43 = v28 & 0xEF;
      if ( ProtoPteAddress )
      {
        PrototypePteVadLookup = MiMakePrototypePteVadLookup(v43);
      }
      else
      {
        PrototypePteVadLookup = MiMakeDemandZeroPte(v43);
      }
      *v15 = PrototypePteVadLookup;
      *a2 = 2;
      return 0LL;
    }
    return 3221225477LL;
  }
  LOBYTE(v10) = v47[0];
  v4 = (ULONG_PTR *)a1;
LABEL_49:
  v31 = v4[2];
  *(_QWORD *)&v48 = v14;
  v32 = (_BYTE *)(v31 & 0xFFFFFFFFFFFFFFFEuLL);
  LODWORD(v49) = v28;
  if ( (v31 & 1) != 0 && (*v32 == 2 || *v32 == 8 || *v32 == 7 || *v32 == 4) )
  {
    v33 = *(_DWORD *)((v31 & 0xFFFFFFFFFFFFFFFEuLL) + 40);
  }
  else
  {
    v33 = 0;
  }
  LODWORD(v50) = v33;
  *((_QWORD *)&v48 + 1) = ProtoPteAddress;
  *(_QWORD *)&v51 = v16;
  DWORD1(v49) = 0;
  if ( !ProtoPteAddress )
  {
    return MiResolvePrivateZeroFault((__int64)v47);
  }
  if ( (v10 & 2) == 0 )
  {
    if ( v16 )
    {
      if ( *(__int64 *)(v16 + 120) >= 0 )
      {
        v52 = MiCheckVadSequential((int *)v47);
        if ( (_DWORD)v52 == -1073741280 )
        {
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v16 + 36), 1u) == -1 )
          {
            __fastfail(0xEu);
          }
          *(_DWORD *)(a1 + 80) |= 0x20u;
          *(_QWORD *)(a1 + 88) = v16;
        }
      }
    }
  }
  *a2 = 0;
  *a3 = v28;
  *a4 = ProtoPteAddress;
  MiResolveSharedZeroFault((unsigned int *)v47);
  result = v52;
  *(_DWORD *)(a1 + 80) ^= (*(_DWORD *)(a1 + 80) ^ (LODWORD(v47[0]) >> 1)) & 0x1FE00;
  return result;
}
