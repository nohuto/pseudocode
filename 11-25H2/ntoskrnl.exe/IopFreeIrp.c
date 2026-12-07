/*
 * XREFs of IopFreeIrp
 * Callers:
 *     IovFreeIrpPrivate
 * Callees:
 *     ExAcquireSpinLockShared
 *     ExFreePoolWithTag
 *     ExIsSpecialPoolAddress
 *     ExpReleaseSpinLockSharedFromDpcLevelInstrumented
 *     IopFreeIrpExtension
 *     IopFreeReserveIrp
 *     KeBugCheckEx
 *     KiLowerIrqlProcessIrqlFlags
 *     ObpDeferObjectDeletion
 *     ObpPushStackInfo
 *     PspReturnResourceQuota
 *     RtlpInterlockedPushEntrySList
 */

void __fastcall IopFreeIrp(ULONG_PTR BugCheckParameter2)
{
  unsigned int v1; // r14d
  bool v3; // zf
  __int64 v4; // rcx
  struct _KPRCB *CurrentPrcb; // rdx
  char v6; // al
  __int16 v7; // r8
  __int64 v8; // r8
  __int64 v9; // rbp
  __int64 v10; // rcx
  __int64 v11; // rbp
  char v12; // al
  ULONG_PTR BugCheckParameter4; // r12
  ULONG_PTR v14; // r13
  ULONG_PTR v15; // rdi
  __int16 v16; // ax
  ULONG_PTR v17; // rsi
  ULONG_PTR v18; // r13
  ULONG_PTR v19; // r11
  unsigned __int64 *v20; // r13
  unsigned __int64 v21; // rdi
  unsigned __int64 v22; // rax
  unsigned __int64 *v23; // r9
  unsigned __int64 v24; // rdx
  ULONG_PTR v25; // r10
  unsigned __int64 v26; // r9
  signed __int64 v27; // rdx
  signed __int64 v28; // rax
  signed __int64 v29; // r15
  bool v30; // cc
  signed __int64 v31; // r15
  unsigned __int64 v32; // rtt
  __int64 v33; // rax
  KIRQL v34; // r8
  int v35; // esi
  unsigned int v36; // r9d
  char *v37; // rdx
  ULONG_PTR v38; // [rsp+30h] [rbp-58h]
  void *retaddr; // [rsp+88h] [rbp+0h]
  char v40; // [rsp+90h] [rbp+8h]
  KIRQL v41; // [rsp+90h] [rbp+8h]
  __int64 *v42; // [rsp+A0h] [rbp+18h]
  ULONG_PTR v43; // [rsp+A8h] [rbp+20h]

  v1 = 0;
  if ( *(_WORD *)BugCheckParameter2 != 6 )
  {
    KeBugCheckEx(0x44u, BugCheckParameter2, 0x27F0uLL, 0LL, 0LL);
  }
  v3 = (*(_BYTE *)(BugCheckParameter2 + 71) & 0x40) == 0;
  *(_WORD *)BugCheckParameter2 = 0;
  if ( !v3 )
  {
    IopFreeIrpExtension(BugCheckParameter2, -1, 1);
  }
  if ( (*(_BYTE *)(BugCheckParameter2 + 71) & 0x21) != 0x21 )
  {
    v4 = *(unsigned __int16 *)(BugCheckParameter2 + 4);
    if ( (unsigned int)v4 >= (unsigned int)KeNumberProcessors_0 )
    {
      CurrentPrcb = KeGetCurrentPrcb();
    }
    else
    {
      _mm_lfence();
      CurrentPrcb = (struct _KPRCB *)*((_QWORD *)&KiProcessorBlock + v4);
    }
    v6 = *(_BYTE *)(BugCheckParameter2 + 71);
    if ( (v6 & 8) != 0 )
    {
      *(_BYTE *)(BugCheckParameter2 + 71) = v6 ^ 8;
      _InterlockedIncrement(&CurrentPrcb->LookasideIrpFloat);
    }
    if ( (*(_BYTE *)(BugCheckParameter2 + 71) & 4) == 0
      || (IopIrpStackProfilerFlags & 3) != 0
      && (v7 = *(_WORD *)(BugCheckParameter2 + 2), v7 != 72 * (char)IopLargeIrpStackLocations + 208)
      && v7 != 72 * (char)IopMediumIrpStackLocations + 208
      && v7 != 280 )
    {
      ExFreePoolWithTag((PVOID)BugCheckParameter2, 0);
      return;
    }
    v8 = *(unsigned __int16 *)(BugCheckParameter2 + 2);
    if ( (unsigned __int16)v8 < (unsigned __int16)(72 * (char)IopLargeIrpStackLocations + 208) )
    {
      if ( (unsigned __int16)v8 < (unsigned __int16)(72 * (char)IopMediumIrpStackLocations + 208) )
      {
        v9 = 2048LL;
        v10 = 2056LL;
      }
      else
      {
        v9 = 2064LL;
        v10 = 2072LL;
      }
    }
    else
    {
      v9 = 2080LL;
      v10 = 2088LL;
    }
    *(_QWORD *)(BugCheckParameter2 + 56) = v8;
    v11 = *(_QWORD *)((char *)&CurrentPrcb->MxCsr + v9);
    ++*(_DWORD *)(v11 + 28);
    if ( *(_WORD *)v11 >= *(_WORD *)(v11 + 16) )
    {
      ++*(_DWORD *)(v11 + 32);
      v11 = *(_QWORD *)((char *)&CurrentPrcb->MxCsr + v10);
      ++*(_DWORD *)(v11 + 28);
      if ( *(_WORD *)v11 >= *(_WORD *)(v11 + 16) )
      {
        ++*(_DWORD *)(v11 + 32);
        ExFreePoolWithTag((PVOID)BugCheckParameter2, 0);
        return;
      }
    }
    v12 = *(_BYTE *)(BugCheckParameter2 + 71);
    if ( (v12 & 1) != 0 )
    {
      *(_BYTE *)(BugCheckParameter2 + 71) = v12 ^ 1;
      BugCheckParameter4 = 0LL;
      if ( !ExpSpecialAllocations || !(unsigned int)ExIsSpecialPoolAddress(BugCheckParameter2) )
      {
        if ( BugCheckParameter2 >= 0xFFFF800000000000uLL
          && byte_140E38C28[((BugCheckParameter2 >> 39) & 0x1FF) - 256] == 5 )
        {
          v14 = 256LL;
        }
        else
        {
          v14 = 64LL;
        }
        v15 = 0LL;
        if ( (BugCheckParameter2 & 0xFFF) != 0 )
        {
          v15 = BugCheckParameter2 - 16;
          if ( (*(_BYTE *)(BugCheckParameter2 - 13) & 4) != 0 )
          {
            v15 += -16LL * (unsigned __int8)*(_WORD *)v15;
          }
          v16 = *(_WORD *)(v15 + 2);
          BugCheckParameter4 = 16LL * (unsigned __int8)v16;
          if ( (v16 & 0x800) == 0 )
          {
            goto LABEL_45;
          }
          v17 = ExpPoolQuotaCookie ^ *(_QWORD *)(v15 + 8) ^ v15;
          *(_QWORD *)(v15 + 8) = ExpPoolQuotaCookie ^ v15;
        }
        else
        {
          v34 = ExAcquireSpinLockShared(&ExpLargePoolTableLock);
          v35 = 1;
          v41 = v34;
          v36 = (PoolBigPageTableSize - 1) & ((40543 * (BugCheckParameter2 >> 12)) ^ ((40543 * (BugCheckParameter2 >> 12)) >> 32));
          while ( 1 )
          {
            v37 = (char *)PoolBigPageTable + 32 * v36;
            if ( *(_QWORD *)v37 == BugCheckParameter2 )
            {
              break;
            }
            if ( ++v36 >= (unsigned __int64)PoolBigPageTableSize )
            {
              if ( !v35 )
              {
                goto LABEL_63;
              }
              v36 = 0;
              v35 = 0;
            }
          }
          if ( !v37 )
          {
LABEL_63:
            KeBugCheckEx(0x19u, 0x22uLL, BugCheckParameter2, v14, 0LL);
          }
          if ( (*((_DWORD *)v37 + 3) & 0x100) != 0 )
          {
            BugCheckParameter4 = *((_QWORD *)v37 + 2);
            v17 = BugCheckParameter2 ^ ExpPoolQuotaCookie ^ *((_QWORD *)v37 + 3);
            *((_QWORD *)v37 + 3) = ExpPoolQuotaCookie ^ BugCheckParameter2;
          }
          else
          {
            v17 = -1LL;
          }
          if ( (BYTE6(PerfGlobalGroupMask) & 1) == 0 || PopHibernateInProgress )
          {
            _InterlockedAnd(&ExpLargePoolTableLock, 0xBFFFFFFF);
            _InterlockedDecrement(&ExpLargePoolTableLock);
          }
          else
          {
            ExpReleaseSpinLockSharedFromDpcLevelInstrumented(&ExpLargePoolTableLock, retaddr);
            v34 = v41;
          }
          if ( KiIrqlFlags )
          {
            KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v34);
            v34 = v41;
          }
          __writecr8(v34);
        }
        if ( v17 && v17 != -1LL )
        {
          if ( v17 < 0xFFFF800000000000uLL || (*(_BYTE *)v17 & 0x7F) != 3 )
          {
            if ( v15 )
            {
              v1 = *(_DWORD *)(v15 + 4);
            }
            KeBugCheckEx(0xC2u, 0xDuLL, BugCheckParameter2, v1, v17);
          }
          v18 = v14 & 0x100;
          if ( (PEPROCESS)v17 != PsInitialSystemProcess )
          {
            v42 = *(__int64 **)(v17 + 760);
            v19 = v18 != 0;
            v43 = v19;
            v40 = PspResourceFlags[8 * v19];
            v38 = v19 << 7;
            v20 = (unsigned __int64 *)&v42[16 * v19];
            _m_prefetchw(v20);
            v21 = *v20;
            v22 = v20[8];
            if ( v20[10] )
            {
              if ( v22 > v21 )
              {
                v23 = (unsigned __int64 *)&qword_140F06888[7 * v19];
                v24 = *v23;
                if ( v22 - v21 > *v23 )
                {
                  if ( v24 > BugCheckParameter4 )
                  {
                    v24 = BugCheckParameter4;
                  }
                  v32 = v20[8];
                  if ( v32 == _InterlockedCompareExchange64((volatile signed __int64 *)v20 + 8, v22 - v24, v22)
                    && _InterlockedExchangeAdd64((volatile signed __int64 *)v20 + 9, v24) + v24 > *v23 )
                  {
                    v33 = _InterlockedExchange64((volatile __int64 *)v20 + 9, 0LL);
                    if ( v33 )
                    {
                      PspReturnResourceQuota(v19, (__int64)v20, v33, 0);
                      v19 = v43;
                    }
                  }
                }
              }
            }
            v25 = BugCheckParameter4;
            while ( 1 )
            {
              do
              {
                v26 = v21;
                v27 = 0LL;
                if ( BugCheckParameter4 < v21 )
                {
                  v26 = BugCheckParameter4;
                  v27 = v21 - BugCheckParameter4;
                }
                v28 = _InterlockedCompareExchange64((volatile signed __int64 *)v20, v27, v21);
                v3 = v21 == v28;
                v21 = v28;
              }
              while ( !v3 );
              BugCheckParameter4 -= v26;
              if ( !BugCheckParameter4 )
              {
                break;
              }
              if ( v42 == &PspSystemQuotaBlock )
              {
                KeBugCheckEx(0x21u, v17, v19, v25, BugCheckParameter4);
              }
              v20 = (unsigned __int64 *)((char *)&PspSystemQuotaBlock + v38);
              v42 = &PspSystemQuotaBlock;
              _m_prefetchw((char *)&PspSystemQuotaBlock + v38);
              v21 = *v20;
            }
            if ( (v40 & 4) != 0 )
            {
              _InterlockedAdd64((volatile signed __int64 *)(v17 + 8 * v19 + 512), -(__int64)v25);
            }
          }
          if ( ObpTraceFlags )
          {
            ObpPushStackInfo(v17 - 48);
          }
          v29 = _InterlockedExchangeAdd64((volatile signed __int64 *)(v17 - 48), 0xFFFFFFFFFFFFFFFFuLL);
          v30 = v29 <= 1;
          v31 = v29 - 1;
          if ( v30 )
          {
            if ( *(_QWORD *)(v17 - 40) )
            {
              KeBugCheckEx(
                0x18u,
                ObTypeIndexTable[(unsigned __int8)ObHeaderCookie ^ *(unsigned __int8 *)(v17 - 24) ^ (unsigned __int64)(unsigned __int8)((unsigned __int16)(v17 - 48) >> 8)],
                v17,
                3uLL,
                *(_QWORD *)(v17 - 40));
            }
            if ( v31 < 0 )
            {
              KeBugCheckEx(0x18u, 0LL, v17, 4uLL, v31);
            }
            ObpDeferObjectDeletion(v17 - 48);
          }
        }
      }
    }
LABEL_45:
    RtlpInterlockedPushEntrySList((PSLIST_HEADER)v11, (PSLIST_ENTRY)BugCheckParameter2);
    return;
  }
  IopFreeReserveIrp((IRP *)BugCheckParameter2);
}
