/*
 * XREFs of MiProbeAndLockPages
 * Callers:
 *     MmProbeAndLockPagesPrivate
 * Callees:
 *     ExReleaseSpinLockRegardlessFromDpcLevel
 *     KeReleaseInStackQueuedSpinLockFromDpcLevel
 *     memset_0
 *     MiAddMdlTracker
 *     MiProbeAndLockPacket
 *     MiProbeAndLockPrepare
 *     MiReturnFullProcessCommitment
 *     MiUnlockAndDereferenceVad
 *     MiUnlockWorkingSetShared
 *     MmUnlockPages
 *     MmUnlockPhysicalPagesByVa
 *     RtlRaiseStatus
 */

void __fastcall MiProbeAndLockPages(__int64 a1, char a2, int a3)
{
  NTSTATUS v6; // eax
  NTSTATUS v7; // edi
  __int64 v8; // r8
  struct _MDL *v9; // rsi
  int v10; // ebx
  unsigned __int64 v11; // rcx
  struct _KPRCB *CurrentPrcb; // rdx
  char v13; // al
  __int64 v14; // rcx
  __int64 v15; // rcx
  __int64 v16; // rax
  ULONG_PTR v17; // rbx
  __int64 v18; // rdx
  unsigned __int64 v19; // rbx
  unsigned __int64 v20; // rcx
  unsigned __int64 v21; // [rsp+40h] [rbp-59h] BYREF
  unsigned __int64 v22; // [rsp+48h] [rbp-51h]
  __int64 v23; // [rsp+50h] [rbp-49h]
  volatile signed __int64 *v24; // [rsp+68h] [rbp-31h]
  PMDL MemoryDescriptorList; // [rsp+80h] [rbp-19h]
  unsigned int v26; // [rsp+88h] [rbp-11h]
  unsigned __int8 v27; // [rsp+8Ch] [rbp-Dh]
  unsigned __int64 v28; // [rsp+98h] [rbp-1h]
  int v29; // [rsp+A0h] [rbp+7h]
  __int64 v30; // [rsp+A8h] [rbp+Fh]
  __int64 v31; // [rsp+B0h] [rbp+17h]
  __int64 v32; // [rsp+B8h] [rbp+1Fh]
  ULONG_PTR BugCheckParameter2; // [rsp+C0h] [rbp+27h]

  memset_0(&v21, 0, 0xB0uLL);
  v6 = MiProbeAndLockPrepare(
         (__int64)&v21,
         (PMDL)a1,
         *(_QWORD *)(a1 + 32) + *(unsigned int *)(a1 + 44),
         *(unsigned int *)(a1 + 40),
         a2,
         a3,
         1);
  if ( v6 < 0 )
  {
    RtlRaiseStatus(v6);
  }
  v7 = MiProbeAndLockPacket((__int64)&v21);
  if ( v24 )
  {
    if ( v24 != (volatile signed __int64 *)0xFFFFF6FB7DBEDF68LL )
    {
      if ( (*(_DWORD *)(v30 + 184) & 0xF) != 0
        || (unsigned __int64)v24 < 0xFFFFF6FB7DBED000uLL
        || (unsigned __int64)v24 > 0xFFFFF6FB7DBEDFFFuLL
        || (v11 = KeGetCurrentThread()->ApcState.Process[2].ActiveProcessors[5].StaticBitmap[7]) == 0 )
      {
        if ( (*(_DWORD *)(v30 + 184) & 0xF) != 0
          && (unsigned __int64)v24 >= 0xFFFFF6FB7DBED000uLL
          && (unsigned __int64)v24 <= 0xFFFFF6FB7DBEDFFFuLL )
        {
          _InterlockedAnd(
            &dword_140E2F22C[(unsigned __int64)(2 * (unsigned int)((__int64)(v24 + 0x12090482600LL) >> 3)) >> 5],
            ~(2 << ((2 * ((__int64)(v24 + 0x12090482600LL) >> 3)) & 0x1F)) & ~(1 << ((2
                                                                                    * ((__int64)(v24 + 0x12090482600LL) >> 3)) & 0x1F)));
        }
        else
        {
          _InterlockedAnd64(v24, 0xCFFFFFFFFFFFFFFFuLL);
        }
      }
      else
      {
        ExReleaseSpinLockRegardlessFromDpcLevel((volatile signed __int32 *)(v11
                                                                          + 4 * (((unsigned __int64)v24 >> 3) & 0x1FF)));
      }
      goto LABEL_7;
    }
    CurrentPrcb = KeGetCurrentPrcb();
    v13 = *(_DWORD *)(v30 + 184) & 0xF;
    if ( v13 )
    {
      if ( v13 == 7 )
      {
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&CurrentPrcb->SelfmapLockHandle[1]);
        goto LABEL_7;
      }
      v14 = 3LL;
      if ( v13 == 5 )
      {
        v14 = 0LL;
      }
    }
    else
    {
      v14 = 2LL;
    }
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&CurrentPrcb->SelfmapLockHandle[v14]);
LABEL_7:
    v24 = 0LL;
  }
  MiUnlockWorkingSetShared(v30, v27);
  v9 = MemoryDescriptorList;
  v10 = (v26 >> 6) & 1;
  if ( !v10 && (MmTrackLockedPages & 1) != 0 )
  {
    MiAddMdlTracker(
      (ULONG_PTR)MemoryDescriptorList,
      (((LODWORD(MemoryDescriptorList->StartVa) + MemoryDescriptorList->ByteOffset) & 0xFFF)
     + (unsigned __int64)MemoryDescriptorList->ByteCount
     + 4095) >> 12,
      3);
  }
  if ( v7 < 0 )
  {
    if ( v10 )
    {
      v19 = v22;
      HIDWORD(v20) = HIDWORD(v21);
      if ( v22 > v21 )
      {
        MmUnlockPhysicalPagesByVa(v21, v22 - v21, v8, v29);
      }
      LODWORD(v20) = KeGetPcr()->Prcb.Number;
      _InterlockedAdd64(
        (volatile signed __int64 *)(*(_QWORD *)(v28 + 1040) + ((((v20 >> 1) & 3) + 8) << 6)),
        -(__int64)((v23 - v19) >> 12));
    }
    else
    {
      MmUnlockPages(v9);
    }
    ++dword_140E302A4;
  }
  if ( BugCheckParameter2 )
  {
    v15 = *(unsigned int *)(BugCheckParameter2 + 52);
    v16 = v31;
    v17 = BugCheckParameter2;
    v18 = v31 + (v15 | ((unsigned __int64)*(unsigned __int8 *)(BugCheckParameter2 + 34) << 32));
    *(_DWORD *)(BugCheckParameter2 + 52) = v31 + v15;
    *(_BYTE *)(v17 + 34) = BYTE4(v18);
    if ( v32 != v16 )
    {
      MiReturnFullProcessCommitment(v28, v32 - v16);
    }
    MiUnlockAndDereferenceVad(v17);
  }
  if ( v7 < 0 )
  {
    RtlRaiseStatus(v7);
  }
}
