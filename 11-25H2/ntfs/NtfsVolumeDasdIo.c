/*
 * XREFs of NtfsVolumeDasdIo @ 0x14024F31C
 * Callers:
 *     NtfsCommonRead @ 0x1400056B0 (NtfsCommonRead.c)
 *     NtfsCommonWrite @ 0x140020060 (NtfsCommonWrite.c)
 * Callees:
 *     NtfsCleanupIrpContext @ 0x140008F10 (NtfsCleanupIrpContext.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsLockUserBuffer @ 0x14000CB60 (NtfsLockUserBuffer.c)
 *     ClearFlagInterlocked @ 0x140013960 (ClearFlagInterlocked.c)
 *     NtfsReleaseFcbEx @ 0x140013F80 (NtfsReleaseFcbEx.c)
 *     NtfsReleaseVcb @ 0x1400142E0 (NtfsReleaseVcb.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquireSharedFcb @ 0x140019500 (NtfsAcquireSharedFcb.c)
 *     NtfsWaitOnIo @ 0x14001B720 (NtfsWaitOnIo.c)
 *     McTemplateU0ppwwd_EtwWriteTransfer @ 0x140041124 (McTemplateU0ppwwd_EtwWriteTransfer.c)
 *     NtfsFlushVolume @ 0x14014FF48 (NtfsFlushVolume.c)
 *     NtfsFspCloseInternal @ 0x140189FE0 (NtfsFspCloseInternal.c)
 *     NtfsAcquireExclusiveVcb @ 0x1401A0C68 (NtfsAcquireExclusiveVcb.c)
 *     NtfsSingleAsync @ 0x140247DAC (NtfsSingleAsync.c)
 */

