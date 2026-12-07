/*
 * XREFs of MiUnmapViewOfSection
 * Callers:
 *     AlpcViewDestroyProcedure
 *     EtwpCoverageEnsureUserModeView
 *     IopCloseIoRing
 *     MiFinalizeLagePageImageMapping
 *     MiMapViewOfSection
 *     MiUnmapImageForEnclaveUse
 *     MiUnmapImageInSystemSpace
 *     MmInitializeImageViewExtension
 *     MmUnmapViewOfSection
 *     NtMapCMFModule
 *     NtUnmapViewOfSection
 *     NtUnmapViewOfSectionEx
 *     PspSchedulerSharedDataRegionDelete
 *     PsShutdownSystem
 * Callees:
 *     __security_check_cookie
 *     DbgkUnMapViewOfSection
 *     ExfAcquirePushLockExclusiveEx
 *     KeAbPreAcquire
 *     KeStackAttachProcess
 *     KiUnstackDetachProcess
 *     MiCheckSecuredVad
 *     MiDeleteVad
 *     MiDereferenceControlAreaFile
 *     MiLocateLockedVadEvent
 *     MiObtainReferencedVadEx
 *     MiReadVadFlags2
 *     MiReferenceControlAreaFile
 *     MiUnlockAndDereferenceVad
 *     MiUnmapVad
 *     MiUpdateVadStartVpn
 *     MiVadMapsLargeImage
 *     PerfLogImageUnload
 */

