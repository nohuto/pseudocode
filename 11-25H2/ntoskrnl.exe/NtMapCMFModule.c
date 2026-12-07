/*
 * XREFs of NtMapCMFModule
 * Callers:
 *     <none>
 * Callees:
 *     CMFCheckAccess
 *     CMFFlushHitsFile
 *     CMFRegisterEventTime
 *     CMFUnmapModules
 *     ExAcquireResourceExclusiveLite
 *     ExAcquireResourceSharedLite
 *     ExAllocatePool2
 *     ExConvertExclusiveToSharedLite
 *     ExFreePoolWithTag
 *     ExReleaseResourceLite
 *     KeInitializeEvent
 *     KeLeaveCriticalRegion
 *     KeWaitForSingleObject
 *     memset_0
 *     MiRemoveFromSystemSpace
 *     MiUnmapViewOfSection
 *     MmMapViewInSessionSpace
 *     MmMapViewOfSection
 *     MUIInitializeResourceLock
 *     PsCreateSystemThreadEx
 *     ZwClose
 */

NTSTATUS NtMapCMFModule(
        ULONG What,
        ULONG Index,
        PULONG CacheIndexOut,
        PULONG CacheFlagsOut,
        PULONG ViewSizeOut,
        PVOID *BaseAddress)
{
  PULONG v6; // r15
  PULONG v7; // r12
  ULONG v8; // esi
  KPROCESSOR_MODE PreviousMode; // r13
  ULONG v11; // ebx
  struct _KTHREAD *CurrentThread; // rax
  int v13; // eax
  unsigned int v14; // ebx
  _DWORD *v15; // rcx
  struct _KTHREAD *v16; // rax
  ULONG v17; // ebx
  unsigned int v18; // r12d
  int v19; // ebx
  int v20; // r15d
  bool v21; // r13
  PVOID *v22; // rsi
  PVOID Pool2; // rax
  __int64 v24; // rax
  int v25; // r12d
  NTSTATUS v26; // eax
  signed __int64 v27; // rsi
  __int64 v28; // rdx
  __int64 v29; // rcx
  __int64 v30; // rcx
  __int64 v31; // rcx
  NTSTATUS v33; // [rsp+50h] [rbp-128h]
  int v34; // [rsp+58h] [rbp-120h]
  PVOID MappedBase; // [rsp+60h] [rbp-118h] BYREF
  KPROCESSOR_MODE v36; // [rsp+68h] [rbp-110h]
  unsigned int v37; // [rsp+6Ch] [rbp-10Ch]
  int v38; // [rsp+70h] [rbp-108h]
  ULONG_PTR ViewSize; // [rsp+78h] [rbp-100h] BYREF
  int v40; // [rsp+80h] [rbp-F8h]
  unsigned __int64 v41; // [rsp+88h] [rbp-F0h] BYREF
  __int64 *v42; // [rsp+90h] [rbp-E8h]
  unsigned int v43; // [rsp+98h] [rbp-E0h]
  HANDLE Handle; // [rsp+A0h] [rbp-D8h] BYREF
  __int128 v45; // [rsp+A8h] [rbp-D0h] BYREF
  __int128 v46; // [rsp+B8h] [rbp-C0h]
  __int128 v47; // [rsp+C8h] [rbp-B0h]
  __int64 v48; // [rsp+D8h] [rbp-A0h]
  __int128 v49; // [rsp+E0h] [rbp-98h] BYREF
  __int128 v50; // [rsp+F0h] [rbp-88h]
  __int128 v51; // [rsp+100h] [rbp-78h]
  _KEVENT Event; // [rsp+110h] [rbp-68h] BYREF
  struct _KTHREAD *v54; // [rsp+130h] [rbp-48h]

  v6 = CacheFlagsOut;
  v7 = CacheIndexOut;
  v8 = Index;
  v49 = 0LL;
  v50 = 0LL;
  *(_QWORD *)&v51 = 0LL;
  DWORD2(v51) = 0;
  v41 = 0LL;
  memset(&Event, 0, sizeof(Event));
  Handle = 0LL;
  v45 = 0LL;
  v46 = 0LL;
  v47 = 0LL;
  v48 = 0LL;
  MappedBase = 0LL;
  ViewSize = 0LL;
  v34 = 0;
  v37 = 0;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  v36 = PreviousMode;
  if ( !PreviousMode || InitSafeBootMode )
  {
    v33 = STATUS_UNSUCCESSFUL;
    goto LABEL_116;
  }
  if ( (What & 0xFFE0FE81) != 0 )
  {
    goto LABEL_5;
  }
  v33 = MUIInitializeResourceLock((volatile signed __int64 *)&CMFLock);
  if ( (v33 & 0xC0000000) == 0xC0000000 )
  {
    goto LABEL_116;
  }
  if ( (What & 0x20000) != 0 )
  {
    if ( (What & 0x180000) != 0 && (What & 0x40000) != 0 || (What & 0x180000) == 0x180000 )
    {
LABEL_5:
      v33 = STATUS_INVALID_PARAMETER;
      goto LABEL_116;
    }
    v11 = What & 0x1C0000;
    if ( v11 == (CMFFlagsCache & 0x1C0000) )
    {
      goto LABEL_11;
    }
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->KernelApcDisable;
    ExAcquireResourceExclusiveLite(CMFLock, 1u);
    if ( v11 != (CMFFlagsCache & 0x1C0000) )
    {
      if ( CMFDirectorySectionPointer )
      {
        if ( !v11 )
        {
          v33 = STATUS_NOT_SUPPORTED;
LABEL_30:
          ExReleaseResourceLite(CMFLock);
          KeLeaveCriticalRegion();
          goto LABEL_116;
        }
        if ( CMFDirectorySectionPointer )
        {
          v13 = 0x80000000;
          v43 = 0x80000000;
          if ( (CMFFlagsCache & 0x1C0000) != 0 )
          {
            v13 = -1073741824;
          }
          v43 = v13;
          v33 = CMFCheckAccess((__int64)CMFDirectorySectionPointer, v13, PreviousMode);
          if ( (v33 & 0xC0000000) == 0xC0000000 )
          {
            goto LABEL_30;
          }
        }
      }
      v14 = CMFFlagsCache & 0xFFE3FFFF | v11;
      CMFFlagsCache = v14;
      if ( CMFDirectorySectionPointer && ((v14 & 0x80000) != 0 || (v14 & 0x100000) != 0) )
      {
        MappedBase = 0LL;
        ViewSize = 104LL;
        v41 = 0LL;
        if ( MmMapViewInSessionSpace(CMFDirectorySectionPointer, &MappedBase, &ViewSize) >= 0 )
        {
          v15 = MappedBase;
          if ( MappedBase )
          {
            if ( ViewSize >= 0x68 )
            {
              *((_DWORD *)MappedBase + 12) &= 0xFFE3FFFF;
              v15[12] |= (CMFFlagsCache & 0x80000) != 0 ? 0x80000 : 0x100000;
              v15 = MappedBase;
            }
            MiRemoveFromSystemSpace((ULONG_PTR)v15, 1);
            MappedBase = 0LL;
          }
        }
        CMFUnmapModules((CMFFlagsCache & 0x100000) != 0 ? 304 : 32);
        CMFRegisterEventTime(4u);
      }
    }
    v33 = 0;
    goto LABEL_30;
  }
  v16 = KeGetCurrentThread();
  --v16->KernelApcDisable;
  ExAcquireResourceSharedLite(CMFLock, 1u);
  if ( !CMFFlagsCache )
  {
    v17 = What | 1;
LABEL_48:
    v18 = v17 & 0xFFFFFECF;
    v37 = v18;
    v19 = v17 & 0x130;
    v38 = (v18 & 0x40) != 0 ? 4 : 2;
    v20 = (v18 & 0x40) != 0 ? -1073741824 : 0x80000000;
    v40 = v20;
    v34 = 10000;
    switch ( v19 )
    {
      case 16:
        if ( (unsigned int)CMFCacheIndex < 0x2710 )
        {
          v34 = CMFCacheIndex;
LABEL_56:
          v21 = (v18 & 2) != 0;
          v22 = &CMFDirectorySectionPointer;
LABEL_67:
          v42 = (__int64 *)v22;
          v24 = (__int64)*v22;
          goto LABEL_71;
        }
        if ( v8 < 0x2710 )
        {
          v34 = v8;
          goto LABEL_56;
        }
        if ( CMFFirstAccess )
        {
          CMFRegisterEventTime(1u);
          CMFFirstAccess = 0;
        }
        break;
      case 32:
        if ( v8 < 0x1E && CMFCacheIndex != 10000 )
        {
          v34 = CMFCacheIndex;
          if ( !CMFSegmentSectionPointer )
          {
            Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0xF0uLL, 'cmfP');
            MappedBase = Pool2;
            if ( !Pool2 )
            {
              v33 = STATUS_NO_MEMORY;
              goto LABEL_96;
            }
            memset_0(Pool2, 0, 0xF0uLL);
            if ( _InterlockedCompareExchange64(
                   (volatile signed __int64 *)&CMFSegmentSectionPointer,
                   (signed __int64)MappedBase,
                   0LL) )
            {
              ExFreePoolWithTag(MappedBase, 0);
            }
            MappedBase = 0LL;
            v18 = v37;
          }
          v21 = (v18 & 4) != 0;
          v22 = (PVOID *)((char *)CMFSegmentSectionPointer + 8 * v8);
          goto LABEL_67;
        }
        break;
      case 256:
        v34 = CMFCacheIndex;
        v22 = &CMFHitsSectionPointer;
        v42 = (__int64 *)&CMFHitsSectionPointer;
        if ( CMFHitsSectionPointer )
        {
          goto LABEL_85;
        }
        CMFHitsLastFlushTime = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
        v24 = 0LL;
        v21 = (v18 & 8) != 0;
        v18 = v37;
        v22 = (PVOID *)v42;
LABEL_71:
        if ( !v24 )
        {
          ExReleaseResourceLite(CMFLock);
          ExAcquireResourceExclusiveLite(CMFLock, 1u);
          if ( ((CMFFlagsCache ^ v18) & 0x1C0000) != 0 && (CMFFlagsCache & 0x180000) != 0 )
          {
            v33 = STATUS_UNSUCCESSFUL;
            goto LABEL_96;
          }
          v20 = v40;
          if ( *v22 )
          {
            v25 = v38;
LABEL_84:
            ExConvertExclusiveToSharedLite(CMFLock);
LABEL_86:
            MappedBase = 0LL;
            ViewSize = 0LL;
            v41 = 0LL;
            if ( BaseAddress )
            {
              if ( v19 == 256 || (v33 = CMFCheckAccess((__int64)*v22, v20, v36), (v33 & 0xC0000000) != 0xC0000000) )
              {
                v54 = KeGetCurrentThread();
                v33 = MmMapViewOfSection(
                        *v42,
                        (__int64)v54->ApcState.Process,
                        (unsigned __int64 *)&MappedBase,
                        0LL,
                        0LL,
                        &v41,
                        (__int64 *)&ViewSize,
                        1,
                        0x400000,
                        v25);
                if ( (v33 & 0xC0000000) == 0xC0000000 )
                {
                  MappedBase = 0LL;
                }
                else if ( v19 == 256 )
                {
                  v27 = CMFHitsLastFlushTime;
                  if ( *(__int64 *)&SharedUserData.SystemTime.LowPart > CMFHitsLastFlushTime + 36000000000LL
                    && v27 == _InterlockedCompareExchange64(
                                &CMFHitsLastFlushTime,
                                *(signed __int64 *)&SharedUserData.SystemTime.LowPart,
                                CMFHitsLastFlushTime)
                    && (int)CMFFlushHitsFile(MappedBase, ViewSize) < 0 )
                  {
                    _InterlockedCompareExchange64(
                      &CMFHitsLastFlushTime,
                      v27,
                      *(signed __int64 *)&SharedUserData.SystemTime.LowPart);
                  }
                }
              }
            }
            goto LABEL_96;
          }
          LODWORD(v45) = 0x8000000;
          *(_QWORD *)((char *)&v45 + 4) = __PAIR64__(v40, v34);
          BYTE12(v45) = v21;
          *((_QWORD *)&v46 + 1) = __PAIR64__(Index, v18);
          v25 = v38;
          LODWORD(v47) = v38;
          *((_QWORD *)&v47 + 1) = v22;
          LODWORD(v48) = v19;
          KeInitializeEvent(&Event, SynchronizationEvent, 0);
          *(_QWORD *)&v46 = &Event;
          LODWORD(v49) = 48;
          *((_QWORD *)&v49 + 1) = 0LL;
          DWORD2(v50) = 512;
          *(_QWORD *)&v50 = 0LL;
          v51 = 0LL;
          v33 = PsCreateSystemThreadEx(
                  (__int64)&Handle,
                  0x1FFFFF,
                  &v49,
                  0LL,
                  0LL,
                  (__int64)CMFSystemThreadRoutine,
                  (__int64)&v45,
                  0LL,
                  0LL);
          if ( (v33 & 0xC0000000) != 0xC0000000 )
          {
            ZwClose(Handle);
            v26 = KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
            v33 = v26;
            if ( v26 )
            {
              if ( v26 >= 0 )
              {
                v33 = STATUS_UNSUCCESSFUL;
              }
              goto LABEL_96;
            }
            v37 = DWORD2(v46);
            v33 = DWORD1(v47);
            if ( (DWORD1(v47) & 0xC0000000) != 0xC0000000 )
            {
              if ( v19 == 16 )
              {
                CMFRegisterEventTime(2u);
              }
              goto LABEL_84;
            }
          }
LABEL_96:
          v7 = CacheIndexOut;
          goto LABEL_97;
        }
LABEL_85:
        v25 = v38;
        goto LABEL_86;
    }
    v33 = STATUS_INVALID_PARAMETER;
    goto LABEL_96;
  }
  if ( (CMFFlagsCache & 0xF) != 0 )
  {
    v17 = CMFFlagsCache & 0xF | What & 0xFFFFFFF0;
  }
  else
  {
    v17 = What | 1;
  }
  if ( (CMFFlagsCache & 0x100000) != 0 )
  {
    if ( (v17 & 0x10000) == 0 )
    {
      v33 = STATUS_FILE_INVALID;
      goto LABEL_98;
    }
    v17 |= 0x100000u;
    goto LABEL_46;
  }
  if ( (CMFFlagsCache & 0x80000) == 0 )
  {
    if ( (CMFFlagsCache & 0x40000) != 0 )
    {
      v17 |= 0x40000u;
    }
    goto LABEL_46;
  }
  if ( (v17 & 0x130) != 0x20 || (v17 & 0x10000) != 0 )
  {
    v17 |= 0x80000u;
LABEL_46:
    v8 = Index;
    goto LABEL_48;
  }
  v33 = STATUS_FILE_INVALID;
