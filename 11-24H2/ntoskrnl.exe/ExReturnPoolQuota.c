/*
 * XREFs of ExReturnPoolQuota
 * Callers:
 *     IopFreeMiniCompletionPacket
 * Callees:
 *     ExAcquireSpinLockShared
 *     ExIsSpecialPoolAddress
 *     ExpReleaseSpinLockSharedFromDpcLevelInstrumented
 *     KeBugCheckEx
 *     KiLowerIrqlProcessIrqlFlags
 *     ObpDeferObjectDeletion
 *     ObpPushStackInfo
 *     PspReturnResourceQuota
 */

void __fastcall ExReturnPoolQuota(ULONG_PTR BugCheckParameter2)
{
  unsigned int v1; // ebp
  ULONG_PTR BugCheckParameter4; // r14
  unsigned int v4; // r15d
  ULONG_PTR v5; // r13
  ULONG_PTR v6; // rbx
  __int16 v7; // ax
  ULONG_PTR v8; // rdi
  ULONG_PTR v9; // r13
  ULONG_PTR v10; // r10
  unsigned __int64 v11; // r11
  char v12; // r13
  unsigned __int64 *v13; // rsi
  unsigned __int64 v14; // rbx
  unsigned __int64 v15; // rax
  unsigned __int64 *v16; // r8
  unsigned __int64 v17; // rdx
  ULONG_PTR v18; // r8
  unsigned __int64 v19; // r9
  signed __int64 v20; // rdx
  bool v21; // zf
  signed __int64 v22; // rax
  signed __int64 v23; // r12
  bool v24; // cc
  signed __int64 v25; // r12
  __int64 v26; // r8
  KIRQL v27; // r8
  int v28; // edi
  unsigned int v29; // r9d
  char *v30; // rdx
  __int64 retaddr; // [rsp+78h] [rbp+0h]
  __int64 *v32; // [rsp+88h] [rbp+10h]
  KIRQL v33; // [rsp+88h] [rbp+10h]
  ULONG_PTR v34; // [rsp+90h] [rbp+18h]
  unsigned __int64 v35; // [rsp+98h] [rbp+20h]

  v1 = 0;
  BugCheckParameter4 = 0LL;
  v4 = 0;
  if ( ExpSpecialAllocations && (unsigned int)ExIsSpecialPoolAddress(BugCheckParameter2) )
  {
    return;
  }
  if ( BugCheckParameter2 >= 0xFFFF800000000000uLL && byte_140E38B28[((BugCheckParameter2 >> 39) & 0x1FF) - 256] == 5 )
  {
    v5 = 256LL;
  }
  else
  {
    v5 = 64LL;
  }
  v6 = 0LL;
  if ( (BugCheckParameter2 & 0xFFF) == 0 )
  {
    v27 = ExAcquireSpinLockShared(&ExpLargePoolTableLock);
    v28 = 1;
    v33 = v27;
    v29 = (PoolBigPageTableSize - 1) & ((40543 * (BugCheckParameter2 >> 12)) ^ ((40543 * (BugCheckParameter2 >> 12)) >> 32));
    while ( 1 )
    {
      v30 = (char *)PoolBigPageTable + 32 * v29;
      if ( *(_QWORD *)v30 == BugCheckParameter2 )
      {
        break;
      }
      if ( ++v29 >= (unsigned __int64)PoolBigPageTableSize )
      {
        if ( !v28 )
        {
          goto LABEL_39;
        }
        v29 = 0;
        v28 = 0;
      }
    }
    if ( !v30 )
    {
LABEL_39:
      KeBugCheckEx(0x19u, 0x22uLL, BugCheckParameter2, v5, 0LL);
    }
    if ( (*((_DWORD *)v30 + 3) & 0x100) != 0 )
    {
      v4 = *((_DWORD *)v30 + 2);
      v8 = *((_QWORD *)v30 + 3) ^ ExpPoolQuotaCookie ^ BugCheckParameter2;
      BugCheckParameter4 = *((_QWORD *)v30 + 2);
      *((_QWORD *)v30 + 3) = ExpPoolQuotaCookie ^ BugCheckParameter2;
    }
    else
    {
      v8 = -1LL;
    }
    if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) == 0 || PopHibernateInProgress )
    {
      _InterlockedAnd(&ExpLargePoolTableLock, 0xBFFFFFFF);
      _InterlockedDecrement(&ExpLargePoolTableLock);
    }
    else
    {
      ExpReleaseSpinLockSharedFromDpcLevelInstrumented(&ExpLargePoolTableLock, retaddr);
      v27 = v33;
    }
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v27);
      v27 = v33;
    }
    __writecr8(v27);
    goto LABEL_10;
  }
  v6 = BugCheckParameter2 - 16;
  if ( (*(_BYTE *)(BugCheckParameter2 - 13) & 4) != 0 )
  {
    v6 += -16LL * (unsigned __int8)*(_WORD *)v6;
  }
  v7 = *(_WORD *)(v6 + 2);
  v4 = *(_DWORD *)(v6 + 4);
  BugCheckParameter4 = 16LL * (unsigned __int8)v7;
  if ( (v7 & 0x800) != 0 )
  {
    v8 = v6 ^ ExpPoolQuotaCookie ^ *(_QWORD *)(v6 + 8);
    *(_QWORD *)(v6 + 8) = ExpPoolQuotaCookie ^ v6;
LABEL_10:
    if ( v8 && v8 != -1LL )
    {
      if ( v8 < 0xFFFF800000000000uLL || (*(_BYTE *)v8 & 0x7F) != 3 )
      {
        if ( v6 )
        {
          v1 = *(_DWORD *)(v6 + 4);
        }
        KeBugCheckEx(0xC2u, 0xDuLL, BugCheckParameter2, v1, v8);
      }
      v9 = v5 & 0x100;
      if ( (PEPROCESS)v8 != PsInitialSystemProcess )
      {
        v10 = v9 != 0;
        v11 = v10 << 7;
        v34 = v10;
        v12 = PspResourceFlags[8 * v10];
        v32 = *(__int64 **)(v8 + 760);
        v13 = (unsigned __int64 *)&v32[16 * v10];
        v35 = (unsigned __int64)(unsigned int)v10 << 7;
        _m_prefetchw(v13);
        v14 = *v13;
        v15 = v13[8];
        if ( v13[10] )
        {
          if ( v15 > v14 )
          {
            v16 = (unsigned __int64 *)&qword_140F06808[7 * v10];
            v17 = *v16;
            if ( v15 - v14 > *v16 )
            {
              if ( v17 > BugCheckParameter4 )
              {
                v17 = BugCheckParameter4;
              }
              if ( v15 == _InterlockedCompareExchange64((volatile signed __int64 *)v13 + 8, v15 - v17, v15)
                && _InterlockedExchangeAdd64((volatile signed __int64 *)v13 + 9, v17) + v17 > *v16 )
              {
                v26 = _InterlockedExchange64((volatile __int64 *)v13 + 9, 0LL);
                if ( v26 )
                {
                  PspReturnResourceQuota(v10, (__int64)v13, v26, 0);
                  v10 = v34;
                  v11 = v35;
                }
              }
            }
          }
        }
        v18 = BugCheckParameter4;
        while ( 1 )
        {
          do
          {
            v19 = v14;
            v20 = 0LL;
            if ( BugCheckParameter4 < v14 )
            {
              v19 = BugCheckParameter4;
              v20 = v14 - BugCheckParameter4;
            }
            v22 = _InterlockedCompareExchange64((volatile signed __int64 *)v13, v20, v14);
            v21 = v14 == v22;
            v14 = v22;
          }
          while ( !v21 );
          BugCheckParameter4 -= v19;
          if ( !BugCheckParameter4 )
          {
            break;
          }
          if ( v32 == &PspSystemQuotaBlock )
          {
            KeBugCheckEx(0x21u, v8, v10, v18, BugCheckParameter4);
          }
          v32 = &PspSystemQuotaBlock;
          v13 = (unsigned __int64 *)((char *)&PspSystemQuotaBlock + v11);
          _m_prefetchw((char *)&PspSystemQuotaBlock + v11);
          v14 = *(__int64 *)((char *)&PspSystemQuotaBlock + v11);
        }
        if ( (v12 & 4) != 0 )
        {
          _InterlockedAdd64((volatile signed __int64 *)(v8 + 8 * v10 + 512), -(__int64)v18);
        }
      }
      if ( ObpTraceFlags )
      {
        ObpPushStackInfo(v8 - 48, 0, 1u, v4);
      }
      v23 = _InterlockedExchangeAdd64((volatile signed __int64 *)(v8 - 48), 0xFFFFFFFFFFFFFFFFuLL);
      v24 = v23 <= 1;
      v25 = v23 - 1;
      if ( v24 )
      {
        if ( *(_QWORD *)(v8 - 40) )
        {
          KeBugCheckEx(
            0x18u,
            ObTypeIndexTable[(unsigned __int8)ObHeaderCookie ^ *(unsigned __int8 *)(v8 - 24) ^ (unsigned __int64)(unsigned __int8)((unsigned __int16)(v8 - 48) >> 8)],
            v8,
            3uLL,
            *(_QWORD *)(v8 - 40));
        }
        if ( v25 < 0 )
        {
          KeBugCheckEx(0x18u, 0LL, v8, 4uLL, v25);
        }
        ObpDeferObjectDeletion((LIST_ENTRY *)(v8 - 48));
      }
    }
  }
}
