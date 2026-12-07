/*
 * XREFs of MmDuplicateMemory
 * Callers:
 *     IopLiveDumpCapture
 *     MmCreateMirror
 *     PnprInitiateReplaceOperation
 *     PopTransitionToSleep
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     CcNotifyWriteBehind
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     ExQueueWorkItem
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeSetEvent
 *     KeWaitForSingleObject
 *     KiCheckForKernelApcDelivery
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     MiActOnMirrorBitmap
 *     MiLockAllMemoryLists
 *     MiLockDynamicMemoryShared
 *     MiMirrorBlackPhase
 *     MiMirrorBrownPhase
 *     MiMirrorVerify
 *     MiResumeFromHibernate
 *     MiUnlockAllMemoryLists
 *     MiUnlockDynamicMemoryShared
 *     MiUpdateMirrorBitmaps
 *     MmLockPagableSectionByHandle
 *     MmUnlockPagableImageSection
 */

NTSTATUS __fastcall MmDuplicateMemory(__int64 a1)
{
  int v2; // edx
  unsigned __int8 CurrentIrql; // r12
  unsigned __int8 v4; // r15
  NTSTATUS result; // eax
  int v6; // r13d
  struct _KTHREAD *CurrentThread; // rsi
  __int64 *v8; // rbx
  __int64 v9; // rdx
  int v10; // ebx
  __int64 v11; // rcx
  int v12; // edi
  unsigned __int8 v13; // bl
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // r9
  bool v18; // zf
  __int128 v19; // [rsp+30h] [rbp-20h] BYREF
  __int64 v20; // [rsp+40h] [rbp-10h]
  __int64 v21; // [rsp+90h] [rbp+40h] BYREF

  v21 = 0LL;
  v20 = 0LL;
  v19 = 0LL;
  v2 = *(_DWORD *)(a1 + 32);
  DWORD2(v19) = v2;
  CurrentIrql = 17;
  v4 = 17;
  if ( (v2 & 1) != 0 && (v2 & 0x404) != 0 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  if ( (v2 & 8) != 0 )
  {
    v2 &= 0xFFFFFBFA;
    DWORD2(v19) = v2;
  }
  if ( (v2 & 0x400) != 0 && (v2 & 4) != 0
    || (v2 & 0xC0) != 0 && ((v2 & 0xFFFFFC2E) != 0 || (v2 & 0x11) != 0x11 || (v2 & 0x40) != 0 && (v2 & 0x80u) != 0) )
  {
    return STATUS_INVALID_PARAMETER;
  }
  if ( (v2 & 0x800) == 0 && (v2 & 0xA) == 0 )
  {
    CcNotifyWriteBehind();
  }
  *(_QWORD *)&v19 = a1;
  v6 = 0;
  HIDWORD(v19) = 8;
  BYTE4(v20) = 0;
  CurrentThread = KeGetCurrentThread();
  result = KeWaitForSingleObject(
             &stru_140E301D0,
             WrVirtualMemory,
             0,
             0,
             (PLARGE_INTEGER)((unsigned __int64)&v21 & -(__int64)((WORD4(v19) & 0x200) != 0)));
  if ( result >= 0 )
  {
    if ( result == STATUS_TIMEOUT )
    {
      return STATUS_TIMEOUT;
    }
    if ( (MiFlags & 4) == 0 )
    {
      MmLockPagableSectionByHandle(ExPageLockHandle);
    }
    --CurrentThread->SpecialApcDisable;
    v8 = KeAbPreAcquire((__int64)&qword_140E300C8, 0LL, 0LL);
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&qword_140E300C8, 17LL, 0LL) )
    {
      ExfAcquirePushLockSharedEx((signed __int64 *)&qword_140E300C8, 0, v8, (__int64)&qword_140E300C8);
    }
    if ( v8 )
    {
      *((_BYTE *)v8 + 10) = 1;
    }
    MiLockDynamicMemoryShared((__int64)&MiSystemPartition, (__int64)CurrentThread);
    _InterlockedIncrement(&dword_140E37690);
    qword_140E30208 = (__int64)CurrentThread;
    if ( !(unsigned int)MiUpdateMirrorBitmaps(0LL, 0LL) )
    {
      v10 = -1073741670;
LABEL_55:
      dword_140E301CC = 0;
      qword_140E30208 = 0LL;
      if ( BYTE4(v20) )
      {
        _InterlockedDecrement(&dword_140E37498);
      }
      if ( CurrentIrql != 17 )
      {
        if ( v4 != 17 )
        {
          MiUnlockAllMemoryLists();
        }
        if ( KiIrqlFlags )
        {
          LOBYTE(v9) = CurrentIrql;
          KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v9);
        }
        __writecr8(CurrentIrql);
      }
      if ( v6 )
      {
        stru_140E301E8.Parameter = (void *)HIDWORD(v19);
        ExQueueWorkItem(&stru_140E301E8, HyperCriticalWorkQueue);
      }
      else
      {
        _InterlockedDecrement(&dword_140E37690);
        KeSetEvent(&stru_140E301D0, 0, 0);
      }
      MiUnlockDynamicMemoryShared((__int64)&MiSystemPartition, (__int64)CurrentThread);
      if ( _InterlockedCompareExchange64((volatile signed __int64 *)&qword_140E300C8, 0LL, 17LL) != 17 )
      {
        ExfReleasePushLockShared(&qword_140E300C8);
      }
      KeAbPostRelease((ULONG_PTR)&qword_140E300C8);
      v18 = CurrentThread->SpecialApcDisable++ == -1;
      if ( v18
        && ($782CF2A81CAEA01CE164638178FA3227 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
      {
        KiCheckForKernelApcDelivery(v15, v14, v16, v17);
      }
      if ( (MiFlags & 4) == 0 )
      {
        MmUnlockPagableImageSection(ExPageLockHandle);
      }
      return v10;
    }
    MiActOnMirrorBitmap((unsigned __int64 *)&xmmword_140E30220, 1);
    v12 = 1;
    LODWORD(v20) = 0;
    if ( (BYTE8(v19) & 1) != 0 )
    {
      LODWORD(v20) = 3;
LABEL_35:
      v12 = 0;
      goto LABEL_36;
    }
    if ( (WORD4(v19) & 0x400) == 0 )
    {
      if ( (BYTE8(v19) & 4) != 0 )
      {
        HIDWORD(v19) = 7;
LABEL_34:
        LODWORD(v20) = 2;
        goto LABEL_35;
      }
      if ( (BYTE8(v19) & 8) == 0 )
      {
LABEL_36:
        v10 = guard_dispatch_icall_no_overrides(v11);
        if ( v10 >= 0 )
        {
          dword_140E301CC = 1;
          v10 = MiMirrorBrownPhase((__int64)&v19);
          if ( v10 >= 0 )
          {
            if ( (WORD4(v19) & 0x802) == 0 && BYTE4(v20) )
            {
              _InterlockedDecrement(&dword_140E37498);
              BYTE4(v20) = 0;
            }
            CurrentIrql = KeGetCurrentIrql();
            v10 = guard_dispatch_icall_no_overrides(0LL);
            if ( v10 >= 0 )
            {
              v4 = KeGetCurrentIrql();
              if ( *(_QWORD *)(a1 + 24) )
              {
                MiActOnMirrorBitmap((unsigned __int64 *)xmmword_140E30210, 1);
              }
              if ( v4 < 2u )
              {
                v13 = KeGetCurrentIrql();
                __writecr8(2uLL);
                if ( KiIrqlFlags )
                {
                  LOBYTE(v9) = 2;
                  KiRaiseIrqlProcessIrqlFlags(v13, v9);
                }
                v4 = v13;
              }
              MiLockAllMemoryLists();
              if ( BYTE4(v20) )
              {
                _InterlockedDecrement(&dword_140E37498);
                BYTE4(v20) = 0;
              }
              dword_140E301CC = 2;
              v10 = MiMirrorBlackPhase((__int64)&v19);
              if ( v10 >= 0 )
              {
                v10 = MiMirrorVerify(a1);
                if ( v10 >= 0 )
                {
                  v10 = guard_dispatch_icall_no_overrides(1LL);
                  if ( v10 == 1073742484 && !v12 )
                  {
                    v10 = 0;
                    MiResumeFromHibernate(HIDWORD(v19));
                    v6 = 1;
                  }
                }
              }
            }
          }
        }
        goto LABEL_55;
      }
    }
    HIDWORD(v19) = 0;
    goto LABEL_34;
  }
  return result;
}
