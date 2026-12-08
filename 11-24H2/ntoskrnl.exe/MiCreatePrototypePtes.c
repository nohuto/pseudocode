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
  _BOOL8 v11; // rsi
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
  bool v28; // zf
  KIRQL v29; // al
  unsigned int v30; // ebp
  __int64 v31; // rdi
  __int64 v32; // rbp
  int v33; // [rsp+30h] [rbp-68h]
  __int16 v34; // [rsp+34h] [rbp-64h]
  __int16 v35; // [rsp+38h] [rbp-60h]
  int v36; // [rsp+3Ch] [rbp-5Ch]
  PVOID Pool; // [rsp+40h] [rbp-58h]
  __int64 v38; // [rsp+48h] [rbp-50h]
  struct _KTHREAD *v39; // [rsp+50h] [rbp-48h]
  int v40; // [rsp+A0h] [rbp+8h]
  int v42; // [rsp+B8h] [rbp+20h]

  CurrentThread = KeGetCurrentThread();
  v6 = *(_QWORD *)BugCheckParameter2;
  v8 = a4;
  v33 = 0;
  v42 = 0;
  v39 = CurrentThread;
  Pool = MiAllocatePool(0x112uLL, 8LL * a4, 1951624525);
  v9 = Pool;
  if ( Pool )
  {
    v10 = *(_BYTE *)(v6 + 62) & 0xC;
    v38 = *(_QWORD *)(v6 + 64);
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
      v33 = 1;
    }
    v13 = a2 | 4;
    if ( (*(_BYTE *)(v6 + 62) & 0xC) != 4 )
    {
      v13 = a2;
    }
    v35 = v13;
    MiInitializePrototypePtes((ULONG_PTR)Pool, v8, (_DWORD *)BugCheckParameter2, v11);
    v14 = v38;
    if ( v38 )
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
    v34 = v13 & 0x80;
    if ( (v13 & 4) != 0 )
    {
      v16 = 1;
      v40 = 1;
    }
    else
    {
      v16 = MiControlAreaRequiresCharge(v6, (v13 & 0x80) != 0 ? 2 : 0);
      v40 = v16;
      if ( !v16 )
      {
        CommittedPages = 0LL;
        SubsectionCharges = -1073740277;
        goto LABEL_29;
      }
    }
    v42 = 0;
    if ( v16 == 2 )
    {
      goto LABEL_66;
    }
    CommittedPages = 0LL;
    v42 = 0;
    while ( 1 )
    {
      if ( !v14 )
      {
        --CurrentThread->SpecialApcDisable;
        v42 = 1;
        v24 = (unsigned __int64 *)(*(_QWORD *)v6 + 40LL);
        v25 = KeAbPreAcquire((__int64)v24, 0LL);
        v26 = v25;
        if ( _interlockedbittestandset64((volatile signed __int32 *)v24, 0LL) )
        {
          ExfAcquirePushLockExclusiveEx(v24, (char *)v25, (__int64)v24);
        }
        v14 = v38;
        if ( v26 )
        {
          *((_BYTE *)v26 + 10) = 1;
        }
      }
      v17 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(v6 + 72));
      v18 = v40;
      v19 = v17;
      if ( v40 != 2 )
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
        v30 = CommittedPages;
        CommittedPages = *(_DWORD *)(BugCheckParameter2 + 44) - (*(_DWORD *)(BugCheckParameter2 + 52) & 0x3FFFFFFFu);
      }
      else
      {
        if ( CommittedPages == MiGetCommittedPages((_QWORD *)v6) )
        {
          break;
        }
        v30 = CommittedPages;
        CommittedPages = MiGetCommittedPages((_QWORD *)v6);
      }
      MiReleaseSpinLockExclusive((_DWORD *)(v6 + 72), v19);
      if ( v14 )
      {
        CurrentThread = v39;
      }
      else
      {
        v31 = *(_QWORD *)v6;
        if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(*(_QWORD *)v6 + 40LL), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
        {
          ExfTryToWakePushLock((volatile signed __int64 *)(v31 + 40));
        }
        KeAbPostRelease(v31 + 40);
        CurrentThread = v39;
        v28 = v39->SpecialApcDisable++ == -1;
        if ( v28 && ($782CF2A81CAEA01CE164638178FA3227 *)v39->ApcState.ApcListHead[0].Flink != &v39->152 )
        {
          KiCheckForKernelApcDelivery();
        }
        v14 = v38;
        v42 = 0;
      }
      if ( v30 )
      {
        MiReturnCrossPartitionSectionCharges(
          *((_QWORD *)qword_140E30108 + (*(_WORD *)(v6 + 60) & 0x3FF)),
          v14 != 0,
          v30);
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
        v14 = v38;
      }
    }
    v20 = v34 | 0x20;
    if ( v18 == 2 )
    {
      v20 = v34 | 0x28;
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
      v36 = v21;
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
                                (v35 & 0x200 | 0x28u) >> 3,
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
          v29 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(v6 + 72));
          v22 = 1;
          SubsectionCharges = 0;
          v19 = v29;
        }
        if ( v38 )
        {
          *(_DWORD *)(BugCheckParameter2 + 32) |= 1u;
        }
        if ( !v22 && *(_QWORD *)(BugCheckParameter2 + 8) )
        {
          SubsectionCharges = -1073741302;
          if ( v40 == 2 )
          {
            LOBYTE(v20) = v20 | 0x10;
          }
          v32 = MiDecrementSubsectionViewCount((__int64 *)BugCheckParameter2, v20);
          MiReleaseSpinLockExclusive((_DWORD *)(v6 + 72), v19);
          if ( v36 == 3 )
          {
            CommittedPages = v32;
          }
          goto LABEL_38;
        }
        if ( (*(_BYTE *)(v6 + 62) & 0xC) == 0 )
        {
          *(_QWORD *)(BugCheckParameter2 + 8) = Pool;
          MiUpdateSystemProtoPtesTree(BugCheckParameter2 + (v38 != 0 ? 120LL : 56LL), 3);
        }
        MiReleaseSpinLockExclusive((_DWORD *)(v6 + 72), v19);
        v9 = 0LL;
        v33 = 0;
LABEL_29:
        if ( !v38 && v42 )
        {
          v27 = *(_QWORD *)v6;
          if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(*(_QWORD *)v6 + 40LL), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
          {
            ExfTryToWakePushLock((volatile signed __int64 *)(v27 + 40));
          }
          KeAbPostRelease(v27 + 40);
          v28 = v39->SpecialApcDisable++ == -1;
          if ( v28 && ($782CF2A81CAEA01CE164638178FA3227 *)v39->ApcState.ApcListHead[0].Flink != &v39->152 )
          {
            KiCheckForKernelApcDelivery();
          }
        }
        if ( v33 )
        {
          MiChargeLargeProtoSubsection(BugCheckParameter2, 0);
        }
        if ( CommittedPages )
        {
          MiReturnCrossPartitionSectionCharges(
            *((_QWORD *)qword_140E30108 + (*(_WORD *)(v6 + 60) & 0x3FF)),
            v38 != 0,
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
