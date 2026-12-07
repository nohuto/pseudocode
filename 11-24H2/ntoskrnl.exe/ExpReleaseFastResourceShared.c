/*
 * XREFs of ExpReleaseFastResourceShared
 * Callers:
 *     ExReleaseFastResourceShared
 * Callees:
 *     KeAbPostReleaseEx
 *     KeDisableInterrupts
 *     KeInsertQueueDpc
 *     KiAbConvertWaiterToOwnerEntry
 *     KiAcquireKobjectLockSafe
 *     KiAcquireQueuedSpinLockInstrumented
 *     KiExitDispatcher
 *     KiHaltOnAddressWakeEntireList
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

__int64 __fastcall ExpReleaseFastResourceShared(signed __int64 *BugCheckParameter2, __int64 *a2)
{
  __int64 result; // rax
  signed __int64 v5; // rax
  signed __int64 v6; // rcx
  signed __int64 v7; // rtt
  __int64 *v8; // rcx
  __int64 **v9; // rax
  unsigned __int8 CurrentIrql; // r12
  _QWORD *v11; // rdx
  signed __int64 v12; // rdx
  signed __int64 v13; // r9
  __int64 v14; // r8
  _BOOL8 v15; // rax
  BOOL v16; // r15d
  unsigned __int64 v17; // rcx
  bool v18; // zf
  signed __int64 v19; // rax
  signed __int64 v20; // r14
  signed __int64 *v21; // rcx
  signed __int64 v22; // r8
  signed __int64 *v23; // rdx
  struct _KPRCB *v24; // rcx
  signed __int32 *v25; // r8
  int v26; // r15d
  __int64 v27; // rax
  unsigned __int8 v28; // cl
  bool v29; // di
  __int64 v30; // r8
  __int64 v31; // r9
  __int64 v32; // rcx
  struct _KPRCB *CurrentPrcb; // rcx
  signed __int32 *SchedulerAssist; // r8
  char v35; // cl
  int v36; // eax
  char v37; // di
  __int64 *v38; // rcx
  __int64 **v39; // rax
  signed __int32 v40; // eax
  signed __int32 v41; // ett
  __int64 v42; // rax
  int v43; // ecx
  volatile signed __int32 *v44; // rax
  volatile signed __int32 *v45; // r13
  __int64 v46; // rdx
  volatile signed __int32 *v47; // r14
  volatile signed __int32 *v48; // rcx
  __int64 v49; // rax
  volatile signed __int32 **v50; // rdx
  char v51; // cl
  signed __int32 v52; // eax
  signed __int32 v53; // ett
  __int64 v54; // rax
  signed __int64 v55; // rax
  signed __int32 v56[8]; // [rsp+0h] [rbp-98h] BYREF
  volatile signed __int32 *v57; // [rsp+30h] [rbp-68h]
  __int64 v58; // [rsp+38h] [rbp-60h]
  __int128 v59; // [rsp+40h] [rbp-58h] BYREF
  __int64 v60; // [rsp+50h] [rbp-48h]
  __int64 retaddr; // [rsp+98h] [rbp+0h]
  volatile signed __int32 *v62; // [rsp+B0h] [rbp+18h]
  struct _KPRCB *v63; // [rsp+B8h] [rbp+20h]

  --*((_DWORD *)a2 + 8);
  v59 = 0LL;
  v60 = 0LL;
  result = *((unsigned int *)a2 + 8);
  if ( (int)result > 0 )
  {
    return result;
  }
  _m_prefetchw(BugCheckParameter2);
  v5 = *BugCheckParameter2;
  do
  {
    v6 = v5 ^ (v5 ^ ((v5 & 0xFFFFFFFFFFFFFFFCuLL) - 1)) & 0xFFFFFFFFFFFFFFFCuLL;
    if ( (v6 & 2) != 0 && (v6 < 0 || (v6 & 0xFFFFFFFFFFFFFFFCuLL) == 0) )
    {
      CurrentIrql = KeGetCurrentIrql();
      __writecr8(2uLL);
      if ( KiIrqlFlags )
      {
        KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
      }
      *((_QWORD *)&v59 + 1) = BugCheckParameter2 + 6;
      *(_QWORD *)&v59 = 0LL;
      if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) == 0 || PopHibernateInProgress )
      {
        v11 = (_QWORD *)_InterlockedExchange64(BugCheckParameter2 + 6, (__int64)&v59);
        if ( v11 )
        {
          KxWaitForLockOwnerShip((__int64)&v59, v11);
        }
      }
      else
      {
        KiAcquireQueuedSpinLockInstrumented((__int64)&v59, BugCheckParameter2 + 6);
      }
      _m_prefetchw(BugCheckParameter2);
      v12 = *BugCheckParameter2;
      do
      {
        v13 = BugCheckParameter2[2];
        v14 = (v12 >> 2) - 1;
        v15 = v13 || *((_DWORD *)BugCheckParameter2 + 14);
        v16 = v15;
        v17 = (v12 & 0xFFFFFFFFFFFFFFFDuLL | (2 * v15)) ^ ((v12 & 0xFFFFFFFFFFFFFFFDuLL | (2 * v15)) ^ ((v12 & 0xFFFFFFFFFFFFFFFCuLL | (2 * v15) & 0xFFFFFFFFFFFFFFFCuLL) - 1)) & 0xFFFFFFFFFFFFFFFCuLL;
        if ( v12 >> 2 == 1 )
        {
          if ( v13 )
          {
            v17 |= 1uLL;
          }
          else
          {
            v54 = *((unsigned int *)BugCheckParameter2 + 14);
            if ( (_DWORD)v54 )
            {
              v17 ^= (v17 ^ (v17 + 4 * v54)) & 0xFFFFFFFFFFFFFFFCuLL;
            }
          }
        }
        if ( v17 == v12 )
        {
          break;
        }
        v19 = _InterlockedCompareExchange64(BugCheckParameter2, v17, v12);
        v18 = v12 == v19;
        v12 = v19;
      }
      while ( !v18 );
      v20 = 0LL;
      if ( !v14 )
      {
        v21 = (signed __int64 *)BugCheckParameter2[2];
        if ( v21 )
        {
          if ( (signed __int64 *)*v21 == v21 )
          {
            BugCheckParameter2[2] = 0LL;
          }
          else
          {
            BugCheckParameter2[2] = *v21;
            v22 = *v21;
            v23 = (signed __int64 *)v21[1];
            if ( *(signed __int64 **)(*v21 + 8) != v21 || (signed __int64 *)*v23 != v21 )
            {
              goto LABEL_7;
            }
            *v23 = v22;
            *(_QWORD *)(v22 + 8) = v23;
          }
          v20 = v21[2];
          v21[1] = (signed __int64)v21;
          *v21 = (signed __int64)v21;
          v62 = (volatile signed __int32 *)v21;
LABEL_39:
          v26 = 2 * v16;
          if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) == 0 || PopHibernateInProgress )
          {
            _m_prefetchw(&v59);
            v27 = v59;
            if ( !(_QWORD)v59 )
            {
              if ( (__int128 *)_InterlockedCompareExchange64(
                                 *((volatile signed __int64 **)&v59 + 1),
                                 0LL,
                                 (signed __int64)&v59) == &v59 )
              {
                goto LABEL_49;
              }
              v27 = KxWaitForLockChainValid((__int64 *)&v59);
            }
            *(_QWORD *)&v59 = 0LL;
            v28 = BYTE8(v59);
            if ( ((v28 ^ (unsigned __int8)_InterlockedExchange64((volatile __int64 *)(v27 + 8), *((__int64 *)&v59 + 1))) & 4) != 0 )
            {
              _InterlockedOr(v56, 0);
              v29 = KeDisableInterrupts();
              KiHaltOnAddressWakeEntireList(v32, _InterlockedExchange64((volatile __int64 *)(v31 + 8 * v30), 0LL));
              if ( v29 )
              {
                CurrentPrcb = KeGetCurrentPrcb();
                SchedulerAssist = (signed __int32 *)CurrentPrcb->SchedulerAssist;
                if ( SchedulerAssist )
                {
                  _m_prefetchw(SchedulerAssist);
                  v52 = *SchedulerAssist;
                  do
                  {
                    v53 = v52;
                    v52 = _InterlockedCompareExchange(SchedulerAssist, v52 & 0xFFDFFFFF, v52);
                  }
                  while ( v53 != v52 );
                  if ( (v52 & 0x200000) != 0 )
                  {
                    KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
                  }
                }
                _enable();
              }
            }
          }
          else
          {
            KiReleaseQueuedSpinLockInstrumented((volatile signed __int64 **)&v59, retaddr);
          }
LABEL_49:
          v35 = 3;
          if ( !v20 )
          {
            v35 = 1;
          }
          v36 = v26 & 2;
          if ( !v20 )
          {
            v36 = v26;
          }
          v37 = v35 | 4;
          if ( !v36 )
          {
            v37 = v35;
          }
          if ( !v62 )
          {
LABEL_56:
            v38 = (__int64 *)*a2;
            v39 = (__int64 **)a2[1];
            if ( *(__int64 **)(*a2 + 8) == a2 && *v39 == a2 )
            {
              *v39 = v38;
              v38[1] = (__int64)v39;
              *a2 = 0LL;
              a2[1] = 0LL;
              a2[3] = 0LL;
              if ( KiIrqlFlags )
              {
                KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
              }
              __writecr8(CurrentIrql);
              goto LABEL_30;
            }
LABEL_7:
            __fastfail(3u);
          }
          v42 = KeGetCurrentIrql();
          v58 = v42;
          __writecr8(2uLL);
          if ( KiIrqlFlags )
          {
            KiRaiseIrqlProcessIrqlFlags(v42, 2);
          }
          v43 = v37 & 4;
          v63 = KeGetCurrentPrcb();
          v44 = v62;
LABEL_68:
          v45 = v44;
          v57 = *(volatile signed __int32 **)v44;
          if ( v43 )
          {
            v46 = *((_QWORD *)v44 + 6);
            if ( v46 )
            {
              KiAbConvertWaiterToOwnerEntry(
                *(struct _KTHREAD **)(v46 - 88LL * (*(_BYTE *)(v46 + 8) & 0x3F) - 16),
                v46,
                1);
            }
          }
          KiAcquireKobjectLockSafe(v45 + 6);
          *((_DWORD *)v45 + 7) = 1;
          v47 = (volatile signed __int32 *)*((_QWORD *)v45 + 4);
          while ( 1 )
          {
            while ( 1 )
            {
              if ( v47 == v45 + 8 )
              {
LABEL_78:
                _InterlockedAnd(v45 + 6, 0xFFFFFF7F);
                v44 = v57;
                v43 = v37 & 4;
                if ( v57 == v62 )
                {
                  KiRemoveBoostThread(v63, (__int64)v63->CurrentThread);
                  KiExitDispatcher((unsigned __int64)v63, 0, 1, (v37 & 2) != 0, v58);
                  goto LABEL_56;
                }
                goto LABEL_68;
              }
              v48 = *(volatile signed __int32 **)v47;
              v49 = (__int64)v47;
              v47 = v48;
              v50 = *(volatile signed __int32 ***)(v49 + 8);
              if ( *((_QWORD *)v48 + 1) != v49 || *v50 != (volatile signed __int32 *)v49 )
              {
                goto LABEL_7;
              }
              *v50 = v48;
              *((_QWORD *)v48 + 1) = v50;
              v51 = *(_BYTE *)(v49 + 16);
              if ( v51 != 1 )
              {
                break;
              }
              if ( (unsigned __int8)KiTryUnwaitThread((__int64)v63, v49, *(unsigned __int16 *)(v49 + 18), 0LL) )
              {
LABEL_77:
                v18 = (*((_DWORD *)v45 + 7))-- == 1;
                if ( v18 )
                {
                  goto LABEL_78;
                }
              }
            }
            if ( v51 == 2 )
            {
              *(_BYTE *)(v49 + 17) = 5;
              KiInsertQueueInternal(*(_QWORD *)(v49 + 24), (__int64 *)v49);
              goto LABEL_77;
            }
            if ( v51 == 4 )
            {
              *(_BYTE *)(v49 + 17) = 5;
              *((_DWORD *)v45 + 7) = 0;
              KeInsertQueueDpc(*(PRKDPC *)(v49 + 24), (PVOID)(v45 + 6), (PVOID)v49);
            }
            else
            {
              KiTryUnwaitThread((__int64)v63, v49, 256LL, 0LL);
            }
          }
        }
        if ( *((_DWORD *)BugCheckParameter2 + 14) )
        {
          v55 = BugCheckParameter2[1];
          BugCheckParameter2[1] = 0LL;
          v62 = (volatile signed __int32 *)v55;
          *((_DWORD *)BugCheckParameter2 + 14) = 0;
          goto LABEL_39;
        }
      }
      v62 = 0LL;
      goto LABEL_39;
    }
    v7 = v5;
    v5 = _InterlockedCompareExchange64(BugCheckParameter2, v6, v5);
  }
  while ( v7 != v5 );
  _disable();
  v8 = (__int64 *)*a2;
  v9 = (__int64 **)a2[1];
  if ( *(__int64 **)(*a2 + 8) != a2 || *v9 != a2 )
  {
    goto LABEL_7;
  }
  *v9 = v8;
  v8[1] = (__int64)v9;
  *a2 = 0LL;
  a2[1] = 0LL;
  v24 = KeGetCurrentPrcb();
  v25 = (signed __int32 *)v24->SchedulerAssist;
  if ( v25 )
  {
    _m_prefetchw(v25);
    v40 = *v25;
    do
    {
      v41 = v40;
      v40 = _InterlockedCompareExchange(v25, v40 & 0xFFDFFFFF, v40);
    }
    while ( v41 != v40 );
    if ( (v40 & 0x200000) != 0 )
    {
      KiRemoveSystemWorkPriorityKick((__int64)v24);
    }
  }
  _enable();
  a2[3] = 0LL;
LABEL_30:
  result = *((unsigned __int8 *)a2 + 36);
  if ( (_BYTE)result )
  {
    result = KeAbPostReleaseEx((ULONG_PTR)BugCheckParameter2, *((unsigned __int8 *)a2 + 36));
    *((_BYTE *)a2 + 36) = 0;
  }
  return result;
}
