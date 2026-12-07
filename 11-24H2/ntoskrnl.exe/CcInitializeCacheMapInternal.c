/*
 * XREFs of CcInitializeCacheMapInternal
 * Callers:
 *     CcInitializeCacheMap
 *     CcInitializeCacheMapEx
 *     CcInitializeCacheMapEx2
 * Callees:
 *     CcCreatePrivateVolumeCacheMap
 *     CcCreateVacbArray
 *     CcDecrementOpenCountDeferDelete
 *     CcDeleteSharedCacheMap
 *     CcFreePrivateCacheMapIgnoreNull
 *     CcFreeSharedCacheMapIgnoreNull
 *     CcGetPartitionWithCreate
 *     CcGetPrivateVolumeCacheMap
 *     CcIncrementOpenCount
 *     CcInitializeVolumeCacheMap
 *     CcInsertIntoCleanSharedCacheMapList
 *     CcNotifyWriteBehindInternal
 *     CcNotifyWriteBehindVolume
 *     DbgPrint
 *     ExAllocateFromLookasideListEx
 *     ExAllocatePoolWithTag
 *     FsRtlIsNtstatusExpected
 *     KeAcquireInStackQueuedSpinLock
 *     KeAcquireInStackQueuedSpinLockAtDpcLevel
 *     KeBugCheckEx
 *     KeDelayExecutionThread
 *     KeReleaseInStackQueuedSpinLock
 *     KeReleaseInStackQueuedSpinLockFromDpcLevel
 *     KeSetEvent
 *     KeWaitForSingleObject
 *     memset_0
 *     MmCreateCacheManagerSection
 *     MmDisableModifiedWriteOfSection
 *     ObDeleteCapturedInsertInfo
 *     ObDereferenceObjectDeferDeleteWithTag
 *     ObfReferenceObjectWithTag
 *     PsGetPagePriorityThread
 *     RtlRaiseStatus
 */

