/*
 * XREFs of MiSetPagesModified
 * Callers:
 *     MiCreateNewSection
 * Callees:
 *     __security_check_cookie
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     HvlNotifyLongSpinWait
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KiCheckForKernelApcDelivery
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     memset_0
 *     MiCapturePfnPageFileInfoInline
 *     MiChargeCommit
 *     MiDeleteFileExtents
 *     MiGetCommittedPages
 *     MiGetEffectivePagePriorityThread
 *     MiLockLowestValidPageTableEx
 *     MiLockWorkingSetShared
 *     MiMapImageInSystemSpace
 *     MiPrefetchControlArea
 *     MiReferenceControlAreaFileWithTag
 *     MiReleasePageFileInfo
 *     MiReturnCommit
 *     MiSetPfnModified
 *     MiUnlockPageTable
 *     MiUnlockWorkingSetShared
 *     MiUnmapImageInSystemSpace
 *     MiUpdateControlAreaCommitCount
 *     ObFastDereferenceObjectDeferDelete
 */

__int64 __fastcall MiSetPagesModified(__int64 *a1, unsigned int a2)
{
  __int64 v4; // rsi
  unsigned __int64 v5; // r12
  struct _KTHREAD *CurrentThread; // r13
  unsigned int EffectivePagePriorityThread; // eax
  int v9; // ebx
  _KPROCESS *v10; // rbx
  ULONG_PTR v11; // rdx
  ULONG_PTR v12; // rdi
  __int64 v13; // r15
  _QWORD *v14; // rcx
  unsigned __int8 v15; // si
  unsigned __int64 valid; // rax
  __int64 v17; // rsi
  unsigned __int64 v18; // rbx
  __int64 CommittedPages; // rbx
  unsigned __int64 v20; // r12
  unsigned __int64 v21; // r15
  unsigned __int64 *v22; // rbx
  __int64 *v23; // rax
  __int64 *v24; // rdi
  bool v25; // zf
  unsigned __int8 v26; // [rsp+30h] [rbp-128h]
  unsigned int v27; // [rsp+34h] [rbp-124h]
  _KPROCESS *v29; // [rsp+48h] [rbp-110h]
  __int64 v30; // [rsp+58h] [rbp-100h]
  ULONG_PTR v31; // [rsp+60h] [rbp-F8h]
  __int64 v32; // [rsp+68h] [rbp-F0h]
  __int64 v33; // [rsp+A8h] [rbp-B0h]
  unsigned __int64 v34; // [rsp+B0h] [rbp-A8h]
  unsigned __int64 v35; // [rsp+B8h] [rbp-A0h]
  ULONG_PTR v36[2]; // [rsp+C0h] [rbp-98h] BYREF
  ULONG_PTR v37[3]; // [rsp+D0h] [rbp-88h] BYREF
  _KPROCESS *v38; // [rsp+E8h] [rbp-70h]

  memset_0(v37, 0, 0x50uLL);
  v4 = *((_QWORD *)qword_140E30208 + (*((_WORD *)a1 + 30) & 0x3FF));
  v33 = v4;
  v32 = *a1;
  v5 = *(unsigned int *)(*a1 + 8);
  if ( !(unsigned int)MiChargeCommit(v4, (unsigned int)v5, 0) )
  {
    return 3221225773LL;
  }
  v30 = a1[17];
  v34 = v30 + 8 * v5;
  CurrentThread = KeGetCurrentThread();
  EffectivePagePriorityThread = MiGetEffectivePagePriorityThread((__int64)CurrentThread);
  if ( EffectivePagePriorityThread > 5 )
  {
    EffectivePagePriorityThread = 5;
  }
  MiPrefetchControlArea((__int64)a1, CLFS_LSN_NULL_EXT, 0LL, EffectivePagePriorityThread, 0, a2);
  v9 = MiMapImageInSystemSpace(a1, 3, (__int64)v37);
  if ( v9 < 0 )
  {
    MiReturnCommit(v4, v5, 0);
    return (unsigned int)v9;
  }
  else
  {
    v10 = v38;
    v29 = v38;
    v11 = v37[0];
    v31 = v37[0];
    v12 = ((v37[0] >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
    v13 = 0LL;
    v14 = (_QWORD *)v30;
    while ( (unsigned __int64)v14 < v34 )
    {
      if ( *v14 )
      {
        while ( 1 )
        {
          v15 = MiLockWorkingSetShared(v10);
          v26 = v15;
          valid = MiLockLowestValidPageTableEx((__int64)v10, v12, v36, 0);
          v35 = valid;
          if ( valid == ((v12 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL && (*(_QWORD *)v12 & 1) != 0 )
          {
            break;
          }
          MiUnlockPageTable((__int64)v10, valid);
          MiUnlockWorkingSetShared((__int64)v10, v15);
        }
        ++v13;
        v17 = 48 * ((*(_QWORD *)v12 >> 12) & 0xFFFFFFFFFFLL) - 0x220000000000LL;
        if ( *(__int64 *)(v17 + 40) < 0 )
        {
          v18 = 0LL;
          v27 = 0;
          while ( _interlockedbittestandset64((volatile signed __int32 *)(v17 + 24), 0x3FuLL) )
          {
            do
            {
              if ( (++v27 & HvlLongSpinCountMask) == 0
                && (HvlEnlightenments & 0x40) != 0
                && KiCheckVpBackingLongSpinWaitHypercall() )
              {
                HvlNotifyLongSpinWait(v27);
              }
              else
              {
                _mm_pause();
              }
            }
            while ( *(__int64 *)(v17 + 24) < 0 );
          }
          if ( (*(_DWORD *)(v17 + 16) & 0x400LL) == 0 && (*(_BYTE *)(v17 + 34) & 8) == 0 )
          {
            v18 = MiCapturePfnPageFileInfoInline(v17, 1, 0);
          }
          MiSetPfnModified(v17, 1);
          _InterlockedAnd64((volatile signed __int64 *)(v17 + 24), 0x7FFFFFFFFFFFFFFFuLL);
          if ( v18 )
          {
            MiReleasePageFileInfo(*((_QWORD *)qword_140E30208 + ((*(_QWORD *)(v17 + 40) >> 43) & 0x3FFLL)), v18, 1);
          }
          v10 = v29;
        }
        MiUnlockPageTable((__int64)v10, v35);
        MiUnlockWorkingSetShared((__int64)v10, v26);
        v14 = (_QWORD *)v30;
        v11 = v31;
      }
      v30 = (__int64)++v14;
      v12 += 8LL;
      v11 += 4096LL;
      v31 = v11;
    }
    MiUnmapImageInSystemSpace(v37);
    CommittedPages = MiGetCommittedPages(a1);
    v20 = CommittedPages - v13 + v5;
    if ( v20 )
    {
      MiReturnCommit(v33, v20, 0);
    }
    v21 = v13 - CommittedPages;
    if ( v21 )
    {
      --CurrentThread->SpecialApcDisable;
      v22 = (unsigned __int64 *)(v32 + 40);
      v23 = KeAbPreAcquire(v32 + 40, 0LL);
      v24 = v23;
      if ( _interlockedbittestandset64((volatile signed __int32 *)(v32 + 40), 0LL) )
      {
        ExfAcquirePushLockExclusiveEx(v22, (char *)v23, (__int64)v22);
      }
      if ( v24 )
      {
        *((_BYTE *)v24 + 10) = 1;
      }
      MiUpdateControlAreaCommitCount((__int64)a1, v21);
      if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v22, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
      {
        ExfTryToWakePushLock((volatile signed __int64 *)v22);
      }
      KeAbPostRelease((ULONG_PTR)v22);
      v25 = CurrentThread->SpecialApcDisable++ == -1;
      if ( v25
        && ($782CF2A81CAEA01CE164638178FA3227 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
      {
        KiCheckForKernelApcDelivery();
      }
    }
    MiDeleteFileExtents((__int64)a1);
    return 0LL;
  }
}
