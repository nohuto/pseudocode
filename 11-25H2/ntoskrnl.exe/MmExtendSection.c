/*
 * XREFs of MmExtendSection
 * Callers:
 *     CcSetFileSizesEx
 *     MiCommitFileBackedSection
 *     MiCreateSection
 *     MmCreateCacheManagerSection
 *     MmCreateSectionEx
 *     NtExtendSection
 * Callees:
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     FsRtlGetFileSize
 *     FsRtlSetFileSize
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KiCheckForKernelApcDelivery
 *     MiDereferenceControlAreaFile
 *     MiExtendSection
 *     MiFindLastSubsection
 *     MiLockControlAreaSectionExtend
 *     MiReferenceControlAreaFile
 *     MiSectionControlArea
 *     MiSubsectionNeedsExtents
 *     MiUnlockControlAreaSectionExtend
 *     MiUpdateActiveSubsection
 *     MiUpdateLastSubsectionSize
 */

__int64 __fastcall MmExtendSection(__int64 a1, LARGE_INTEGER *a2, int a3)
{
  ULONG_PTR v6; // rax
  ULONG_PTR v7; // rbx
  __int64 v8; // r15
  unsigned __int64 v9; // r12
  unsigned __int64 v10; // r12
  NTSTATUS v11; // esi
  __int64 LastSubsection; // r14
  unsigned __int64 v13; // rax
  unsigned __int64 v14; // r12
  int updated; // eax
  struct _FILE_OBJECT *v17; // rsi
  struct _KTHREAD *CurrentThread; // r14
  __int64 *v19; // rax
  __int64 *v20; // rsi
  LARGE_INTEGER *v21; // rcx
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // r8
  __int64 v25; // r9
  bool v26; // zf
  PFILE_OBJECT v27; // r14
  int v28; // eax
  unsigned __int64 v29; // rax
  _OWORD v30[2]; // [rsp+30h] [rbp-30h] BYREF
  __int64 v31; // [rsp+50h] [rbp-10h]
  LARGE_INTEGER FileSize; // [rsp+A0h] [rbp+40h] BYREF
  PFILE_OBJECT FileObject; // [rsp+B8h] [rbp+58h] BYREF

  FileSize.QuadPart = 0LL;
  memset(v30, 0, sizeof(v30));
  v31 = 0LL;
  v6 = MiSectionControlArea(a1);
  v7 = v6;
  if ( (*(_DWORD *)(v6 + 56) & 0x420) != 0 || !*(_QWORD *)(v6 + 64) )
  {
    return 3221225607LL;
  }
  if ( a2->QuadPart <= 0x40000000000000uLL )
  {
    v8 = *(_QWORD *)v6;
    v9 = a2->QuadPart + 4095;
    DWORD2(v30[0]) = 16;
    v10 = v9 >> 12;
    MiLockControlAreaSectionExtend(v6, (__int64)v30);
    if ( (*(_DWORD *)(v7 + 56) & 0x8000) == 0 )
    {
      v29 = *(_QWORD *)(a1 + 48);
      if ( a2->QuadPart <= v29 )
      {
        a2->QuadPart = v29;
        MiUnlockControlAreaSectionExtend(v7, (__int64)v30);
        return 0LL;
      }
    }
    if ( a3 )
    {
      goto LABEL_6;
    }
    MiUnlockControlAreaSectionExtend(v7, (__int64)v30);
    FileObject = (PFILE_OBJECT)MiReferenceControlAreaFile(v7);
    DWORD2(v30[0]) = 32;
    v17 = FileObject;
    MiLockControlAreaSectionExtend(v7, (__int64)v30);
    v11 = FsRtlGetFileSize(v17, &FileSize);
    if ( v11 < 0 )
    {
      v27 = FileObject;
    }
    else
    {
      if ( a2->QuadPart <= (unsigned __int64)FileSize.QuadPart )
      {
LABEL_19:
        if ( *(_QWORD *)(v8 + 32) )
        {
          CurrentThread = KeGetCurrentThread();
          --CurrentThread->SpecialApcDisable;
          v19 = KeAbPreAcquire((__int64)&qword_140E2CE90, 0LL, 0LL);
          v20 = v19;
          if ( _interlockedbittestandset64((volatile signed __int32 *)&qword_140E2CE90, 0LL) )
          {
            ExfAcquirePushLockExclusiveEx(&qword_140E2CE90, (char *)v19, (__int64)&qword_140E2CE90);
          }
          if ( v20 )
          {
            *((_BYTE *)v20 + 10) = 1;
          }
          v21 = *(LARGE_INTEGER **)(v8 + 32);
          if ( v21 )
          {
            *v21 = FileSize;
          }
          if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&qword_140E2CE90, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
          {
            ExfTryToWakePushLock((volatile signed __int64 *)&qword_140E2CE90);
          }
          KeAbPostRelease((ULONG_PTR)&qword_140E2CE90);
          v26 = CurrentThread->SpecialApcDisable++ == -1;
          if ( v26
            && ($782CF2A81CAEA01CE164638178FA3227 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
          {
            KiCheckForKernelApcDelivery(v23, v22, v24, v25);
          }
        }
        MiUnlockControlAreaSectionExtend(v7, (__int64)v30);
        MiDereferenceControlAreaFile(v7, (unsigned __int64)FileObject);
        DWORD2(v30[0]) = 16;
        MiLockControlAreaSectionExtend(v7, (__int64)v30);
LABEL_6:
        v11 = 0;
        FileObject = 0LL;
        LastSubsection = MiFindLastSubsection(v7, 0);
        v13 = *(unsigned int *)(v8 + 8) | ((unsigned __int64)(*(_WORD *)(v8 + 12) & 0x3FF) << 32);
        if ( v10 <= v13 )
        {
          *(LARGE_INTEGER *)(a1 + 48) = *a2;
          if ( (unsigned __int64)_InterlockedCompareExchange64((volatile signed __int64 *)(v8 + 24), -1LL, -1LL) < a2->QuadPart )
          {
            _InterlockedExchange64((volatile __int64 *)(v8 + 24), a2->QuadPart);
            MiUpdateLastSubsectionSize(LastSubsection, a2, 0);
          }
        }
        else
        {
          v14 = v10 - v13;
          if ( v14 <= (*(_DWORD *)(LastSubsection + 52) & 0x3FFFFFFFu) )
          {
            if ( (*(_BYTE *)(v7 + 62) & 0xC) != 0 && *(_QWORD *)(LastSubsection + 8) )
            {
              MiSubsectionNeedsExtents((_DWORD *)LastSubsection);
              FileObject = (PFILE_OBJECT)LastSubsection;
            }
            updated = MiUpdateLastSubsectionSize(LastSubsection, a2, v14);
          }
          else
          {
            updated = MiExtendSection(
                        LastSubsection,
                        a2,
                        *(_DWORD *)(LastSubsection + 52) & 0x3FFFFFFF,
                        v14 - (*(_DWORD *)(LastSubsection + 52) & 0x3FFFFFFF),
                        (__int64 *)&FileObject);
          }
          v11 = updated;
          if ( updated >= 0 )
          {
            v11 = 0;
            _InterlockedExchange64((volatile __int64 *)(v8 + 24), a2->QuadPart);
            *(LARGE_INTEGER *)(a1 + 48) = *a2;
          }
        }
        MiUnlockControlAreaSectionExtend(v7, (__int64)v30);
        if ( FileObject )
        {
          return (unsigned int)MiUpdateActiveSubsection(FileObject);
        }
        return (unsigned int)v11;
      }
      v27 = FileObject;
      if ( (*(_DWORD *)(a1 + 60) & 0x44) != 0 )
      {
        FileSize = *a2;
        v28 = FsRtlSetFileSize(FileObject, (__int64 *)&FileSize);
        if ( v28 >= 0 )
        {
          goto LABEL_19;
        }
        v11 = v28;
      }
      else
      {
        v11 = STATUS_SECTION_NOT_EXTENDED;
      }
    }
    MiUnlockControlAreaSectionExtend(v7, (__int64)v30);
    MiDereferenceControlAreaFile(v7, (unsigned __int64)v27);
    return (unsigned int)v11;
  }
  return 3221225536LL;
}