void __fastcall CcInitializeCacheMapInternal(
        __int64 Object,
        __m128i *a2,
        char a3,
        _WORD *a4,
        _WORD *a5,
        __int64 a6,
        unsigned int a7)
{
  struct _KTHREAD *CurrentThread; // r8
  unsigned int v9; // ecx
  int v10; // ebx
  _DWORD *v11; // r14
  PVOID v12; // r12
  NTSTATUS PrivateVolumeCacheMap; // esi
  char *v14; // r15
  __m128i v15; // xmm1
  int v16; // ecx
  bool v17; // zf
  __int64 v18; // rax
  int v19; // ecx
  __int64 v20; // rdi
  NTSTATUS CacheManagerSection; // eax
  __int64 v22; // rbx
  __int64 v23; // rax
  int v24; // ecx
  int v25; // eax
  unsigned int v26; // ecx
  _WORD *v27; // rax
  __int64 v28; // rax
  __int64 v29; // rbx
  _QWORD *v30; // rax
  _QWORD *v31; // rcx
  __int64 v32; // rax
  __int64 v33; // rcx
  __int64 v34; // rbx
  _QWORD *v35; // rcx
  int v36; // eax
  int Blink_high; // eax
  __int64 v38; // rdx
  unsigned int v39; // eax
  int v40; // eax
  char *PoolWithTag; // rax
  int v42; // r13d
  __int64 v43; // rcx
  _WORD *v44; // rbx
  __int64 v45; // rcx
  _QWORD *v46; // rax
  _QWORD *v47; // rdx
  __int64 v48; // rax
  __int64 v49; // rax
  __int64 v50; // rdx
  _KEVENT *v51; // rcx
  int v52; // eax
  __int64 *v53; // rcx
  __int64 v54; // rax
  __int64 **v55; // rdx
  _KEVENT *v56; // rcx
  _QWORD *v57; // rax
  _QWORD *v58; // rax
  __int64 v59; // rdx
  BOOLEAN IsNtstatusExpected; // al
  int v61; // ecx
  unsigned __int64 v62; // rcx
  NTSTATUS v63; // ebx
  _QWORD *v64; // rcx
  char v65; // [rsp+38h] [rbp-81h]
  int v66; // [rsp+3Ch] [rbp-7Dh]
  _KLOCK_QUEUE_HANDLE v67; // [rsp+40h] [rbp-79h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+58h] [rbp-61h] BYREF
  int v69; // [rsp+70h] [rbp-49h]
  PVOID Entry; // [rsp+78h] [rbp-41h]
  PVOID Objecta; // [rsp+80h] [rbp-39h] BYREF
  int v72; // [rsp+88h] [rbp-31h]
  unsigned int v73; // [rsp+8Ch] [rbp-2Dh]
  int v74; // [rsp+90h] [rbp-29h]
  __m128i v75; // [rsp+98h] [rbp-21h]
  __int64 v76; // [rsp+A8h] [rbp-11h]
  _KPROCESS *Process; // [rsp+B0h] [rbp-9h]
  struct _KTHREAD *v78; // [rsp+B8h] [rbp-1h]
  int v81; // [rsp+120h] [rbp+67h]

  CurrentThread = KeGetCurrentThread();
  v69 = 0;
  v9 = a7 & 0xFFFFFFFE;
  v66 = 0;
  Process = CurrentThread->ApcState.Process;
  v10 = 0;
  Entry = 0LL;
  *(_QWORD *)&LockHandle.OldIrql = 0LL;
  v11 = 0LL;
  *(_QWORD *)&v67.OldIrql = 0LL;
  v12 = 0LL;
  PrivateVolumeCacheMap = 0;
  v78 = CurrentThread;
  v14 = 0LL;
  if ( !CcDbgDisableDAX )
  {
    v9 = a7;
  }
  v73 = v9;
  Objecta = 0LL;
  v65 = 0;
  LockHandle.LockQueue = 0LL;
  v67.LockQueue = 0LL;
  if ( a4 && a5 || a5 && (*a5 != 1 || a5[1] != 40) )
  {
    RtlRaiseStatus(STATUS_INVALID_PARAMETER);
  }
  v15 = *a2;
  v16 = _mm_cvtsi128_si32(*a2);
  v17 = a2->m128i_i64[0] == 0;
  v76 = a2[1].m128i_i64[0];
  if ( v17 )
  {
    v16 = 1;
  }
  v72 = CurrentThread->MiscFlags & 0x400;
  v75 = v15;
  v75.m128i_i32[0] = v16;
  v18 = v75.m128i_i64[0] + 0x3FFFF;
  LODWORD(v18) = (v16 + 0x3FFFF) & 0xFFFC0000;
  v75.m128i_i64[0] = v18;
  if ( *(_QWORD *)(*(_QWORD *)(Object + 40) + 8LL) )
  {
    goto LABEL_26;
  }
  while ( 1 )
  {
    v11 = ExAllocateFromLookasideListEx(&CcSharedCacheMapLookasideList);
    memset_0(v11, 0, 0x268uLL);
    v19 = v10 | 1;
    v20 = (__int64)v11;
    if ( (v73 & 1) == 0 )
    {
      v19 = v10;
    }
    v74 = v19;
    CacheManagerSection = MmCreateCacheManagerSection((LARGE_INTEGER **)&Objecta, v75.m128i_i64[0], v19, Object);
    PrivateVolumeCacheMap = CacheManagerSection;
    if ( CacheManagerSection == STATUS_CROSS_PARTITION_VIOLATION )
    {
      KeAcquireInStackQueuedSpinLock(&CcMasterLock, &LockHandle);
      if ( CcSectionDeletionSequencePhase3 != CcSectionDeletionSequencePhase1 )
      {
        PrivateVolumeCacheMap = STATUS_CC_NEEDS_CALLBACK_SECTION_DRAIN;
      }
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      LODWORD(v22) = 0;
      goto LABEL_49;
    }
    LODWORD(v22) = 0;
    if ( CacheManagerSection < 0 )
    {
      IsNtstatusExpected = FsRtlIsNtstatusExpected(CacheManagerSection);
      v61 = PrivateVolumeCacheMap;
      if ( !IsNtstatusExpected )
      {
        v61 = -1073741590;
      }
      PrivateVolumeCacheMap = v61;
      goto LABEL_49;
    }
    ObDeleteCapturedInsertInfo((__int64)Objecta);
    v14 = CcGetPartitionWithCreate(*(_QWORD **)(*((_QWORD *)qword_140E30108
                                                + (*(_WORD *)(**(_QWORD **)(Object + 40) + 60LL) & 0x3FF))
                                              + 184LL));
    if ( !v14 )
    {
      goto LABEL_48;
    }
    *v11 = 40370943;
    v11[139] = -1;
    v11[140] = -1;
    *((_QWORD *)v11 + 12) = Object & -(__int64)(Object != 0);
    *((_QWORD *)v11 + 1) = v75.m128i_i64[1];
    v23 = v76;
    *((_QWORD *)v11 + 5) = v76;
    *((_QWORD *)v11 + 6) = v23;
    v11[130] = HIDWORD(Process[1].CpuPartitionList.Blink);
    *((_QWORD *)v11 + 67) = v14;
    v11[152] = 0x40000;
    PrivateVolumeCacheMap = CcInitializeVolumeCacheMap((_QWORD *)Object, (__int64 *)v11 + 64);
    if ( PrivateVolumeCacheMap < 0 )
    {
      goto LABEL_49;
    }
    if ( CcEnablePerVolumeLazyWriter )
    {
      PrivateVolumeCacheMap = CcCreatePrivateVolumeCacheMap(v14, (__int64)v11, (char **)v11 + 75);
      if ( PrivateVolumeCacheMap < 0 )
      {
        goto LABEL_49;
      }
    }
    v11[72] = 1;
    *((_QWORD *)v11 + 37) = 0LL;
    v11[76] = 0;
    *((_WORD *)v11 + 156) = 1;
    *((_BYTE *)v11 + 314) = 6;
    v11[79] = 0;
    *((_QWORD *)v11 + 41) = v11 + 80;
    *((_QWORD *)v11 + 40) = v11 + 80;
    *((_QWORD *)v11 + 13) = 0LL;
    if ( a3 )
    {
      v11[38] |= 4u;
    }
    if ( (*(_DWORD *)(Object + 80) & 0x20) != 0 )
    {
      v11[38] |= 0x40u;
    }
    if ( !v72 )
    {
      v11[38] |= 0x200000u;
    }
    *((_QWORD *)v11 + 3) = v11 + 4;
    *((_QWORD *)v11 + 2) = v11 + 4;
    v24 = v11[39];
    *((_QWORD *)v11 + 28) = a6;
    v25 = v24 | 1;
    v26 = v24 & 0xFFFFFFFE;
    if ( !a4 )
    {
      v26 = v25;
    }
    v27 = a4;
    if ( !a4 )
    {
      v27 = a5;
    }
    v10 = v74;
    v11[39] = v26;
    *((_QWORD *)v11 + 27) = v27;
    *((_QWORD *)v11 + 30) = v11 + 58;
    *((_QWORD *)v11 + 29) = v11 + 58;
LABEL_26:
    KeAcquireInStackQueuedSpinLock(&CcMasterLock, &LockHandle);
    if ( *(_QWORD *)(Object + 48) )
    {
      break;
    }
    v28 = *(_QWORD *)(Object + 40);
    v20 = *(_QWORD *)(v28 + 8);
    if ( v20 )
    {
      v14 = *(char **)(v20 + 536);
      v32 = CcGetPrivateVolumeCacheMap(*(_QWORD *)(v28 + 8));
      v33 = *(_QWORD *)(Object + 208);
      v34 = v32;
      if ( v33 )
      {
        v35 = *(_QWORD **)(v33 + 72);
        if ( v35 )
        {
          if ( *v35 != *((_QWORD *)v14 + 1) )
          {
            KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v14 + 96, &v67);
            v52 = *(_DWORD *)(v20 + 4);
            if ( !v52 || v52 == *(_DWORD *)(v20 + 544) )
            {
              PrivateVolumeCacheMap = STATUS_CANT_WAIT;
              if ( CcEnablePerVolumeLazyWriter )
              {
                CcNotifyWriteBehindVolume(v34, *(_BYTE *)(v34 + 1172) != 0 ? 16 : 4);
                if ( !*(_BYTE *)(v34 + 1172) )
                {
                  *(_BYTE *)(v34 + 985) = 1;
                }
              }
              else
              {
                CcNotifyWriteBehindInternal((__int64)v14, v14[1292] != 0 ? 16 : 4);
                if ( !v14[1292] )
                {
                  v14[1049] = 1;
                }
              }
              v65 = 1;
            }
            else
            {
              PrivateVolumeCacheMap = STATUS_CROSS_PARTITION_VIOLATION;
            }
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&v67);
            KeReleaseInStackQueuedSpinLock(&LockHandle);
            LODWORD(v22) = 0;
            goto LABEL_90;
          }
        }
      }
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v14 + 96, &v67);
      if ( (*(_DWORD *)(Object + 80) & 0x20) == 0 )
      {
        *(_DWORD *)(v20 + 152) &= ~0x40u;
      }
      v36 = *(_DWORD *)(v20 + 152);
      LODWORD(v22) = 0;
      if ( (v36 & 0x200000) != 0 && v72 )
      {
        *(_DWORD *)(v20 + 152) = v36 & 0xFFDFFFFF;
      }
      Blink_high = HIDWORD(Process[1].CpuPartitionList.Blink);
      if ( Blink_high )
      {
        *(_DWORD *)(v20 + 520) = Blink_high;
      }
