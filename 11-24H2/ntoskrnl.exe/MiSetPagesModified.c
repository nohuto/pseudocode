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
  __int64 v10; // rbx
  ULONG_PTR v11; // rdx
  ULONG_PTR v12; // rdi
  __int64 v13; // r15
  _QWORD *v14; // rcx
  char v15; // si
  unsigned __int64 valid; // rax
  __int64 v17; // rdx
  __int64 v18; // rsi
  unsigned __int64 v19; // rbx
  __int64 v20; // rdx
  __int64 CommittedPages; // rbx
  unsigned __int64 v22; // r12
  unsigned __int64 v23; // r15
  unsigned __int64 *v24; // rbx
  __int64 *v25; // rax
  __int64 *v26; // rdi
  __int64 v27; // rdx
  __int64 v28; // r8
  __int64 v29; // r9
  $782CF2A81CAEA01CE164638178FA3227 *v31; // rcx
  char v32; // [rsp+30h] [rbp-128h]
  unsigned int v33; // [rsp+34h] [rbp-124h]
  __int64 v35; // [rsp+48h] [rbp-110h]
  _QWORD *v36; // [rsp+58h] [rbp-100h]
  ULONG_PTR v37; // [rsp+60h] [rbp-F8h]
  __int64 v38; // [rsp+68h] [rbp-F0h]
  __int64 v39; // [rsp+A8h] [rbp-B0h]
  unsigned __int64 v40; // [rsp+B0h] [rbp-A8h]
  unsigned __int64 v41; // [rsp+B8h] [rbp-A0h]
  ULONG_PTR v42[2]; // [rsp+C0h] [rbp-98h] BYREF
  ULONG_PTR v43[3]; // [rsp+D0h] [rbp-88h] BYREF
  __int64 v44; // [rsp+E8h] [rbp-70h]

  memset_0(v43, 0, 0x50uLL);
  v4 = *((_QWORD *)qword_140E30108 + (*((_WORD *)a1 + 30) & 0x3FF));
  v39 = v4;
  v38 = *a1;
  v5 = *(unsigned int *)(*a1 + 8);
  if ( !(unsigned int)MiChargeCommit(v4, (unsigned int)v5, 0) )
  {
    return 3221225773LL;
  }
  v36 = (_QWORD *)a1[17];
  v40 = (unsigned __int64)&v36[v5];
  CurrentThread = KeGetCurrentThread();
  EffectivePagePriorityThread = MiGetEffectivePagePriorityThread((__int64)CurrentThread);
  if ( EffectivePagePriorityThread > 5 )
  {
    EffectivePagePriorityThread = 5;
  }
  MiPrefetchControlArea((__int64)a1, CLFS_LSN_NULL_EXT, 0LL, EffectivePagePriorityThread, 0, a2);
  v9 = MiMapImageInSystemSpace(a1, 3, (__int64)v43);
  if ( v9 < 0 )
  {
    MiReturnCommit(v4, v5, 0);
    return (unsigned int)v9;
  }
  else
  {
    v10 = v44;
    v35 = v44;
    v11 = v43[0];
    v37 = v43[0];
    v12 = ((v43[0] >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
    v13 = 0LL;
    v14 = v36;
    while ( (unsigned __int64)v14 < v40 )
    {
      if ( *v14 )
      {
        while ( 1 )
        {
          v15 = MiLockWorkingSetShared(v10);
          v32 = v15;
          valid = MiLockLowestValidPageTableEx(v10, v12, v42, 0);
          v41 = valid;
          if ( valid == ((v12 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL && (*(_QWORD *)v12 & 1) != 0 )
          {
            break;
          }
          MiUnlockPageTable(v10, valid);
          LOBYTE(v17) = v15;
          MiUnlockWorkingSetShared(v10, v17);
        }
        ++v13;
        v18 = 48 * ((*(_QWORD *)v12 >> 12) & 0xFFFFFFFFFFLL) - 0x220000000000LL;
        if ( *(__int64 *)(v18 + 40) < 0 )
        {
          v19 = 0LL;
          v33 = 0;
          while ( _interlockedbittestandset64((volatile signed __int32 *)(v18 + 24), 0x3FuLL) )
          {
            do
            {
              if ( (++v33 & HvlLongSpinCountMask) == 0
                && (HvlEnlightenments & 0x40) != 0
                && KiCheckVpBackingLongSpinWaitHypercall() )
              {
                HvlNotifyLongSpinWait(v33);
              }
              else
              {
                _mm_pause();
              }
            }
            while ( *(__int64 *)(v18 + 24) < 0 );
          }
          if ( (*(_DWORD *)(v18 + 16) & 0x400LL) == 0 && (*(_BYTE *)(v18 + 34) & 8) == 0 )
          {
            v19 = MiCapturePfnPageFileInfoInline(v18, 1, 0);
          }
          MiSetPfnModified(v18, 1);
          _InterlockedAnd64((volatile signed __int64 *)(v18 + 24), 0x7FFFFFFFFFFFFFFFuLL);
          if ( v19 )
          {
            MiReleasePageFileInfo(*((_QWORD *)qword_140E30108 + ((*(_QWORD *)(v18 + 40) >> 43) & 0x3FFLL)), v19, 1);
          }
          v10 = v35;
        }
        MiUnlockPageTable(v10, v41);
        LOBYTE(v20) = v32;
        MiUnlockWorkingSetShared(v10, v20);
        v14 = v36;
        v11 = v37;
      }
      v36 = ++v14;
      v12 += 8LL;
      v11 += 4096LL;
      v37 = v11;
    }
    MiUnmapImageInSystemSpace(v43);
    CommittedPages = MiGetCommittedPages(a1);
    v22 = CommittedPages - v13 + v5;
    if ( v22 )
    {
      MiReturnCommit(v39, v22, 0);
    }
    v23 = v13 - CommittedPages;
    if ( v23 )
    {
      --CurrentThread->SpecialApcDisable;
      v24 = (unsigned __int64 *)(v38 + 40);
      v25 = KeAbPreAcquire(v38 + 40, 0LL, 0LL);
      v26 = v25;
      if ( _interlockedbittestandset64((volatile signed __int32 *)(v38 + 40), 0LL) )
      {
        ExfAcquirePushLockExclusiveEx(v24, (char *)v25, (__int64)v24);
      }
      if ( v26 )
      {
        *((_BYTE *)v26 + 10) = 1;
      }
      MiUpdateControlAreaCommitCount((__int64)a1, v23);
      if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v24, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
      {
        ExfTryToWakePushLock((volatile signed __int64 *)v24);
      }
      KeAbPostRelease((ULONG_PTR)v24);
      if ( CurrentThread->SpecialApcDisable++ == -1 )
      {
        v31 = &CurrentThread->152;
        if ( ($782CF2A81CAEA01CE164638178FA3227 *)v31->ApcState.ApcListHead[0].Flink != v31 )
        {
          KiCheckForKernelApcDelivery(v31, v27, v28, v29);
        }
      }
    }
    MiDeleteFileExtents((__int64)a1);
    return 0LL;
  }
}
