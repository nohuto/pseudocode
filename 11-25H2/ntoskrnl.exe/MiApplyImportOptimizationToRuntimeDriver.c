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
  int v9; // ebx
  __int16 *p_SpecialApcDisable; // rdi
  __int64 *v12; // rax
  __int64 *v13; // rbx
  void *v14; // rbx
  struct _MDL *v15; // rax
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v19; // r9
  bool v20; // zf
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
    v12 = KeAbPreAcquire((__int64)&qword_140E2DB20, 0LL);
    v13 = v12;
    if ( _interlockedbittestandset64((volatile signed __int32 *)&qword_140E2DB20, 0LL) )
    {
      ExfAcquirePushLockExclusiveEx(&qword_140E2DB20, (char *)v12, (__int64)&qword_140E2DB20);
    }
    if ( v13 )
    {
      *((_BYTE *)v13 + 10) = 1;
    }
    MiAdjustSecureDriverStateForIatCapture(a1, 1);
    v14 = *(void **)(a1 + 48);
    Size = 0;
    v15 = (struct _MDL *)RtlImageDirectoryEntryToData(v14, 1u, 0xCu, &Size);
    if ( v15 )
    {
      v9 = VslCaptureSecureImageIat((__int64)v14, v15, Size);
      if ( v9 < 0 )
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
    v9 = MiCaptureRetpolineImportInfo(a1, a2);
    if ( v9 < 0 )
    {
LABEL_19:
      MiReleasePtes((__int64)&qword_140E377E8, v6, 1u);
      return (unsigned int)v9;
    }
    p_SpecialApcDisable = &CurrentThread->SpecialApcDisable;
  }
  MiWalkEntireImage(a2, v6, 8, 0xFFFFFFFF);
  if ( (MiFlags & 0x8000) == 0 )
  {
    MiUpdateImportRelocationsOnDriverPrivatePages(a1, a2, v6);
  }
  *(_DWORD *)(a1 + 104) |= 0x80u;
  v9 = 0;
  if ( v5 )
  {
LABEL_17:
    MiAdjustSecureDriverStateForIatCapture(a1, 0);
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&qword_140E2DB20, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)&qword_140E2DB20);
    }
    KeAbPostRelease((ULONG_PTR)&qword_140E2DB20);
    v20 = (*p_SpecialApcDisable)++ == -1;
    if ( v20 && ($782CF2A81CAEA01CE164638178FA3227 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
    {
      KiCheckForKernelApcDelivery(v17, v16, v18, v19);
    }
  }
  if ( v6 )
  {
    goto LABEL_19;
  }
  return (unsigned int)v9;
}
