/*
 * XREFs of MiCreateHardwareEnclave
 * Callers:
 *     MiCreateEnclave
 * Callees:
 *     ExAcquireRundownProtection_0
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     ExReleaseRundownProtection_0
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeCreateEnclave
 *     KeGetIdealNodeNumberThread
 *     KiCheckForKernelApcDelivery
 *     MiAllocateEnclavePages
 *     MiCheckLinearProtectedPteAccessedBit
 *     MiDeleteEnclavePages
 *     MiGetPteAddress
 *     MiGetVmPartition
 *     MiInitializeEnclavePfn
 *     MiMakeValidPte
 *     MiPageChainCount
 *     MiPrepareEnclaveMetadataPage
 *     MiPteInShadowRange
 *     MiReserveEnclavePages
 *     MiSanitizeShadowPxe
 *     MiUnlinkPageChainHead
 *     MiWritePteShadow
 */

__int64 __fastcall MiCreateHardwareEnclave(__int64 a1, __int64 a2, unsigned __int64 a3, __int64 a4, _DWORD *a5)
{
  struct _KTHREAD *CurrentThread; // rbx
  __int64 v7; // r13
  __int64 v8; // r15
  __int64 Process; // r14
  __int64 v11; // r13
  __int64 v12; // r15
  __int64 VmPartition; // r12
  __int64 *v15; // rax
  __int64 *v16; // rsi
  _QWORD *v17; // rcx
  _QWORD *v18; // rax
  bool v19; // zf
  int v20; // ebx
  unsigned __int16 IdealNodeNumberThread; // ax
  __int64 *v22; // rax
  unsigned __int64 v23; // rsi
  __int64 v24; // rbx
  ULONG_PTR v25; // rbx
  int v26; // ebp
  __int64 v27; // rcx
  int v28; // eax
  int v29; // ecx
  __int16 v30; // ax
  int v31; // [rsp+20h] [rbp-78h]
  __int128 v32; // [rsp+40h] [rbp-58h] BYREF
  __int64 v33; // [rsp+50h] [rbp-48h]
  int v34; // [rsp+A0h] [rbp+8h] BYREF
  int v35; // [rsp+A4h] [rbp+Ch]
  unsigned __int64 ValidPte; // [rsp+A8h] [rbp+10h] BYREF
  __int64 v37; // [rsp+B8h] [rbp+20h]

  v37 = a4;
  v35 = HIDWORD(a1);
  CurrentThread = KeGetCurrentThread();
  v34 = 0;
  v7 = *(unsigned __int8 *)(a2 + 32);
  v8 = *(unsigned __int8 *)(a2 + 33);
  Process = (__int64)CurrentThread->ApcState.Process;
  v33 = 0LL;
  v11 = (*(unsigned int *)(a2 + 24) | (unsigned __int64)(v7 << 32)) << 12;
  v12 = ((*(unsigned int *)(a2 + 28) | (unsigned __int64)(v8 << 32)) << 12) | 0xFFF;
  v32 = 0LL;
  VmPartition = MiGetVmPartition(Process + 1024);
  if ( !ExAcquireRundownProtection_0(&stru_140E37778) )
  {
    return 3221225738LL;
  }
  *(_QWORD *)(a2 + 120) = Process;
  --CurrentThread->SpecialApcDisable;
  v15 = KeAbPreAcquire((__int64)&qword_140E37770, 0LL, 0LL);
  v16 = v15;
  if ( _interlockedbittestandset64((volatile signed __int32 *)&qword_140E37770, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx(&qword_140E37770, (char *)v15, (__int64)&qword_140E37770);
  }
  if ( v16 )
  {
    *((_BYTE *)v16 + 10) = 1;
  }
  v17 = (_QWORD *)qword_140E37768;
  v18 = (_QWORD *)(a2 + 128);
  if ( *(__int64 **)qword_140E37768 != &qword_140E37760 )
  {
    __fastfail(3u);
  }
  *v18 = &qword_140E37760;
  *(_QWORD *)(a2 + 136) = v17;
  *v17 = v18;
  qword_140E37768 = a2 + 128;
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&qword_140E37770, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)&qword_140E37770);
  }
  KeAbPostRelease((ULONG_PTR)&qword_140E37770);
  v19 = CurrentThread->SpecialApcDisable++ == -1;
  if ( v19 && ($782CF2A81CAEA01CE164638178FA3227 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
  {
    KiCheckForKernelApcDelivery();
  }
  v20 = MiPrepareEnclaveMetadataPage();
  if ( v20 >= 0 )
  {
    if ( !a3 || (v20 = MiReserveEnclavePages(a2, VmPartition, (a3 >> 12) + ((a3 & 0xFFF) != 0)), v20 >= 0) )
    {
      IdealNodeNumberThread = KeGetIdealNodeNumberThread((__int64)KeGetCurrentThread());
      MiAllocateEnclavePages(VmPartition, IdealNodeNumberThread, 0, 1LL, (__int64 *)&v32);
      if ( MiPageChainCount((__int64)&v32) )
      {
        v22 = MiUnlinkPageChainHead((__int64)&v32);
        v23 = *(_QWORD *)(a2 + 80);
        v24 = 0xAAAAAAAAAAAAAAABuLL * ((__int64)(v22 + 0x44000000000LL) >> 4);
        MiInitializeEnclavePfn(v24, v23, 4, 0);
        ValidPte = MiMakeValidPte(v23, v24, -1610612732);
        v25 = ValidPte;
        v26 = 0;
        if ( MiPteInShadowRange(v23) )
        {
          v28 = MiSanitizeShadowPxe(v27, (__int64)&ValidPte);
          v25 = ValidPte;
          v26 = v28;
        }
        if ( _bittest64(&MiFlags, 0x24u) && (v25 & 0x20) == 0 && v23 >= MiGetPteAddress(0xFFFF800000000000uLL) )
        {
          MiCheckLinearProtectedPteAccessedBit(v23, v25, 128);
        }
        *(_QWORD *)v23 = v25;
        if ( v26 )
        {
          MiWritePteShadow(v23, v25);
        }
        v29 = (*(_DWORD *)(a2 + 72) & 1) << 8;
        if ( !*(_QWORD *)(Process + 784) || (v30 = *(_WORD *)(Process + 1772), v30 != 332) && v30 != 452 )
        {
          LOWORD(v29) = v29 | 1;
        }
        v20 = KeCreateEnclave((__int64)(v23 << 25) >> 16, v11, v12 - v11 + 1, v37, v31, v29, &v34, a5);
        if ( v20 >= 0 )
        {
          if ( (v34 & 2) != 0 )
          {
            *(_DWORD *)(a2 + 64) |= 4u;
          }
          v20 = 0;
          goto LABEL_20;
        }
      }
      else
      {
        v20 = -1073741801;
      }
    }
  }
  *(_DWORD *)(a2 + 64) |= 8u;
  MiDeleteEnclavePages(Process, a2);
LABEL_20:
  ExReleaseRundownProtection_0(&stru_140E37778);
  return (unsigned int)v20;
}