LABEL_42:
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v67);
      v14 = *(char **)(v20 + 536);
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v14 + 96, &v67);
      if ( (_BYTE)KdDebuggerEnabled && !(_BYTE)KdDebuggerNotPresent && (*(_DWORD *)(v20 + 152) & 0x80000) != 0 )
      {
        DbgPrint("CC: Reusing shared cache map that is already marked for deletion!\n");
        __debugbreak();
      }
      v39 = *(_DWORD *)(v20 + 152) & 0xFFFFFFEF;
      *(_DWORD *)(v20 + 152) = v39;
      v40 = v39 & 0x100;
      if ( *(_QWORD *)(v20 + 88) )
      {
        if ( v40 )
        {
          goto LABEL_45;
        }
        ++*(_DWORD *)(v20 + 4);
        KeReleaseInStackQueuedSpinLock(&v67);
LABEL_66:
        KeReleaseInStackQueuedSpinLock(&LockHandle);
LABEL_67:
        CcFreeSharedCacheMapIgnoreNull(v11);
        v11 = 0LL;
        v44 = (_WORD *)(v20 + 384);
        if ( *(_WORD *)(v20 + 384) )
        {
          goto LABEL_91;
        }
        while ( 1 )
        {
          LODWORD(v12) = 1;
          KeAcquireInStackQueuedSpinLock(&CcMasterLock, &LockHandle);
          KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v14 + 96, &v67);
          if ( *(_QWORD *)(Object + 48) )
          {
            break;
          }
          if ( !*v44 )
          {
            goto LABEL_70;
          }
          if ( Entry )
          {
            v44 = Entry;
            Entry = 0LL;
LABEL_70:
            memset_0(v44, 0, 0x78uLL);
            v45 = (__int64)v78;
            *v44 = 766;
            *((_QWORD *)v44 + 1) = Object;
            *((_DWORD *)v44 + 1) = 4095;
            *(_DWORD *)v44 ^= (*(_DWORD *)v44 ^ ((unsigned __int8)PsGetPagePriorityThread(v45) << 18)) & 0x1C0000;
            *((_QWORD *)v44 + 10) = 0LL;
            v46 = v44 + 48;
            v47 = *(_QWORD **)(v20 + 240);
            if ( *v47 == v20 + 232 )
            {
              *v46 = v20 + 232;
              *((_QWORD *)v44 + 13) = v47;
              *v47 = v46;
              *(_QWORD *)(v20 + 240) = v46;
              *(_QWORD *)(Object + 48) = v44;
              goto LABEL_72;
            }
LABEL_30:
            __fastfail(3u);
          }
          KeReleaseInStackQueuedSpinLock(&v67);
          KeReleaseInStackQueuedSpinLock(&LockHandle);
LABEL_91:
          Entry = ExAllocateFromLookasideListEx(&CcPrivateCacheMapLookasideList);
          v12 = Entry;
          if ( !Entry )
          {
            LOBYTE(v22) = 0;
            PrivateVolumeCacheMap = STATUS_INSUFFICIENT_RESOURCES;
            v69 = 0;
            v11 = 0LL;
            v65 = 0;
            goto LABEL_80;
          }
        }
        if ( *(_DWORD *)(v20 + 4) <= 1u )
        {
          KeBugCheckEx(0x34u, 0xA18uLL, 0xFFFFFFFFC0000420uLL, 0LL, 0LL);
        }
        CcDecrementOpenCountDeferDelete(v20, 0LL, 0);
        v20 = v59;