__int64 __fastcall MiUnmapViewOfSection(PRKPROCESS PROCESS, __int64 a2, int a3, int a4)
{
  char *v4; // rdi
  __int64 v5; // r13
  _KPROCESS *v8; // rcx
  ULONG_PTR v9; // rax
  ULONG_PTR v10; // rbx
  unsigned int v11; // edx
  unsigned int v12; // ecx
  __int64 v13; // r9
  unsigned __int64 v14; // rsi
  __int64 v15; // r12
  __int64 *v17; // rsi
  unsigned __int16 *v18; // r15
  int v19; // r8d
  int v20; // edx
  __int64 v21; // rcx
  unsigned __int64 v22; // rax
  unsigned __int64 LockedVadEvent; // rax
  __int64 *v24; // rax
  __int64 *v25; // r15
  int v26; // eax
  _DWORD v27[2]; // [rsp+50h] [rbp-29h] BYREF
  int v28; // [rsp+58h] [rbp-21h]
  __int64 v29; // [rsp+60h] [rbp-19h]
  _KAPC_STATE ApcState; // [rsp+68h] [rbp-11h] BYREF

  v27[0] = 0;
  v28 = 0;
  v4 = 0LL;
  memset(&ApcState, 0, sizeof(ApcState));
  v5 = 0LL;
  v27[1] = a3;
  LODWORD(v29) = a4 & 0x4000000;
  v8 = KeGetCurrentThread()->ApcState.Process;
  if ( (a4 & 0x4000000) != 0 && a2 != (a2 & 0xFFFFFFFFFFFFF000uLL) )
  {
    return 3221225712LL;
  }
  if ( v8 != PROCESS )
  {
    KeStackAttachProcess(PROCESS, &ApcState);
    v28 = 1;
  }
  v9 = MiObtainReferencedVadEx(a2, 1LL, v27);
  v10 = v9;
  if ( !v9 )
  {
    if ( v27[0] == -1073741664 )
    {
      v27[0] = -1073741799;
    }
    goto LABEL_15;
  }
  v11 = *(_DWORD *)(v9 + 48);
  v12 = v11 >> 4;
  if ( (v11 & 0x200000) == 0 || (v12 & 7) == 1 )
  {
    v13 = *(unsigned int *)(v9 + 24);
    v14 = (v13 | ((unsigned __int64)*(unsigned __int8 *)(v9 + 32) << 32)) << 12;
    if ( (v12 & 7) == 2 && (v11 & 0xF80) == 0x380 )
    {
      v4 = (char *)((v13 | ((unsigned __int64)*(unsigned __int8 *)(v9 + 32) << 32)) << 12);
    }
    v15 = ((*(unsigned int *)(v9 + 28) | ((unsigned __int64)*(unsigned __int8 *)(v9 + 33) << 32))
         - (v13 | ((unsigned __int64)*(unsigned __int8 *)(v9 + 32) << 32))
         + 1) << 12;
    if ( (v11 & 8) != 0 && (PROCESS[1].DirectoryTableBase & 0x2000000000LL) == 0 )
    {
      v27[0] = MiCheckSecuredVad(v9, v14, v15, 0x55u, KeGetCurrentThread()->PreviousMode, 0LL);
      if ( v27[0] < 0 )
      {
        goto LABEL_38;
      }
    }
    if ( (_DWORD)v29 )
    {
      if ( v14 != a2 || (LockedVadEvent = MiLocateLockedVadEvent(v10, 128)) == 0 )
      {
        v27[0] = -1073741800;
        goto LABEL_38;
      }
      v5 = *(_QWORD *)(LockedVadEvent + 8);
      *(_QWORD *)(LockedVadEvent + 8) = 0LL;
      v24 = KeAbPreAcquire(v5 + 40, 0LL, 0LL);
      v25 = v24;
      if ( _interlockedbittestandset64((volatile signed __int32 *)(v5 + 40), 0LL) )
      {
        ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(v5 + 40), (char *)v24, v5 + 40);
      }
      if ( v25 )
      {
        *((_BYTE *)v25 + 10) = 1;
      }
      MiUpdateVadStartVpn(v5, *(unsigned int *)(v10 + 24) | ((unsigned __int64)*(unsigned __int8 *)(v10 + 32) << 32));
      v26 = *(_DWORD *)(v10 + 28);
      *(_BYTE *)(v5 + 33) = *(_BYTE *)(v10 + 33);
      *(_DWORD *)(v5 + 28) = v26;
    }
    if ( v4 && (unsigned int)MiVadMapsLargeImage(v10) )
    {
      v22 = MiLocateLockedVadEvent(v21, 16);
      v4 += 0x10000 * (unsigned __int64)*(unsigned __int8 *)(v22 + 8);
      v15 = *(_QWORD *)(v22 + 16) << 12;
    }
    if ( (PerfGlobalGroupMask & 4) != 0 )
    {
      if ( v4 )
      {
        if ( PROCESS[1].Header.WaitListHead.Flink )
        {
          if ( (PROCESS[3].ActiveGroupsMask.Masks[1] & 0x100000000000LL) == 0 )
          {
            v17 = **(__int64 ***)(v10 + 72);
            if ( v17 )
            {
              if ( v17[8] )
              {
                v29 = *v17;
                v18 = (unsigned __int16 *)MiReferenceControlAreaFile((__int64)v17);
                if ( (MiReadVadFlags2(v10) & 8) != 0 )
                {
                  v19 = 0;
                  v20 = 0;
                }
                else
                {
                  v19 = *(_BYTE *)(v29 + 15) & 0xF;
                  v20 = (*(unsigned __int8 *)(v29 + 15) >> 4) & 7;
                }
                PerfLogImageUnload(
                  v18 + 44,
                  v18,
                  PROCESS,
                  v4,
                  v15,
                  *(_DWORD *)(*(_QWORD *)(v29 + 56) + 60LL),
                  v19,
                  v20,
                  1);
                MiDereferenceControlAreaFile((__int64)v17, (unsigned __int64)v18);
              }
            }
          }
        }
      }
    }
    if ( (*(_DWORD *)(v10 + 48) & 0x70) == 0x10 )
    {
      MiDeleteVad(v10, v5);
    }
    else
    {
      MiUnmapVad(v10, v5);
    }
    v27[0] = 0;
    goto LABEL_15;
  }
  v27[0] = -1073741799;
LABEL_38:
  MiUnlockAndDereferenceVad(v10);
LABEL_15:
  if ( v28 )
  {
    KiUnstackDetachProcess((__int64)&ApcState, 0);
  }
  if ( v27[0] >= 0 )
  {
    if ( v4 )
    {
      DbgkUnMapViewOfSection(PROCESS, (__int64)v4);
    }
  }
  return v27[0];
}