LABEL_97:
  v6 = CacheFlagsOut;
LABEL_98:
  ExReleaseResourceLite(CMFLock);
  KeLeaveCriticalRegion();
  if ( (v33 & 0xC0000000) != 0xC0000000 )
  {
    v28 = 0x7FFFFFFF0000LL;
    if ( BaseAddress )
    {
      v29 = 0x7FFFFFFF0000LL;
      if ( (unsigned __int64)BaseAddress < 0x7FFFFFFF0000LL )
      {
        v29 = (__int64)BaseAddress;
      }
      *(_QWORD *)v29 = *(_QWORD *)v29;
      *BaseAddress = MappedBase;
      MappedBase = 0LL;
    }
    if ( ViewSizeOut )
    {
      v30 = 0x7FFFFFFF0000LL;
      if ( (unsigned __int64)ViewSizeOut < 0x7FFFFFFF0000LL )
      {
        v30 = (__int64)ViewSizeOut;
      }
      *(_DWORD *)v30 = *(_DWORD *)v30;
      *ViewSizeOut = ViewSize;
    }
    if ( v7 )
    {
      v31 = 0x7FFFFFFF0000LL;
      if ( (unsigned __int64)v7 < 0x7FFFFFFF0000LL )
      {
        v31 = (__int64)v7;
      }
      *(_DWORD *)v31 = *(_DWORD *)v31;
      *v7 = v34;
    }
    if ( v6 )
    {
      if ( (unsigned __int64)v6 < 0x7FFFFFFF0000LL )
      {
        v28 = (__int64)v6;
      }
      *(_DWORD *)v28 = *(_DWORD *)v28;
      *v6 = v37;
    }
LABEL_11:
    v33 = 0;
  }
LABEL_116:
  if ( MappedBase )
  {
    MiUnmapViewOfSection(KeGetCurrentThread()->ApcState.Process, (__int64)MappedBase, 0, 0);
  }
  return v33;
}