LABEL_72:
        LODWORD(v22) = 1;
LABEL_49:
        v42 = v22;
        if ( !v20 )
        {
          LOBYTE(v22) = 0;
LABEL_51:
          if ( v42 )
          {
            KeReleaseInStackQueuedSpinLock(&v67);
          }
          if ( (_DWORD)v12 )
          {
            KeReleaseInStackQueuedSpinLock(&LockHandle);
          }
          v12 = Entry;
LABEL_56:
          CcFreeSharedCacheMapIgnoreNull(v11);
          CcFreePrivateCacheMapIgnoreNull(v12);
          if ( Objecta )
          {
            ObDereferenceObjectDeferDeleteWithTag(Objecta, 'tlfD');
          }
          if ( PrivateVolumeCacheMap < 0 )
          {
            if ( v65 != (_BYTE)v22 )
            {
              KeDelayExecutionThread(0, 0, &Cc10Milliseconds);
            }
            RtlRaiseStatus(PrivateVolumeCacheMap);
          }
          return;
        }
        v65 = 0;
        if ( (_DWORD)v12 )
        {
LABEL_61:
          v81 = v22;
          v42 = v22;
          if ( v14 )
          {
            v81 = v22;
            if ( !(_DWORD)v22 )
            {
              KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v14 + 96, &v67);
              v42 = 1;
              v81 = 1;
            }
          }
          LOBYTE(v22) = 0;
          if ( !v66 && !*(_DWORD *)(v20 + 112) && *(_DWORD *)(v20 + 4) )
          {
            CcInsertIntoCleanSharedCacheMapList(v20);
          }
          v43 = *(_QWORD *)(v20 + 280);
          if ( v43 )
          {
            do
            {
              v62 = v43 & 0xFFFFFFFFFFFFFFFEuLL;
              v22 = *(_QWORD *)v62;
              KeSetEvent((PRKEVENT)(v62 + 8), 0, 0);
              v43 = v22;
            }
            while ( v22 );
            v42 = v81;
          }
          *(_DWORD *)(v20 + 152) &= ~0x10000u;
          *(_QWORD *)(v20 + 280) = 0LL;
          goto LABEL_51;
        }
