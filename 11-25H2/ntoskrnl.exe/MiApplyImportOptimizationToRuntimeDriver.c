/*
 * XREFs of MiApplyImportOptimizationToRuntimeDriver
 * Callers:
 *     MmLoadSystemImageEx
 * Callees:
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KiCheckForKernelApcDelivery
 *     MiAdjustSecureDriverStateForIatCapture
 *     MiCaptureRetpolineImportInfo
 *     MiDoesControlAreaRequireRetpolineFixups
 *     MiIsImportOptimizationEnabled
 *     MiReleasePtes
 *     MiReservePtes
 *     MiUpdateImportRelocationsOnDriverPrivatePages
 *     MiWalkEntireImage
 *     RtlImageDirectoryEntryToData
 *     VslCaptureSecureImageIat
 */

__int64 __fastcall MiApplyImportOptimizationToRuntimeDriver(__int64 a1, ULONG_PTR a2)
{
  struct _KTHREAD *CurrentThread; // r13
  int v5; // r12d
  unsigned __int64 v6; // r14
  __int64 v7; // rdx
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // r9
  int v11; // ebx
  __int16 *p_SpecialApcDisable; // rdi
  __int64 *v14; // rax
  __int64 *v15; // rbx
  void *v16; // rbx
  struct _MDL *v17; // rax
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // r8
  __int64 v21; // r9
  bool v22; // zf
  ULONG Size; // [rsp+60h] [rbp+18h] BYREF

  CurrentThread = KeGetCurrentThread();
  v5 = 0;
  v6 = 0LL;
  if ( !MiIsImportOptimizationEnabled()
    || !MiDoesControlAreaRequireRetpolineFixups(v7)
    || *(_QWORD *)(*(_QWORD *)v8 + 32LL) != *(_QWORD *)(a1 + 48) )
  {
    return 0;
  }
  if ( (MiFlags & 0x8000) != 0 )
  {
    p_SpecialApcDisable = &CurrentThread->SpecialApcDisable;
    --CurrentThread->SpecialApcDisable;
    v5 = 1;
    v14 = KeAbPreAcquire((__int64)&qword_140E2DB20, 0LL, 0LL);
    v15 = v14;
    if ( _interlockedbittestandset64((volatile signed __int32 *)&qword_140E2DB20, 0LL) )
    {
      ExfAcquirePushLockExclusiveEx(&qword_140E2DB20, (char *)v14, (__int64)&qword_140E2DB20);
    }
    if ( v15 )
    {
      *((_BYTE *)v15 + 10) = 1;
    }
    MiAdjustSecureDriverStateForIatCapture(a1, 1);
    v16 = *(void **)(a1 + 48);
    Size = 0;
    v17 = (struct _MDL *)RtlImageDirectoryEntryToData(v16, 1u, 0xCu, &Size);
    if ( v17 )
    {
      v11 = VslCaptureSecureImageIat((__int64)v16, v17, Size);
      if ( v11 < 0 )
      {
        goto LABEL_17;
      }
    }
  }
  else
  {
    v6 = MiReservePtes(&qword_140E377E8, 1LL);
    if ( !v6 )
    {
      return (unsigned int)-1073741670;
    }
    v11 = MiCaptureRetpolineImportInfo(a1, a2, v9, v10);
    if ( v11 < 0 )
    {
LABEL_19:
      MiReleasePtes((__int64)&qword_140E377E8, v6, 1u);
      return (unsigned int)v11;
    }
    p_SpecialApcDisable = &CurrentThread->SpecialApcDisable;
  }
  MiWalkEntireImage(a2, v6, 8, 0xFFFFFFFF);
  if ( (MiFlags & 0x8000) == 0 )
  {
    MiUpdateImportRelocationsOnDriverPrivatePages(a1, a2, v6);
  }
  *(_DWORD *)(a1 + 104) |= 0x80u;
  v11 = 0;
  if ( v5 )
  {
LABEL_17:
    MiAdjustSecureDriverStateForIatCapture(a1, 0);
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&qword_140E2DB20, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)&qword_140E2DB20);
    }
    KeAbPostRelease((ULONG_PTR)&qword_140E2DB20);
    v22 = (*p_SpecialApcDisable)++ == -1;
    if ( v22 && ($782CF2A81CAEA01CE164638178FA3227 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
    {
      KiCheckForKernelApcDelivery(v19, v18, v20, v21);
    }
  }
  if ( v6 )
  {
    goto LABEL_19;
  }
  return (unsigned int)v11;
}
