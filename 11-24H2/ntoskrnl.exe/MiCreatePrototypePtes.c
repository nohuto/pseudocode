/*
 * XREFs of MiCreatePrototypePtes
 * Callers:
 *     MiAddViewsForSection
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExfAcquirePushLockExclusiveEx
 *     ExFreePoolWithTag
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KiCheckForKernelApcDelivery
 *     MiAllocateFileExtents
 *     MiAllocatePool
 *     MiChargeLargeProtoSubsection
 *     MiControlAreaRequiresCharge
 *     MiDecrementSubsectionViewCount
 *     MiGetCommittedPages
 *     MiGetSubsectionCharges
 *     MiIncrementSubsectionViewCount
 *     MiInitializePrototypePtes
 *     MiReleaseSpinLockExclusive
 *     MiReturnCrossPartitionSectionCharges
 *     MiUpdateSystemProtoPtesTree
 */

__int64 __fastcall MiCreatePrototypePtes(ULONG_PTR BugCheckParameter2, __int16 a2, unsigned int a3, unsigned int a4)
{
  struct _KTHREAD *CurrentThread; // r13
  __int64 v6; // r14
  unsigned __int64 v8; // rdi
  void *v9; // r12
  char v10; // dl
  BOOL v11; // esi
  int SubsectionCharges; // edi
  __int16 v13; // bp
  __int64 v14; // rdi
  unsigned __int64 CommittedPages; // rsi
  int v16; // eax
  KIRQL v17; // al
  int v18; // edx
  unsigned __int8 v19; // r13
  __int16 v20; // bp
  int v21; // eax
  int v22; // edx
  unsigned __int64 *v24; // rdi
  __int64 *v25; // rax
  __int64 *v26; // rbp
  __int64 v27; // rbp
  __int64 v28; // r8
  __int64 v29; // r9
  bool v30; // zf
  KIRQL v31; // al
  unsigned int v32; // ebp
  __int64 v33; // rdi
  __int64 v34; // rdx
  __int64 v35; // rcx
  __int64 v36; // r8
  __int64 v37; // r9
  __int64 v38; // rbp
  int v39; // [rsp+30h] [rbp-68h]
  __int16 v40; // [rsp+34h] [rbp-64h]
  __int16 v41; // [rsp+38h] [rbp-60h]
  int v42; // [rsp+3Ch] [rbp-5Ch]
  PVOID Pool; // [rsp+40h] [rbp-58h]
  __int64 v44; // [rsp+48h] [rbp-50h]
  struct _KTHREAD *v45; // [rsp+50h] [rbp-48h]
  int v46; // [rsp+A0h] [rbp+8h]
  int v48; // [rsp+B8h] [rbp+20h]

  CurrentThread = KeGetCurrentThread();
  v6 = *(_QWORD *)BugCheckParameter2;
  v8 = a4;
  v39 = 0;
  v48 = 0;
  v45 = CurrentThread;
  Pool = MiAllocatePool(0x112uLL, 8LL * a4, 1951624525);
  v9 = Pool;
  if ( Pool )
  {
    v10 = *(_BYTE *)(v6 + 62) & 0xC;
    v44 = *(_QWORD *)(v6 + 64);
    v11 = v10 != 4;
    if ( v10 != 0 && (a2 & 0x200) != 0 )
    {
      if ( v10 == 8 )
      {
        SubsectionCharges = -1073741811;
LABEL_35:
        ExFreePoolWithTag(v9, 0);
        return (unsigned int)SubsectionCharges;
      }
      if ( !(unsigned int)MiChargeLargeProtoSubsection(BugCheckParameter2, 1) )
      {
        SubsectionCharges = -1073741670;
        goto LABEL_35;
      }
      v39 = 1;
    }
    v13 = a2 | 4;
    if ( (*(_BYTE *)(v6 + 62) & 0xC) != 4 )
    {
      v13 = a2;
    }
    v41 = v13;
    MiInitializePrototypePtes((ULONG_PTR)Pool, v8, (_DWORD *)BugCheckParameter2, v11);
    v14 = v44;
    if ( v44 )
    {
      CommittedPages = a3;
    }
    else if ( *(_QWORD *)(v6 + 64) )
    {
      CommittedPages = *(_QWORD *)(*(_QWORD *)v6 + 16LL);
    }
    else
    {
      CommittedPages = *(_QWORD *)(v6 + 120) & 0xFFFFFFFFFLL;
    }
    v40 = v13 & 0x80;
    if ( (v13 & 4) != 0 )
    {
      v16 = 1;
      v46 = 1;
    }
    else
    {
      v16 = MiControlAreaRequiresCharge(v6, (v13 & 0x80) != 0 ? 2 : 0);
      v46 = v16;
      if ( !v16 )
      {
        CommittedPages = 0LL;
        SubsectionCharges = -1073740277;
        goto LABEL_29;
      }
    }
    v48 = 0;
    if ( v16 == 2 )
    {
      goto LABEL_66;
    }
    CommittedPages = 0LL;
    v48 = 0;
    while ( 1 )
    {
      if ( !v14 )
      {
        --CurrentThread->SpecialApcDisable;
        v48 = 1;
        v24 = (unsigned __int64 *)(*(_QWORD *)v6 + 40LL);
        v25 = KeAbPreAcquire((__int64)v24, 0LL);
        v26 = v25;
        if ( _interlockedbittestandset64((volatile signed __int32 *)v24, 0LL) )
        {
          ExfAcquirePushLockExclusiveEx(v24, (char *)v25, (__int64)v24);
        }
        v14 = v44;
        if ( v26 )
        {
          *((_BYTE *)v26 + 10) = 1;
        }
      }
      v17 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(v6 + 72));
      v18 = v46;
      v19 = v17;
      if ( v46 != 2 )
      {
        break;
      }
      if ( v14 )
      {
        if ( CommittedPages == *(_DWORD *)(BugCheckParameter2 + 44)
                             - (*(_DWORD *)(BugCheckParameter2 + 52) & 0x3FFFFFFF) )
        {
          break;
        }
        v32 = CommittedPages;
        CommittedPages = *(_DWORD *)(BugCheckParameter2 + 44) - (*(_DWORD *)(BugCheckParameter2 + 52) & 0x3FFFFFFFu);
      }
      else
      {
        if ( CommittedPages == MiGetCommittedPages((_QWORD *)v6) )
        {
          break;
        }
        v32 = CommittedPages;
        CommittedPages = MiGetCommittedPages((_QWORD *)v6);
      }
      MiReleaseSpinLockExclusive((_DWORD *)(v6 + 72), v19);
      if ( v14 )
      {
        CurrentThread = v45;
      }
      else
      {
        v33 = *(_QWORD *)v6;
        if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(*(_QWORD *)v6 + 40LL), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
        {
          ExfTryToWakePushLock((volatile signed __int64 *)(v33 + 40));
        }
        KeAbPostRelease(v33 + 40);
        CurrentThread = v45;
        v30 = v45->SpecialApcDisable++ == -1;
        if ( v30 && ($782CF2A81CAEA01CE164638178FA3227 *)v45->ApcState.ApcListHead[0].Flink != &v45->152 )
        {
          KiCheckForKernelApcDelivery(v35, v34, v36, v37);
        }
        v14 = v44;
        v48 = 0;
      }
      if ( v32 )
      {
        MiReturnCrossPartitionSectionCharges(
          *((_QWORD *)qword_140E30108 + (*(_WORD *)(v6 + 60) & 0x3FF)),
          v14 != 0,
          v32);
      }
LABEL_66:
      if ( CommittedPages )
      {
        SubsectionCharges = MiGetSubsectionCharges(BugCheckParameter2, CommittedPages);
        if ( SubsectionCharges < 0 )
        {
          CommittedPages = 0LL;
          goto LABEL_38;
        }
        v14 = v44;
      }
    }
    v20 = v40 | 0x20;
    if ( v18 == 2 )
    {
      v20 = v40 | 0x28;
    }
    SubsectionCharges = 0;
    if ( *(_QWORD *)(BugCheckParameter2 + 8) )
    {
      MiReleaseSpinLockExclusive((_DWORD *)(v6 + 72), v19);
      SubsectionCharges = -1073741302;
    }
    else
    {
      v21 = MiIncrementSubsectionViewCount((__int64 *)BugCheckParameter2, v20);
      v42 = v21;
      if ( v21 != 1 )
      {
        v22 = 0;
        if ( v21 == 3 )
        {
          CommittedPages = 0LL;
        }
        if ( (*(_BYTE *)(v6 + 62) & 0xC) != 0 )
        {
          MiReleaseSpinLockExclusive((_DWORD *)(v6 + 72), v19);
          SubsectionCharges = MiAllocateFileExtents(
                                BugCheckParameter2,
                                0,
                                (ULONG_PTR)Pool,
                                a3,
                                (v41 & 0x200 | 0x28u) >> 3,
                                0xFFFFFFFF);
          if ( SubsectionCharges < 0 )
          {
            v9 = Pool;
            goto LABEL_29;
          }
          if ( (*(_BYTE *)(v6 + 62) & 0xC) == 4 )
          {
            return (unsigned int)SubsectionCharges;
          }
          v31 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(v6 + 72));
          v22 = 1;
          SubsectionCharges = 0;
          v19 = v31;
        }
        if ( v44 )
        {
          *(_DWORD *)(BugCheckParameter2 + 32) |= 1u;
        }
        if ( !v22 && *(_QWORD *)(BugCheckParameter2 + 8) )
        {
          SubsectionCharges = -1073741302;
          if ( v46 == 2 )
          {
            LOBYTE(v20) = v20 | 0x10;
          }
          v38 = MiDecrementSubsectionViewCount((__int64 *)BugCheckParameter2, v20);
          MiReleaseSpinLockExclusive((_DWORD *)(v6 + 72), v19);
          if ( v42 == 3 )
          {
            CommittedPages = v38;
          }
          goto LABEL_38;
        }
        if ( (*(_BYTE *)(v6 + 62) & 0xC) == 0 )
        {
          *(_QWORD *)(BugCheckParameter2 + 8) = Pool;
          MiUpdateSystemProtoPtesTree(BugCheckParameter2 + (v44 != 0 ? 120LL : 56LL), 3);
        }
        MiReleaseSpinLockExclusive((_DWORD *)(v6 + 72), v19);
        v9 = 0LL;
        v39 = 0;
LABEL_29:
        if ( !v44 && v48 )
        {
          v27 = *(_QWORD *)v6;
          if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(*(_QWORD *)v6 + 40LL), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
          {
            ExfTryToWakePushLock((volatile signed __int64 *)(v27 + 40));
          }
          KeAbPostRelease(v27 + 40);
          v30 = v45->SpecialApcDisable++ == -1;
          if ( v30 && ($782CF2A81CAEA01CE164638178FA3227 *)v45->ApcState.ApcListHead[0].Flink != &v45->152 )
          {
            KiCheckForKernelApcDelivery(v45, 1LL, v28, v29);
          }
        }
        if ( v39 )
        {
          MiChargeLargeProtoSubsection(BugCheckParameter2, 0);
        }
        if ( CommittedPages )
        {
          MiReturnCrossPartitionSectionCharges(
            *((_QWORD *)qword_140E30108 + (*(_WORD *)(v6 + 60) & 0x3FF)),
            v44 != 0,
            CommittedPages);
        }
        if ( !v9 )
        {
          return (unsigned int)SubsectionCharges;
        }
        goto LABEL_35;
      }
      MiReleaseSpinLockExclusive((_DWORD *)(v6 + 72), v19);
      SubsectionCharges = -1073741670;
    }
LABEL_38:
    v9 = Pool;
    goto LABEL_29;
  }
  return 3221225626LL;
}