LABEL_90:
        KeAcquireInStackQueuedSpinLock(&CcMasterLock, &LockHandle);
        LODWORD(v12) = 1;
        goto LABEL_61;
      }
      if ( v40 )
      {
LABEL_45:
        if ( !*(_QWORD *)(v20 + 184) )
        {
          PoolWithTag = (char *)ExAllocatePoolWithTag(NonPagedPoolNx, 0x18uLL, 'vEcC');
          *(_QWORD *)(v20 + 184) = PoolWithTag;
          if ( !PoolWithTag )
          {
            KeReleaseInStackQueuedSpinLock(&v67);
            KeReleaseInStackQueuedSpinLock(&LockHandle);
            LODWORD(v12) = 0;
LABEL_48:
            PrivateVolumeCacheMap = STATUS_INSUFFICIENT_RESOURCES;
            goto LABEL_49;
          }
          *(_WORD *)PoolWithTag = 0;
          PoolWithTag[2] = 6;
          *((_DWORD *)PoolWithTag + 1) = 0;
          v58 = PoolWithTag + 8;
          v58[1] = v58;
          *v58 = v58;
        }
        CcIncrementOpenCount(v20, v38, 0);
        KeReleaseInStackQueuedSpinLock(&v67);
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        KeWaitForSingleObject(*(PVOID *)(v20 + 184), Executive, 0, 0, 0LL);
        v63 = *(_DWORD *)(v20 + 160);
        if ( v63 >= 0 )
        {
          goto LABEL_67;
        }
        PrivateVolumeCacheMap = STATUS_UNEXPECTED_MM_CREATE_ERR;
        if ( FsRtlIsNtstatusExpected(v63) )
        {
          PrivateVolumeCacheMap = v63;
        }
        LOBYTE(v22) = 0;
      }
      else
      {
        ++*(_DWORD *)(v20 + 4);
        *(_DWORD *)(v20 + 152) |= 0x100u;
        v48 = *(_QWORD *)(v20 + 184);
        if ( v48 )
        {
          *(_WORD *)v48 = 0;
          *(_BYTE *)(v48 + 2) = 6;
          *(_DWORD *)(v48 + 4) = 0;
          v57 = (_QWORD *)(v48 + 8);
          v57[1] = v57;
          *v57 = v57;
        }
        KeReleaseInStackQueuedSpinLock(&v67);
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        v69 = 1;
        if ( *(_QWORD *)(v20 + 176) )
        {
          PrivateVolumeCacheMap = STATUS_INVALID_PARAMETER;
        }
        else
        {
          if ( !Objecta )
          {
            KeBugCheckEx(0x34u, 0x8CCuLL, 0xFFFFFFFFC0000420uLL, 0LL, 0LL);
          }
          *(_QWORD *)(v20 + 176) = Objecta;
          v49 = *(_QWORD *)(Object + 24);
          Objecta = 0LL;
          if ( (*(_BYTE *)(v49 + 6) & 1) == 0 && !*(_QWORD *)(Object + 32) )
          {
            MmDisableModifiedWriteOfSection(*(_QWORD **)(Object + 40));
            KeAcquireInStackQueuedSpinLock(&CcMasterLock, &LockHandle);
            KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v14 + 96, &v67);
            *(_DWORD *)(v20 + 152) |= 0x200u;
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&v67);
            KeReleaseInStackQueuedSpinLock(&LockHandle);
          }
          PrivateVolumeCacheMap = CcCreateVacbArray(v20, v75.m128i_i64[0]);
          if ( PrivateVolumeCacheMap >= 0 )
          {
            if ( (v73 & 1) != 0 )
            {
              KeAcquireInStackQueuedSpinLock(&CcMasterLock, &LockHandle);
              KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v14 + 96, &v67);
              *(_DWORD *)(v20 + 152) |= 0x40000000u;
              KeReleaseInStackQueuedSpinLockFromDpcLevel(&v67);
              KeReleaseInStackQueuedSpinLock(&LockHandle);
            }
            KeAcquireInStackQueuedSpinLock(&CcMasterLock, &LockHandle);
            KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v14 + 96, &v67);
            v56 = *(_KEVENT **)(v20 + 184);
            *(_DWORD *)(v20 + 152) &= ~0x100u;
            if ( v56 )
            {
              KeSetEvent(v56, 0, 0);
            }
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&v67);
            goto LABEL_66;
          }
        }
      }
