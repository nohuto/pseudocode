/*
 * XREFs of SmProcessConfigRequest
 * Callers:
 *     SmSetStoreInformation
 * Callees:
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     ExRaiseDatatypeMisalignment
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 *     MmStoreSetInswapPolicy
 *     MmStoreSetTrimPolicy
 *     PsDereferencePartition
 *     PsReferencePartitionByHandle
 *     SeSinglePrivilegeCheck
 *     SmCreatePartition
 *     SmpGetProcessPartition
 *     SmpSystemStoreCreate
 */

__int64 __fastcall SmProcessConfigRequest(unsigned __int64 a1, __int64 a2, __int64 a3)
{
  KPROCESSOR_MODE v3; // r12
  unsigned __int64 v4; // r9
  int Partition; // ebx
  __int64 v6; // rcx
  __int64 v7; // rbx
  ULONG_PTR v8; // rsi
  __int64 ProcessPartition; // rdi
  struct _KTHREAD *CurrentThread; // rax
  __int64 *v11; // rax
  __int64 *v12; // r14
  int v13; // ecx
  unsigned int v14; // ecx
  __int64 v15; // rdi
  int v17; // [rsp+30h] [rbp-48h]
  __int128 v18; // [rsp+38h] [rbp-40h]
  __int128 v19; // [rsp+48h] [rbp-30h]
  __int64 v20; // [rsp+98h] [rbp+20h] BYREF

  v3 = a3;
  v4 = a1;
  v20 = 0LL;
  v17 = 0;
  if ( (unsigned int)a2 < 0x20 )
  {
    Partition = -1073741306;
    goto LABEL_75;
  }
  if ( (_BYTE)a3 )
  {
    if ( (a1 & 7) != 0 )
    {
      ExRaiseDatatypeMisalignment();
    }
    v6 = 0x7FFFFFFF0000LL;
    if ( v4 < 0x7FFFFFFF0000LL )
    {
      v6 = v4;
    }
    *(_BYTE *)v6 = *(_BYTE *)v6;
    *(_BYTE *)(v6 + 31) = *(_BYTE *)(v6 + 31);
  }
  v18 = *(_OWORD *)v4;
  v19 = *(_OWORD *)(v4 + 16);
  a3 = *(_QWORD *)v4;
  if ( (unsigned __int8)*(_OWORD *)v4 != 9 )
  {
    Partition = -1073741735;
    goto LABEL_75;
  }
  if ( (_DWORD)a2 != 32 )
  {
    Partition = -1073741820;
    goto LABEL_75;
  }
  if ( (a3 & 0xFFFF00) != 0 )
  {
    goto LABEL_19;
  }
  a2 = BYTE3(v18);
  if ( (unsigned int)a2 >= 5 )
  {
    goto LABEL_19;
  }
  v7 = *(_QWORD *)(v4 + 16);
  if ( ((_QWORD)v19 == 0LL) != (*((_QWORD *)&v19 + 1) == 0LL) )
  {
    goto LABEL_19;
  }
  v8 = *(_QWORD *)(v4 + 8);
  if ( *((_QWORD *)&v18 + 1) )
  {
    if ( (unsigned int)(a2 - 1) <= 1 )
    {
      goto LABEL_19;
    }
  }
  if ( (_QWORD)v19 )
  {
    if ( (_DWORD)a2 )
    {
LABEL_19:
      Partition = -1073741811;
      goto LABEL_75;
    }
  }
  else if ( (_DWORD)a2 )
  {
    a2 = (unsigned int)(a2 - 1);
    if ( (_DWORD)a2 )
    {
      a2 = (unsigned int)(a2 - 1);
      if ( (_DWORD)a2 )
      {
        a2 = (unsigned int)(a2 - 1);
        if ( (unsigned int)a2 <= 1 )
        {
          a3 = DWORD1(v18);
          if ( DWORD1(v18) > 1 )
          {
            goto LABEL_19;
          }
          if ( *((_QWORD *)&v18 + 1) )
          {
            LOBYTE(a3) = v3;
            Partition = PsReferencePartitionByHandle(*((ULONG_PTR *)&v18 + 1), 2LL, a3, 'RCmS', &v20);
            if ( Partition < 0 )
            {
              goto LABEL_75;
            }
            ProcessPartition = *(_QWORD *)(v20 + 24);
            if ( !ProcessPartition )
            {
              Partition = -1073741399;
              goto LABEL_75;
            }
          }
          else
          {
            ProcessPartition = SmpGetProcessPartition((__int64)KeGetCurrentThread()->ApcState.Process);
          }
          CurrentThread = KeGetCurrentThread();
          --CurrentThread->KernelApcDisable;
          v11 = KeAbPreAcquire(ProcessPartition + 2152, 0LL, 0LL);
          v12 = v11;
          if ( _interlockedbittestandset64((volatile signed __int32 *)(ProcessPartition + 2152), 0LL) )
          {
            ExfAcquirePushLockExclusiveEx(
              (unsigned __int64 *)(ProcessPartition + 2152),
              (char *)v11,
              ProcessPartition + 2152);
          }
          if ( v12 )
          {
            *((_BYTE *)v12 + 10) = 1;
          }
          v13 = *(_DWORD *)(ProcessPartition + 2136);
          if ( (v18 & 0xFF000000) == 0x3000000 )
          {
            *(_DWORD *)(ProcessPartition + 2136) = v13 & 0xFFFFFEFF | ((BYTE4(v18) & 1) << 8);
            if ( (v13 & 1) != 0 )
            {
              MmStoreSetTrimPolicy(*(__int64 **)(ProcessPartition + 2096), SBYTE4(v18));
            }
          }
          else
          {
            *(_DWORD *)(ProcessPartition + 2136) = v13 & 0xFFFFFDFF | ((BYTE4(v18) & 1) << 9);
            if ( (v13 & 1) != 0 )
            {
              MmStoreSetInswapPolicy(*(__int64 **)(ProcessPartition + 2096), SBYTE4(v18));
            }
          }
          if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(ProcessPartition + 2152), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
          {
            ExfTryToWakePushLock((volatile signed __int64 *)(ProcessPartition + 2152));
          }
          KeAbPostRelease(ProcessPartition + 2152);
          KeLeaveCriticalRegion();
        }
      }
      else
      {
        if ( (unsigned int)(DWORD1(v18) - 4) > 0x1C || !DWORD1(v18) || ((DWORD1(v18) - 1) & DWORD1(v18)) != 0 )
        {
          goto LABEL_19;
        }
        dword_140E37414 = HIDWORD(*(_QWORD *)v4);
      }
    }
    else
    {
      if ( DWORD1(v18) > 1 )
      {
        goto LABEL_19;
      }
      PspOutSwapSharedPages = HIDWORD(*(_QWORD *)v4);
    }
    goto LABEL_74;
  }
  if ( DWORD1(v18) >= 0x2000 )
  {
    goto LABEL_19;
  }
  if ( ((DWORD1(v18) >> 1) & 3) == 3 )
  {
    goto LABEL_19;
  }
  v14 = HIDWORD(*(_QWORD *)v4) & 0x18;
  if ( v14 >= 0x18 )
  {
    goto LABEL_19;
  }
  if ( (((DWORD1(v18) >> 1) & 3) == 2 || v14 == 16) && !SeSinglePrivilegeCheck(SeLockMemoryPrivilege, v3) )
  {
    Partition = -1073741790;
    goto LABEL_75;
  }
  if ( SBYTE4(v18) < 0 && (WORD2(v18) & 0x100) == 0 )
  {
    goto LABEL_19;
  }
  if ( (_QWORD)v19 )
  {
    if ( *((_QWORD *)&v19 + 1) != 4LL )
    {
      goto LABEL_19;
    }
    if ( v3 )
    {
      if ( (v19 & 3) != 0 )
      {
        ExRaiseDatatypeMisalignment();
      }
      if ( (unsigned __int64)v19 >= 0x7FFFFFFF0000LL )
      {
        v7 = 0x7FFFFFFF0000LL;
      }
      *(_BYTE *)v7 = *(_BYTE *)v7;
      *(_BYTE *)(v7 + 3) = *(_BYTE *)(v7 + 3);
      v7 = v19;
      v8 = *((_QWORD *)&v18 + 1);
    }
    v17 = *(_DWORD *)v7;
  }
  if ( !v8 )
  {
    a2 = SmpGetProcessPartition((__int64)KeGetCurrentThread()->ApcState.Process);
LABEL_70:
    a3 = (DWORD1(v18) >> 1) & 0xF | *(_DWORD *)(a2 + 2224) & 0xFFFFC010 | (2
                                                                         * (WORD2(v18) & 0x1FE0 | (16 * (BYTE4(v18) & 1))));
    if ( (_QWORD)v19 )
    {
      *(_DWORD *)(a2 + 2228) = v17;
    }
    *(_DWORD *)(a2 + 2224) = a3;
    if ( (a3 & 3) != 0 )
    {
      SmpSystemStoreCreate(a2);
    }
LABEL_74:
    Partition = 0;
    goto LABEL_75;
  }
  LOBYTE(a3) = v3;
  Partition = PsReferencePartitionByHandle(v8, 2LL, a3, 'RCmS', &v20);
  if ( Partition >= 0 )
  {
    v15 = v20;
    Partition = SmCreatePartition(v20);
    if ( Partition >= 0 )
    {
      a2 = *(_QWORD *)(v15 + 24);
      goto LABEL_70;
    }
  }
LABEL_75:
  if ( v20 )
  {
    PsDereferencePartition(v20, a2, a3, v4);
  }
  return (unsigned int)Partition;
}
