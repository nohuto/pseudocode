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

__int64 __fastcall SmProcessConfigRequest(unsigned __int64 a1, unsigned int a2, KPROCESSOR_MODE a3)
{
  int Partition; // ebx
  unsigned __int64 v6; // rcx
  __int64 v7; // r8
  unsigned int v8; // edx
  __int64 v9; // rbx
  ULONG_PTR v10; // rsi
  unsigned int v11; // edx
  unsigned int v12; // edx
  unsigned __int64 v13; // r8
  __int64 ProcessPartition; // rdi
  struct _KTHREAD *CurrentThread; // rax
  __int64 *v16; // rax
  __int64 *v17; // r14
  int v18; // ecx
  unsigned int v19; // ecx
  __int64 v20; // rdx
  __int64 v21; // rdi
  unsigned int v22; // r8d
  int v24; // [rsp+30h] [rbp-48h]
  __int128 v25; // [rsp+38h] [rbp-40h]
  __int128 v26; // [rsp+48h] [rbp-30h]
  __int64 v27; // [rsp+98h] [rbp+20h] BYREF

  v27 = 0LL;
  v24 = 0;
  if ( a2 < 0x20 )
  {
    Partition = -1073741306;
    goto LABEL_76;
  }
  if ( a3 )
  {
    if ( (a1 & 7) != 0 )
    {
      ExRaiseDatatypeMisalignment();
    }
    v6 = 0x7FFFFFFF0000LL;
    if ( a1 < 0x7FFFFFFF0000LL )
    {
      v6 = a1;
    }
    *(_BYTE *)v6 = *(_BYTE *)v6;
    *(_BYTE *)(v6 + 31) = *(_BYTE *)(v6 + 31);
  }
  v25 = *(_OWORD *)a1;
  v26 = *(_OWORD *)(a1 + 16);
  v7 = *(_QWORD *)a1;
  if ( (unsigned __int8)*(_OWORD *)a1 != 9 )
  {
    Partition = -1073741735;
    goto LABEL_76;
  }
  if ( a2 != 32 )
  {
    Partition = -1073741820;
    goto LABEL_76;
  }
  if ( (v7 & 0xFFFF00) != 0 )
  {
    goto LABEL_20;
  }
  v8 = BYTE3(v25);
  if ( BYTE3(v25) >= 5u )
  {
    goto LABEL_20;
  }
  v9 = *(_QWORD *)(a1 + 16);
  if ( ((_QWORD)v26 == 0LL) != (*((_QWORD *)&v26 + 1) == 0LL) )
  {
    goto LABEL_20;
  }
  v10 = *(_QWORD *)(a1 + 8);
  if ( *((_QWORD *)&v25 + 1) )
  {
    if ( v8 - 1 <= 1 || v8 >= 5 )
    {
      goto LABEL_20;
    }
  }
  if ( (_QWORD)v26 )
  {
    if ( v8 )
    {
LABEL_20:
      Partition = -1073741811;
      goto LABEL_76;
    }
  }
  else if ( v8 )
  {
    v11 = v8 - 1;
    if ( v11 )
    {
      v12 = v11 - 1;
      if ( v12 )
      {
        if ( v12 - 1 <= 1 )
        {
          v13 = DWORD1(v25);
          if ( DWORD1(v25) > 1 )
          {
            goto LABEL_20;
          }
          if ( *((_QWORD *)&v25 + 1) )
          {
            LOBYTE(v13) = a3;
            Partition = PsReferencePartitionByHandle(*((ULONG_PTR *)&v25 + 1), 2LL, v13, 'RCmS', &v27);
            if ( Partition < 0 )
            {
              goto LABEL_76;
            }
            ProcessPartition = *(_QWORD *)(v27 + 24);
            if ( !ProcessPartition )
            {
              Partition = -1073741399;
              goto LABEL_76;
            }
          }
          else
          {
            ProcessPartition = SmpGetProcessPartition((__int64)KeGetCurrentThread()->ApcState.Process);
          }
          CurrentThread = KeGetCurrentThread();
          --CurrentThread->KernelApcDisable;
          v16 = KeAbPreAcquire(ProcessPartition + 2152, 0LL);
          v17 = v16;
          if ( _interlockedbittestandset64((volatile signed __int32 *)(ProcessPartition + 2152), 0LL) )
          {
            ExfAcquirePushLockExclusiveEx(
              (unsigned __int64 *)(ProcessPartition + 2152),
              (char *)v16,
              ProcessPartition + 2152);
          }
          if ( v17 )
          {
            *((_BYTE *)v17 + 10) = 1;
          }
          v18 = *(_DWORD *)(ProcessPartition + 2136);
          if ( (v25 & 0xFF000000) == 0x3000000 )
          {
            *(_DWORD *)(ProcessPartition + 2136) = v18 & 0xFFFFFEFF | ((BYTE4(v25) & 1) << 8);
            if ( (v18 & 1) != 0 )
            {
              MmStoreSetTrimPolicy(*(__int64 **)(ProcessPartition + 2096), SBYTE4(v25));
            }
          }
          else
          {
            *(_DWORD *)(ProcessPartition + 2136) = v18 & 0xFFFFFDFF | ((BYTE4(v25) & 1) << 9);
            if ( (v18 & 1) != 0 )
            {
              MmStoreSetInswapPolicy(*(__int64 **)(ProcessPartition + 2096), SBYTE4(v25));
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
        if ( (unsigned int)(DWORD1(v25) - 4) > 0x1C || !DWORD1(v25) || ((DWORD1(v25) - 1) & DWORD1(v25)) != 0 )
        {
          goto LABEL_20;
        }
        dword_140E37514 = HIDWORD(*(_QWORD *)a1);
      }
    }
    else
    {
      if ( DWORD1(v25) > 1 )
      {
        goto LABEL_20;
      }
      PspOutSwapSharedPages = HIDWORD(*(_QWORD *)a1);
    }
    goto LABEL_75;
  }
  if ( DWORD1(v25) >= 0x2000 )
  {
    goto LABEL_20;
  }
  if ( ((DWORD1(v25) >> 1) & 3) == 3 )
  {
    goto LABEL_20;
  }
  v19 = HIDWORD(*(_QWORD *)a1) & 0x18;
  if ( v19 >= 0x18 )
  {
    goto LABEL_20;
  }
  if ( (((DWORD1(v25) >> 1) & 3) == 2 || v19 == 16) && !SeSinglePrivilegeCheck(SeLockMemoryPrivilege, a3) )
  {
    Partition = -1073741790;
    goto LABEL_76;
  }
  if ( SBYTE4(v25) < 0 && (WORD2(v25) & 0x100) == 0 )
  {
    goto LABEL_20;
  }
  if ( (_QWORD)v26 )
  {
    if ( *((_QWORD *)&v26 + 1) != 4LL )
    {
      goto LABEL_20;
    }
    if ( a3 )
    {
      if ( (v26 & 3) != 0 )
      {
        ExRaiseDatatypeMisalignment();
      }
      if ( (unsigned __int64)v26 >= 0x7FFFFFFF0000LL )
      {
        v9 = 0x7FFFFFFF0000LL;
      }
      *(_BYTE *)v9 = *(_BYTE *)v9;
      *(_BYTE *)(v9 + 3) = *(_BYTE *)(v9 + 3);
      v9 = v26;
      v10 = *((_QWORD *)&v25 + 1);
    }
    v24 = *(_DWORD *)v9;
  }
  if ( !v10 )
  {
    v20 = SmpGetProcessPartition((__int64)KeGetCurrentThread()->ApcState.Process);
LABEL_71:
    v22 = (DWORD1(v25) >> 1) & 0xF | *(_DWORD *)(v20 + 2224) & 0xFFFFC010 | (2
                                                                           * (WORD2(v25) & 0x1FE0 | (16 * (BYTE4(v25) & 1))));
    if ( (_QWORD)v26 )
    {
      *(_DWORD *)(v20 + 2228) = v24;
    }
    *(_DWORD *)(v20 + 2224) = v22;
    if ( (v22 & 3) != 0 )
    {
      SmpSystemStoreCreate(v20);
    }
LABEL_75:
    Partition = 0;
    goto LABEL_76;
  }
  LOBYTE(v7) = a3;
  Partition = PsReferencePartitionByHandle(v10, 2LL, v7, 'RCmS', &v27);
  if ( Partition >= 0 )
  {
    v21 = v27;
    Partition = SmCreatePartition(v27);
    if ( Partition >= 0 )
    {
      v20 = *(_QWORD *)(v21 + 24);
      goto LABEL_71;
    }
  }
LABEL_76:
  if ( v27 )
  {
    PsDereferencePartition(v27);
  }
  return (unsigned int)Partition;
}
