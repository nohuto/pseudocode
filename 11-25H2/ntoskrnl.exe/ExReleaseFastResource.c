/*
 * XREFs of ExReleaseFastResource
 * Callers:
 *     DifExReleaseFastResourceWrapper
 *     ExpFastResourceLegacyRelease
 *     ExReleaseResourceAndLeaveCriticalRegion
 *     ExReleaseResourceLite
 * Callees:
 *     ExpReleaseFastResourceExclusiveSlow
 *     KeAbPostReleaseEx
 *     KeBugCheckEx
 *     KeInsertQueueDpc
 *     KeWakeAddressAll
 *     KiAbConvertWaiterToOwnerEntry
 *     KiAcquireKobjectLockSafe
 *     KiAcquireQueuedSpinLockInstrumented
 *     KiExitDispatcher
 *     KiInsertQueueInternal
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiReleaseQueuedSpinLockInstrumented
 *     KiRemoveBoostThread
 *     KiRemoveSystemWorkPriorityKick
 *     KiTryUnwaitThread
 *     KxWaitForLockChainValid
 *     KxWaitForLockOwnerShip
 */

__int64 __fastcall ExReleaseFastResource(ULONG_PTR BugCheckParameter2, __int64 *BugCheckParameter3)
{
  __int64 v2; // rax
  __int16 v5; // cx
  ULONG_PTR v6; // r8
  __int64 result; // rax
  struct _KTHREAD *v8; // rcx
  unsigned __int8 CurrentIrql; // al
  struct _KTHREAD *CurrentThread; // rcx
  __int64 v11; // rdx
  __int64 v12; // rax
  signed __int64 v13; // rax
  signed __int64 v14; // rcx
  signed __int64 v15; // rtt
  __int64 *v16; // rcx
  __int64 **v17; // rax
  unsigned __int8 v18; // r12
  _QWORD *v19; // rdx
  signed __int64 v20; // rdx
  __int64 v21; // r9
  __int64 v22; // r8
  _BOOL8 v23; // rax
  BOOL v24; // r15d
  unsigned __int64 v25; // rcx
  bool v26; // zf
  signed __int64 v27; // rax
  __int64 v28; // r14
  volatile signed __int32 *v29; // rcx
  __int64 v30; // r8
  volatile signed __int32 **v31; // rdx
  struct _KPRCB *CurrentPrcb; // rcx
  unsigned __int32 *SchedulerAssist; // r8
  int v34; // r15d
  __int64 v35; // rax
  unsigned __int8 v36; // dl
  char v37; // cl
  int v38; // eax
  char v39; // r14
  __int64 *v40; // rcx
  __int64 **v41; // rax
  unsigned __int32 v42; // eax
  __int64 v43; // rdx
  unsigned __int32 v44; // ett
  unsigned __int8 v45; // al
  int v46; // ecx
  volatile signed __int32 *v47; // rax
  volatile signed __int32 *v48; // r13
  __int64 v49; // rdx
  volatile signed __int32 *v50; // r15
  volatile signed __int32 *v51; // rcx
  __int64 v52; // rax
  volatile signed __int32 **v53; // rdx
  char v54; // cl
  __int64 v55; // rax
  __int64 v56; // rdx
  volatile signed __int32 *v57; // rax
  __int64 *v58; // rbx
  ULONG_PTR v59; // rbp
  __int64 *v60; // rcx
  __int64 **v61; // rax
  struct _KPRCB *v62; // rcx
  unsigned __int32 *v63; // r8
  __int64 v64; // rtt
  unsigned __int32 v65; // eax
  __int64 v66; // rdx
  unsigned __int32 v67; // ett
  volatile signed __int32 *v68; // [rsp+30h] [rbp-68h]
  char v69; // [rsp+38h] [rbp-60h]
  __int128 v70; // [rsp+40h] [rbp-58h] BYREF
  __int64 v71; // [rsp+50h] [rbp-48h]
  __int64 retaddr; // [rsp+98h] [rbp+0h]
  volatile signed __int32 *v73; // [rsp+B0h] [rbp+18h]
  struct _KPRCB *v74; // [rsp+B8h] [rbp+20h]

  v2 = *(_QWORD *)BugCheckParameter2;
  v5 = *(_WORD *)(BugCheckParameter2 + 26) & 1;
  if ( (v2 & 1) == 0 )
  {
    if ( !v5 )
    {
      goto LABEL_3;
    }
    CurrentIrql = KeGetCurrentIrql();
    CurrentThread = KeGetCurrentThread();
    if ( CurrentIrql > 2u )
    {
      KeBugCheckEx(0x1C6u, 0LL, CurrentIrql, 2uLL, 0LL);
    }
    if ( !CurrentIrql && (CurrentThread->MiscFlags & 0x400) == 0 && !CurrentThread->WaitBlock[3].SpareLong )
    {
      goto LABEL_12;
    }
    v11 = BugCheckParameter3[2];
    if ( (struct _KTHREAD *)(v11 & 0xFFFFFFFFFFFFFFFEuLL) != CurrentThread )
    {
      KeBugCheckEx(0x1C6u, 9uLL, (ULONG_PTR)BugCheckParameter3, v11 & 0xFFFFFFFFFFFFFFFEuLL, 0LL);
    }
    if ( (*((_BYTE *)BugCheckParameter3 + 37) & 2) == 0 )
    {
      v12 = BugCheckParameter3[3];
      if ( v12 != BugCheckParameter2 )
      {
        if ( v12 )
        {
          KeBugCheckEx(0x1C6u, 8uLL, BugCheckParameter2, (ULONG_PTR)BugCheckParameter3, BugCheckParameter3[3]);
        }
      }
    }
    if ( (v11 & 1) != 0 )
    {
      KeBugCheckEx(0x1C6u, 0xAuLL, (ULONG_PTR)BugCheckParameter3, 0LL, 0LL);
    }
    --*((_DWORD *)BugCheckParameter3 + 8);
    v71 = 0LL;
    result = *((unsigned int *)BugCheckParameter3 + 8);
    v70 = 0LL;
    if ( (int)result > 0 )
    {
      return result;
    }
    _m_prefetchw((const void *)BugCheckParameter2);
    v13 = *(_QWORD *)BugCheckParameter2;
    while ( 1 )
    {
      v14 = v13 ^ (v13 ^ ((v13 & 0xFFFFFFFFFFFFFFFCuLL) - 1)) & 0xFFFFFFFFFFFFFFFCuLL;
      if ( (v14 & 2) != 0 && (v14 < 0 || (v14 & 0xFFFFFFFFFFFFFFFCuLL) == 0) )
      {
        break;
      }
      v15 = v13;
      v13 = _InterlockedCompareExchange64((volatile signed __int64 *)BugCheckParameter2, v14, v13);
      if ( v15 == v13 )
      {
        _disable();
        v16 = (__int64 *)*BugCheckParameter3;
        v17 = (__int64 **)BugCheckParameter3[1];
        if ( *(__int64 **)(*BugCheckParameter3 + 8) != BugCheckParameter3 || *v17 != BugCheckParameter3 )
        {
          goto LABEL_24;
        }
        *v17 = v16;
        v16[1] = (__int64)v17;
        *BugCheckParameter3 = 0LL;
        BugCheckParameter3[1] = 0LL;
        CurrentPrcb = KeGetCurrentPrcb();
        SchedulerAssist = (unsigned __int32 *)CurrentPrcb->SchedulerAssist;
        if ( SchedulerAssist )
        {
          _m_prefetchw(SchedulerAssist);
          v42 = *SchedulerAssist;
          do
          {
            v43 = v42;
            LODWORD(v43) = v42 & 0xFFDFFFFF;
            v44 = v42;
            v42 = _InterlockedCompareExchange((volatile signed __int32 *)SchedulerAssist, v42 & 0xFFDFFFFF, v42);
          }
          while ( v44 != v42 );
          if ( (v42 & 0x200000) != 0 )
          {
            KiRemoveSystemWorkPriorityKick(CurrentPrcb, v43, SchedulerAssist);
          }
        }
        _enable();
        BugCheckParameter3[3] = 0LL;
LABEL_48:
        result = *((unsigned __int8 *)BugCheckParameter3 + 36);
        if ( (_BYTE)result )
        {
          result = KeAbPostReleaseEx(BugCheckParameter2, *((unsigned __int8 *)BugCheckParameter3 + 36));
          *((_BYTE *)BugCheckParameter3 + 36) = 0;
        }
        return result;
      }
    }
    v18 = KeGetCurrentIrql();
    __writecr8(2uLL);
    if ( KiIrqlFlags )
    {
      KiRaiseIrqlProcessIrqlFlags(v18, 2);
    }
    *((_QWORD *)&v70 + 1) = BugCheckParameter2 + 48;
    *(_QWORD *)&v70 = 0LL;
    if ( (BYTE6(PerfGlobalGroupMask) & 0x21) == 0 || PopHibernateInProgress )
    {
      v19 = (_QWORD *)_InterlockedExchange64((volatile __int64 *)(BugCheckParameter2 + 48), (__int64)&v70);
      if ( v19 )
      {
        KxWaitForLockOwnerShip((__int64)&v70, v19);
      }
    }
    else
    {
      KiAcquireQueuedSpinLockInstrumented((__int64)&v70, (volatile __int64 *)(BugCheckParameter2 + 48));
    }
    _m_prefetchw((const void *)BugCheckParameter2);
    v20 = *(_QWORD *)BugCheckParameter2;
    do
    {
      v21 = *(_QWORD *)(BugCheckParameter2 + 16);
      v22 = (v20 >> 2) - 1;
      v23 = v21 || *(_DWORD *)(BugCheckParameter2 + 56);
      v24 = v23;
      v25 = (v20 & 0xFFFFFFFFFFFFFFFDuLL | (2 * v23)) ^ ((v20 & 0xFFFFFFFFFFFFFFFDuLL | (2 * v23)) ^ ((v20 & 0xFFFFFFFFFFFFFFFCuLL | (2 * v23) & 0xFFFFFFFFFFFFFFFCuLL) - 1)) & 0xFFFFFFFFFFFFFFFCuLL;
      if ( v20 >> 2 == 1 )
      {
        if ( v21 )
        {
          v25 |= 1uLL;
        }
        else
        {
          v55 = *(unsigned int *)(BugCheckParameter2 + 56);
          if ( (_DWORD)v55 )
          {
            v25 ^= (v25 ^ (v25 + 4 * v55)) & 0xFFFFFFFFFFFFFFFCuLL;
          }
        }
      }
      if ( v25 == v20 )
      {
        break;
      }
      v27 = _InterlockedCompareExchange64((volatile signed __int64 *)BugCheckParameter2, v25, v20);
      v26 = v20 == v27;
      v20 = v27;
    }
    while ( !v26 );
    v28 = 0LL;
    if ( !v22 )
    {
      v29 = *(volatile signed __int32 **)(BugCheckParameter2 + 16);
      if ( v29 )
      {
        if ( *(volatile signed __int32 **)v29 == v29 )
        {
          *(_QWORD *)(BugCheckParameter2 + 16) = 0LL;
        }
        else
        {
          *(_QWORD *)(BugCheckParameter2 + 16) = *(_QWORD *)v29;
          v30 = *(_QWORD *)v29;
          v31 = (volatile signed __int32 **)*((_QWORD *)v29 + 1);
          if ( *(volatile signed __int32 **)(*(_QWORD *)v29 + 8LL) != v29 || *v31 != v29 )
          {
            goto LABEL_24;
          }
          *v31 = (volatile signed __int32 *)v30;
          *(_QWORD *)(v30 + 8) = v31;
        }
        v28 = *((_QWORD *)v29 + 2);
        *((_QWORD *)v29 + 1) = v29;
        *(_QWORD *)v29 = v29;
        v73 = v29;
LABEL_57:
        v34 = 2 * v24;
        if ( (BYTE6(PerfGlobalGroupMask) & 1) == 0 || PopHibernateInProgress )
        {
          _m_prefetchw(&v70);
          v35 = v70;
          if ( !(_QWORD)v70 )
          {
            if ( (__int128 *)_InterlockedCompareExchange64(
                               *((volatile signed __int64 **)&v70 + 1),
                               0LL,
                               (signed __int64)&v70) == &v70 )
            {
              goto LABEL_65;
            }
            v35 = KxWaitForLockChainValid((__int64 *)&v70);
          }
          *(_QWORD *)&v70 = 0LL;
          v36 = BYTE8(v70);
          if ( ((v36 ^ (unsigned __int8)_InterlockedExchange64((volatile __int64 *)(v35 + 8), *((__int64 *)&v70 + 1))) & 4) != 0 )
          {
            KeWakeAddressAll(v35 + 8);
          }
        }
        else
        {
          KiReleaseQueuedSpinLockInstrumented((volatile signed __int64 **)&v70, retaddr);
        }
LABEL_65:
        v37 = 3;
        if ( !v28 )
        {
          v37 = 1;
        }
        v38 = v34 & 2;
        if ( !v28 )
        {
          v38 = v34;
        }
        v39 = v37 | 4;
        if ( !v38 )
        {
          v39 = v37;
        }
        if ( !v73 )
        {
LABEL_72:
          v40 = (__int64 *)*BugCheckParameter3;
          v41 = (__int64 **)BugCheckParameter3[1];
          if ( *(__int64 **)(*BugCheckParameter3 + 8) == BugCheckParameter3 && *v41 == BugCheckParameter3 )
          {
            *v41 = v40;
            v40[1] = (__int64)v41;
            *BugCheckParameter3 = 0LL;
            BugCheckParameter3[1] = 0LL;
            BugCheckParameter3[3] = 0LL;
            if ( KiIrqlFlags )
            {
              KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v18);
            }
            __writecr8(v18);
            goto LABEL_48;
          }
          goto LABEL_24;
        }
        v45 = KeGetCurrentIrql();
        v69 = v45;
        __writecr8(2uLL);
        if ( KiIrqlFlags )
        {
          KiRaiseIrqlProcessIrqlFlags(v45, 2);
        }
        v46 = v39 & 4;
        v74 = KeGetCurrentPrcb();
        v47 = v73;
LABEL_84:
        v48 = v47;
        v68 = *(volatile signed __int32 **)v47;
        if ( v46 )
        {
          v49 = *((_QWORD *)v47 + 6);
          if ( v49 )
          {
            KiAbConvertWaiterToOwnerEntry(*(_QWORD *)(v49 - 88LL * (*(_BYTE *)(v49 + 8) & 0x3F) - 16), v49, 1LL);
          }
        }
        KiAcquireKobjectLockSafe(v48 + 6);
        *((_DWORD *)v48 + 7) = 1;
        v50 = (volatile signed __int32 *)*((_QWORD *)v48 + 4);
        while ( 1 )
        {
          while ( 1 )
          {
            if ( v50 == v48 + 8 )
            {
LABEL_94:
              _InterlockedAnd(v48 + 6, 0xFFFFFF7F);
              v47 = v68;
              v46 = v39 & 4;
              if ( v68 == v73 )
              {
                KiRemoveBoostThread(v74, (__int64)v74->CurrentThread);
                KiExitDispatcher(v74, v69);
                goto LABEL_72;
              }
              goto LABEL_84;
            }
            v51 = *(volatile signed __int32 **)v50;
            v52 = (__int64)v50;
            v50 = v51;
            v53 = *(volatile signed __int32 ***)(v52 + 8);
            if ( *((_QWORD *)v51 + 1) != v52 || *v53 != (volatile signed __int32 *)v52 )
            {
              goto LABEL_24;
            }
            *v53 = v51;
            *((_QWORD *)v51 + 1) = v53;
            v54 = *(_BYTE *)(v52 + 16);
            if ( v54 != 1 )
            {
              break;
            }
            if ( (unsigned __int8)KiTryUnwaitThread((__int64)v74, v52, *(unsigned __int16 *)(v52 + 18), 0LL) )
            {
LABEL_93:
              v26 = (*((_DWORD *)v48 + 7))-- == 1;
              if ( v26 )
              {
                goto LABEL_94;
              }
            }
          }
          if ( v54 == 2 )
          {
            *(_BYTE *)(v52 + 17) = 5;
            KiInsertQueueInternal(*(_QWORD *)(v52 + 24), (__int64 *)v52);
            goto LABEL_93;
          }
          if ( v54 == 4 )
          {
            *(_BYTE *)(v52 + 17) = 5;
            *((_DWORD *)v48 + 7) = 0;
            KeInsertQueueDpc(*(PRKDPC *)(v52 + 24), (PVOID)(v48 + 6), (PVOID)v52);
          }
          else
          {
            KiTryUnwaitThread((__int64)v74, v52, 256LL, 0LL);
          }
        }
      }
      if ( *(_DWORD *)(BugCheckParameter2 + 56) )
      {
        v57 = *(volatile signed __int32 **)(BugCheckParameter2 + 8);
        *(_QWORD *)(BugCheckParameter2 + 8) = 0LL;
        v73 = v57;
        *(_DWORD *)(BugCheckParameter2 + 56) = 0;
        goto LABEL_57;
      }
    }
    v73 = 0LL;
    goto LABEL_57;
  }
  v6 = BugCheckParameter2 + 64;
  if ( !v5 )
  {
LABEL_3:
    KeBugCheckEx(0x1C6u, 3uLL, BugCheckParameter2, 0LL, 0LL);
  }
  result = KeGetCurrentIrql();
  v8 = KeGetCurrentThread();
  if ( (unsigned __int8)result > 2u )
  {
    KeBugCheckEx(0x1C6u, 0LL, (unsigned __int8)result, 2uLL, 0LL);
  }
  if ( !(_BYTE)result && (v8->MiscFlags & 0x400) == 0 && !v8->WaitBlock[3].SpareLong )
  {
LABEL_12:
    KeBugCheckEx(0x1C6u, 7uLL, 0LL, 0LL, 0LL);
  }
  v56 = *(_QWORD *)(BugCheckParameter2 + 80);
  if ( (struct _KTHREAD *)(v56 & 0xFFFFFFFFFFFFFFFEuLL) != v8 )
  {
    KeBugCheckEx(0x1C6u, 9uLL, v6, v56 & 0xFFFFFFFFFFFFFFFEuLL, 0LL);
  }
  if ( (*(_BYTE *)(BugCheckParameter2 + 101) & 2) == 0 )
  {
    result = *(_QWORD *)(BugCheckParameter2 + 88);
    if ( result != BugCheckParameter2 )
    {
      if ( result )
      {
        KeBugCheckEx(0x1C6u, 8uLL, BugCheckParameter2, BugCheckParameter2 + 64, *(_QWORD *)(BugCheckParameter2 + 88));
      }
    }
  }
  if ( (v56 & 1) != 0 )
  {
    KeBugCheckEx(0x1C6u, 0xAuLL, v6, 0LL, 0LL);
  }
  v26 = (*(_DWORD *)(BugCheckParameter2 + 96))-- == 1;
  v58 = (__int64 *)(BugCheckParameter2 + 64);
  if ( !v26 )
  {
    return result;
  }
  v59 = *(unsigned __int8 *)(BugCheckParameter2 + 100);
  _disable();
  v60 = (__int64 *)*v58;
  v61 = *(__int64 ***)(BugCheckParameter2 + 72);
  if ( *(__int64 **)(*v58 + 8) != v58 || *v61 != v58 )
  {
LABEL_24:
    __fastfail(3u);
  }
  *v61 = v60;
  v60[1] = (__int64)v61;
  *v58 = 0LL;
  *(_QWORD *)(BugCheckParameter2 + 72) = 0LL;
  v62 = KeGetCurrentPrcb();
  v63 = (unsigned __int32 *)v62->SchedulerAssist;
  if ( v63 )
  {
    _m_prefetchw(v63);
    v65 = *v63;
    do
    {
      v66 = v65;
      LODWORD(v66) = v65 & 0xFFDFFFFF;
      v67 = v65;
      v65 = _InterlockedCompareExchange((volatile signed __int32 *)v63, v65 & 0xFFDFFFFF, v65);
    }
    while ( v67 != v65 );
    if ( (v65 & 0x200000) != 0 )
    {
      KiRemoveSystemWorkPriorityKick(v62, v66, v63);
    }
  }
  _enable();
  *(_QWORD *)(BugCheckParameter2 + 80) = 0LL;
  *(_BYTE *)(BugCheckParameter2 + 100) = 0;
  _m_prefetchw((const void *)BugCheckParameter2);
  result = *(_QWORD *)BugCheckParameter2;
  do
  {
    if ( (result & 2) != 0 )
    {
      return ExpReleaseFastResourceExclusiveSlow((signed __int64 *)BugCheckParameter2, v59);
    }
    v64 = result;
    result = _InterlockedCompareExchange64((volatile signed __int64 *)BugCheckParameter2, 0LL, result);
  }
  while ( v64 != result );
  if ( (_BYTE)v59 )
  {
    return KeAbPostReleaseEx(BugCheckParameter2, v59);
  }
  return result;
}