LABEL_80:
      KeAcquireInStackQueuedSpinLock(&CcMasterLock, &LockHandle);
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v14 + 96, &v67);
      if ( v69 )
      {
        v51 = *(_KEVENT **)(v20 + 184);
        if ( v51 )
        {
          KeSetEvent(v51, 0, 0);
        }
        *(_DWORD *)(v20 + 152) &= ~0x100u;
      }
      CcDecrementOpenCountDeferDelete(v20, v50, 0);
      if ( *(_DWORD *)(v20 + 4) || (*(_DWORD *)(v20 + 152) & 0x20) != 0 || *(_DWORD *)(v20 + 112) )
      {
        KeReleaseInStackQueuedSpinLock(&v67);
        KeReleaseInStackQueuedSpinLock(&LockHandle);
      }
      else
      {
        CcDeleteSharedCacheMap(v64, &LockHandle, &v67, 0, 0LL);
      }
      goto LABEL_56;
    }
    if ( v11 )
    {
      v20 = (__int64)v11;
      v11 = 0LL;
      v29 = *(_QWORD *)(v20 + 536);
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v29 + 768), &v67);
      v22 = v29 + 640;
      v30 = (_QWORD *)(v20 + 136);
      v31 = *(_QWORD **)(v22 + 8);
      if ( *v31 != v22 )
      {
        goto LABEL_30;
      }
      *v30 = v22;
      *(_QWORD *)(v20 + 144) = v31;
      *v31 = v30;
      *(_QWORD *)(v22 + 8) = v30;
      LODWORD(v22) = 0;
      if ( CcEnablePerVolumeLazyWriter )
      {
        v53 = (__int64 *)(v20 + 568);
        v54 = *(_QWORD *)(v20 + 600) + 608LL;
        v55 = *(__int64 ***)(*(_QWORD *)(v20 + 600) + 616LL);
        if ( *v55 != (__int64 *)v54 )
        {
          goto LABEL_30;
        }
        *v53 = v54;
        *(_QWORD *)(v20 + 576) = v55;
        *v55 = v53;
        *(_QWORD *)(v54 + 8) = v53;
      }
      v66 = 1;
      *(_QWORD *)(*(_QWORD *)(Object + 40) + 8LL) = v20;
      ObfReferenceObjectWithTag((PVOID)Object, 'tlfD');
      goto LABEL_42;
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  CcFreeSharedCacheMapIgnoreNull(v11);
  if ( Objecta )
  {
    ObDereferenceObjectDeferDeleteWithTag(Objecta, 'tlfD');
  }
}
