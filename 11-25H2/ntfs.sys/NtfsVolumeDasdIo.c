/*
 * XREFs of NtfsVolumeDasdIo
 * Callers:
 *     NtfsCommonRead
 *     NtfsCommonWrite
 * Callees:
 *     ClearFlagInterlocked
 *     McTemplateU0ppwwd_EtwWriteTransfer
 *     NtfsAcquireExclusiveVcb
 *     NtfsAcquireSharedFcb
 *     NtfsCleanupIrpContext
 *     NtfsFlushVolume
 *     NtfsFspCloseInternal
 *     NtfsLockUserBuffer
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseFcbEx
 *     NtfsReleaseVcb
 *     NtfsSingleAsync
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsWaitOnIo
 */

__int64 __fastcall NtfsVolumeDasdIo(__int64 a1, _IRP *a2, __int64 a3, __int64 a4, __int64 a5, ULONG64 BytesRead)
{
  __int64 v6; // rdi
  _IRP *v7; // rsi
  __int64 v9; // r13
  bool v10; // bl
  unsigned int *v11; // r14
  int v12; // eax
  int v13; // eax
  ULONG v14; // r14d
  char v15; // bl
  __int64 v16; // rcx
  __int64 v17; // rax
  __int64 v18; // rdx
  _ERESOURCE *v19; // rcx
  _KTHREAD *CurrentThread; // rcx
  char v21; // dl
  _BOOL8 v22; // rsi
  unsigned int v23; // edi
  unsigned int v24; // eax
  unsigned int v25; // ebx
  _KPROCESS *ThreadProcess; // rax
  unsigned int Status; // ebx
  __int64 v29; // rdx
  unsigned int v30; // eax
  ULONG WriteOperationCount[2]; // [rsp+20h] [rbp-B8h]
  ULONG64 v32; // [rsp+30h] [rbp-A8h]
  unsigned int v33; // [rsp+30h] [rbp-A8h]
  char v34; // [rsp+60h] [rbp-78h]
  _IO_STACK_LOCATION *CurrentStackLocation; // [rsp+70h] [rbp-68h]
  unsigned int v36; // [rsp+70h] [rbp-68h]
  unsigned __int16 v38; // [rsp+E8h] [rbp+10h]
  char v40; // [rsp+F8h] [rbp+20h]

  v6 = a3;
  v7 = a2;
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  v9 = *(_QWORD *)(a3 + 192);
  v40 = 0;
  v34 = 0;
  v10 = *(_BYTE *)(a1 + 28) == 3
     && (a5 + (unsigned int)BytesRead <= 0x2000 || a5 >= *(_QWORD *)(v9 + 424) * *(unsigned int *)(v9 + 364));
  v11 = (unsigned int *)(a4 + 4);
  if ( (*(_DWORD *)(a4 + 4) & 0x200) == 0 || v10 )
  {
    NtfsAcquireSharedFcb(a1, *(_QWORD *)(a3 + 184), a3, 0);
    v12 = *(_DWORD *)(v6 + 512) & 0x10000;
    v34 = 1;
  }
  else
  {
    NtfsFspCloseInternal(0LL, v9, 1, 0, 0);
    NtfsAcquireExclusiveVcb(a1, v9, 1);
    v40 = 1;
    v12 = (*(_DWORD *)(v9 + 4) & 1) == 0;
  }
  if ( v12 && (PFILE_OBJECT)(*(_QWORD *)(v9 + 1472) & 0xFFFFFFFFFFFFFFFEuLL) != CurrentStackLocation->FileObject )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0xC06C8u);
    }
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000026E, 0xC06CAu);
    }
    NtfsRaiseStatusInternal(a1, 0xC000026E, 0LL, 0LL, 788170LL);
  }
  if ( (*v11 & 0x200) != 0 && !v10 && (*(_DWORD *)(v9 + 4) & 1) != 0 )
  {
    v13 = NtfsFlushVolume((_LIST_ENTRY *)a1, v9, 5u);
    v36 = v13;
    if ( v13 < 0 && v13 != -1073741566 && v13 != -1073741774 && v13 != -1073741741 )
    {
      if ( v13 == -1073741797 )
      {
        if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
          && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x8000) != 0 )
        {
          v29 = *(_QWORD *)(v9 + 248);
          v30 = *(unsigned __int16 *)(v29 + 6);
          if ( v30 > 0x40 || (v30 & 1) != 0 )
          {
            v38 = 0;
          }
          else
          {
            v38 = *(_WORD *)(v29 + 6);
          }
          v33 = v38 >> 1;
          WriteOperationCount[0] = *(unsigned __int16 *)(v9 + 7872) >> 1;
          McTemplateU0ppwwd_EtwWriteTransfer(
            v33,
            &deviosup_c1779,
            KeGetCurrentThread(),
            v9,
            *(_QWORD *)WriteOperationCount,
            *(_QWORD *)(v9 + 7880),
            v33,
            v29 + 32,
            -1073741797);
        }
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000043, 0xC06FEu);
        }
        v36 = -1073741757;
      }
      if ( NtfsStatusDebugFlags
        && v36 < 0xFFFFFFED
        && v36 != -1073741802
        && v36 + 2147483643 > 1
        && v36 != -1073741807
        && v36 != -1073741608 )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, v36, 0xC0701u);
      }
      NtfsRaiseStatusInternal(a1, v36, 0LL, 0LL, 788225LL);
    }
    ClearFlagInterlocked(v11, 512);
  }
  v14 = 0;
  NtfsLockUserBuffer(a1, v7, (LOCK_OPERATION)(*(_BYTE *)(a1 + 28) == 3), BytesRead);
  v15 = (*(_DWORD *)(a1 + 12) & 0x1000008) != 0 ? 4 : 0;
  if ( (*(_DWORD *)(a1 + 12) & 1) == 0 )
  {
    v16 = *(_QWORD *)(a1 + 200);
    v17 = *(_QWORD *)(v16 + 48);
    if ( (v17 & 3) == 0 )
    {
      *(_QWORD *)(v16 + 48) = v17 | 3;
      v18 = *(_QWORD *)(a1 + 200);
      v19 = *(_ERESOURCE **)(v18 + 40);
      if ( v19 )
      {
        ExSetResourceOwnerPointerEx(v19, *(PVOID *)(v18 + 48), 1u);
      }
    }
  }
  LODWORD(v32) = BytesRead;
  NtfsSingleAsync(a1, *(_DEVICE_OBJECT **)(v9 + 224), v9, v6, 0LL, a5, v32, v7, *(_BYTE *)(a1 + 28), v15, 4);
  if ( NtfsDiskAccountingEnabled )
  {
    CurrentThread = KeGetCurrentThread();
    v21 = *(_BYTE *)(a1 + 28);
    LOBYTE(v14) = v21 == 4;
    v22 = v21 != 4;
    v23 = BytesRead;
    if ( v21 != 4 )
    {
      v23 = 0;
    }
    v24 = 0;
    if ( v21 != 4 )
    {
      v24 = BytesRead;
    }
    v25 = v24;
    ThreadProcess = PsGetThreadProcess(CurrentThread);
    PsUpdateDiskCounters(ThreadProcess, v25, v23, v22, v14, 0);
    v6 = a3;
    v7 = a2;
  }
  if ( (*(_DWORD *)(a1 + 12) & 1) != 0 )
  {
    NtfsWaitOnIo(a1, v7, v6);
    Status = v7->IoStatus.Status;
  }
  else
  {
    *(_QWORD *)(a1 + 200) = 0LL;
    NtfsCleanupIrpContext(a1, 1);
    Status = 259;
  }
  if ( v40 )
  {
    NtfsReleaseVcb(a1, v9);
  }
  if ( v34 )
  {
    NtfsReleaseFcbEx(a1, *(_QWORD *)(v6 + 184), 0);
  }
  return Status;
}