__int64 __fastcall NtfsVolumeDasdIo(__int64 a1, _IRP *a2, __int64 a3, __int64 a4, __int64 a5, ULONG a6)
{
  unsigned __int64 v6; // rdi
  _IRP *v7; // rsi
  __int64 v9; // r13
  bool v10; // bl
  unsigned int *v11; // r14
  int v12; // eax
  int v13; // eax
  int v14; // r14d
  char v15; // bl
  __int64 v16; // rcx
  __int64 v17; // rax
  __int64 v18; // rdx
  struct _ERESOURCE *v19; // rcx
  struct _KTHREAD *CurrentThread; // rcx
  char v21; // dl
  BOOL v22; // esi
  ULONG v23; // edi
  ULONG v24; // eax
  ULONG v25; // ebx
  PEPROCESS ThreadProcess; // rax
  unsigned int v27; // ebx
  __int64 v29; // rdx
  unsigned int v30; // eax
  __int64 v31; // [rsp+20h] [rbp-B8h]
  unsigned int v32; // [rsp+30h] [rbp-A8h]
  char v33; // [rsp+60h] [rbp-78h]
  __int64 v34; // [rsp+70h] [rbp-68h]
  unsigned int v35; // [rsp+70h] [rbp-68h]
  unsigned __int16 v37; // [rsp+E8h] [rbp+10h]
  char v39; // [rsp+F8h] [rbp+20h]

  v6 = a3;
  v7 = a2;
  v34 = *((_QWORD *)a2 + 23);
  v9 = *(_QWORD *)(a3 + 192);
  v39 = 0;
  v33 = 0;
  v10 = *(_BYTE *)(a1 + 28) == 3 && (a5 + a6 <= 0x2000 || a5 >= *(_QWORD *)(v9 + 424) * *(unsigned int *)(v9 + 364));
  v11 = (unsigned int *)(a4 + 4);
  if ( (*(_DWORD *)(a4 + 4) & 0x200) == 0 || v10 )
  {
    NtfsAcquireSharedFcb(a1, *(_QWORD *)(a3 + 184), a3, 0);
    v12 = *(_DWORD *)(v6 + 512) & 0x10000;
    v33 = 1;
  }
  else
  {
    NtfsFspCloseInternal(0LL, v9, 1, 0, 0);
    NtfsAcquireExclusiveVcb(a1, v9, 1);
    v39 = 1;
    v12 = (*(_DWORD *)(v9 + 4) & 1) == 0;
  }
  if ( v12 && (*(_QWORD *)(v9 + 1472) & 0xFFFFFFFFFFFFFFFEuLL) != *(_QWORD *)(v34 + 48) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0xC06C8u);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000026E, 0xC06CAu);
    NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 788170LL);
  }
  if ( (*v11 & 0x200) != 0 && !v10 && (*(_DWORD *)(v9 + 4) & 1) != 0 )
  {
    v13 = NtfsFlushVolume((_DWORD *)a1, v9, 5u);
    v35 = v13;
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
            v37 = 0;
          else
            v37 = *(_WORD *)(v29 + 6);
          v32 = v37 >> 1;
          LODWORD(v31) = *(unsigned __int16 *)(v9 + 7872) >> 1;
          McTemplateU0ppwwd_EtwWriteTransfer(
            v32,
            &deviosup_c1779,
            KeGetCurrentThread(),
            v9,
            v31,
            *(_QWORD *)(v9 + 7880),
            v32,
            v29 + 32,
            -1073741797);
        }
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000043, 0xC06FEu);
        v35 = -1073741757;
      }
      if ( NtfsStatusDebugFlags
        && v35 < 0xFFFFFFED
        && v35 != -1073741802
        && v35 + 2147483643 > 1
        && v35 != -1073741807
        && v35 != -1073741608 )
      {
        NtfsStatusTraceAndDebugInternal(a1, v35, 0xC0701u);
      }
      NtfsRaiseStatusInternal(a1, v35, 0, 0, 788225LL);
    }
    ClearFlagInterlocked(v11, 512);
  }
  v14 = 0;
  NtfsLockUserBuffer(a1, (__int64)v7, (LOCK_OPERATION)(*(_BYTE *)(a1 + 28) == 3), a6);
  v15 = (*(_DWORD *)(a1 + 12) & 0x1000008) != 0 ? 4 : 0;
  if ( (*(_DWORD *)(a1 + 12) & 1) == 0 )
  {
    v16 = *(_QWORD *)(a1 + 200);
    v17 = *(_QWORD *)(v16 + 48);
    if ( (v17 & 3) == 0 )
    {
      *(_QWORD *)(v16 + 48) = v17 | 3;
      v18 = *(_QWORD *)(a1 + 200);
      v19 = *(struct _ERESOURCE **)(v18 + 40);
      if ( v19 )
        ExSetResourceOwnerPointerEx(v19, *(PVOID *)(v18 + 48), 1u);
    }
  }
  NtfsSingleAsync(a1, *(_DEVICE_OBJECT **)(v9 + 224), v9, v6, 0LL, a5, a6, v7, *(_BYTE *)(a1 + 28), v15, 4);
  if ( NtfsDiskAccountingEnabled )
  {
    CurrentThread = KeGetCurrentThread();
    v21 = *(_BYTE *)(a1 + 28);
    LOBYTE(v14) = v21 == 4;
    v22 = v21 != 4;
    v23 = a6;
    if ( v21 != 4 )
      v23 = 0;
    v24 = 0;
    if ( v21 != 4 )
      v24 = a6;
    v25 = v24;
    ThreadProcess = PsGetThreadProcess(CurrentThread);
    PsUpdateDiskCounters(ThreadProcess, v25, v23, v22, v14, 0);
    v6 = a3;
    v7 = a2;
  }
  if ( (*(_DWORD *)(a1 + 12) & 1) != 0 )
  {
    NtfsWaitOnIo(a1, v7, v6);
    v27 = *((_DWORD *)v7 + 12);
  }
  else
  {
    *(_QWORD *)(a1 + 200) = 0LL;
    NtfsCleanupIrpContext(a1, 1);
    v27 = 259;
  }
  if ( v39 )
    NtfsReleaseVcb(a1, v9);
  if ( v33 )
    NtfsReleaseFcbEx(a1, *(_QWORD *)(v6 + 184), 0);
  return v27;
}
