/*
 * XREFs of ?SmFirstTimeInit@@YAJPEAU_SM_PARTITION@@K@Z
 * Callers:
 *     SmProcessCreateRequest
 * Callees:
 *     ?SmCleanup@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAU1@@Z
 *     ?SmCompressManagerStart@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAJPEAU_SM_COMPRESS_MANAGER@1@W4_ST_COMPRESSION_FORMAT@@@Z
 *     ?SmInitialize@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAU1@PEAU_SMKM_STORE_MGR_PARAMS@@@Z
 *     ?SmStorePrepare@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAJPEAU1@@Z
 *     __security_check_cookie
 *     ExAllocatePrivateWorkerPool
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 *     KiStackAttachProcess
 *     KiUnstackDetachProcess
 *     memset_0
 *     MmStoreChargeResidentAvailableForRead
 *     MmStoreCheckPagefiles
 *     MmStoreRegister
 *     ObReferenceObjectByHandle
 *     PsCreateMinimalProcess
 *     PsDereferencePartition
 *     SmFpCleanup
 *     SmFpPreAllocate
 *     SmHwAcceleratorPartitionMgrCleanup
 *     SmHwAcceleratorPartitionMgrInitialize
 *     SmHwAcceleratorPartitionMgrStart
 *     SmpLz4DictionaryContextLockDictionary
 *     SmRegistrationCtxStart
 *     SmTerminateStoreProcess
 *     ZwClose
 */

__int64 __fastcall SmFirstTimeInit(struct _SM_PARTITION *a1, unsigned int a2)
{
  unsigned __int64 *v2; // rdi
  struct _KTHREAD *CurrentThread; // rax
  __int64 *v6; // rax
  __int64 v7; // r8
  __int64 *v8; // r14
  int PrivateWorkerPool; // edi
  __int64 v10; // r14
  ULONG_PTR v11; // rdi
  bool v12; // zf
  int v13; // eax
  int v14; // r14d
  char v15; // al
  __int64 v16; // xmm1_8
  int v17; // eax
  unsigned int v18; // eax
  int v19; // eax
  int v20; // eax
  __int64 v21; // rax
  int v22; // edx
  HANDLE Handle; // [rsp+60h] [rbp-49h] BYREF
  unsigned int v25; // [rsp+68h] [rbp-41h] BYREF
  PVOID Object; // [rsp+70h] [rbp-39h] BYREF
  __int128 v27; // [rsp+78h] [rbp-31h] BYREF
  __int64 v28; // [rsp+88h] [rbp-21h]
  _OWORD v29[3]; // [rsp+90h] [rbp-19h] BYREF
  _DWORD v30[4]; // [rsp+C0h] [rbp+17h] BYREF

  v30[2] = 1048596;
  memset(v29, 0, sizeof(v29));
  v2 = (unsigned __int64 *)((char *)a1 + 2152);
  Handle = 0LL;
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v6 = KeAbPreAcquire((__int64)a1 + 2152, 0LL);
  v8 = v6;
  if ( _interlockedbittestandset64((volatile signed __int32 *)v2, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx(v2, (char *)v6, (__int64)v2);
  }
  if ( v8 )
  {
    *((_BYTE *)v8 + 10) = 1;
  }
  if ( *((PVOID *)a1 + 262) != PspSystemPartition && !*((_QWORD *)a1 + 263) )
  {
    PrivateWorkerPool = -1073741394;
    goto LABEL_51;
  }
  if ( (*((_DWORD *)a1 + 534) & 8) == 0 )
  {
    PrivateWorkerPool = SmRegistrationCtxStart((PVOID *)a1 + 356);
    if ( PrivateWorkerPool < 0 )
    {
      goto LABEL_51;
    }
    *((_DWORD *)a1 + 534) |= 8u;
  }
  if ( !*((_QWORD *)a1 + 270) )
  {
    if ( !(unsigned int)MmStoreCheckPagefiles(*((_QWORD *)a1 + 262)) )
    {
      PrivateWorkerPool = -1073741637;
      goto LABEL_51;
    }
    v10 = *((_QWORD *)a1 + 262);
    v11 = *(_QWORD *)(v10 + 120);
    KiStackAttachProcess((_KPROCESS *)v11, 0, (__int64)v29);
    PrivateWorkerPool = PsCreateMinimalProcess(
                          v11,
                          &qword_140E08F60,
                          0LL,
                          *(_BYTE *)(v11 + 1530),
                          0LL,
                          0,
                          16,
                          0LL,
                          *((_EJOB **)a1 + 263),
                          v10,
                          0LL,
                          &Handle);
    KiUnstackDetachProcess((__int64)v29, 0);
    if ( PrivateWorkerPool < 0 )
    {
      goto LABEL_51;
    }
    Object = 0LL;
    PrivateWorkerPool = ObReferenceObjectByHandle(Handle, 0, 0LL, 0, &Object, 0LL);
    if ( PrivateWorkerPool < 0 )
    {
      ZwClose(Handle);
      goto LABEL_51;
    }
    *((_QWORD *)a1 + 270) = Handle;
    *((_QWORD *)a1 + 271) = Object;
    PsDereferencePartition(v10);
  }
  if ( *((_DWORD *)a1 + 536) == 3 )
  {
    v12 = (*((_DWORD *)a1 + 556) & 0x1000) == 0;
    *((_DWORD *)a1 + 536) = 0;
    if ( !v12 )
    {
      PrivateWorkerPool = SmHwAcceleratorPartitionMgrStart(
                            (_QWORD *)a1 + 390,
                            (ULONG_PTR)&unk_140E28508,
                            *((_KPROCESS **)a1 + 271));
      if ( PrivateWorkerPool < 0 )
      {
        SmHwAcceleratorPartitionMgrCleanup((_QWORD *)a1 + 390, *((_KPROCESS **)a1 + 271));
        SmHwAcceleratorPartitionMgrInitialize((char *)a1 + 3120);
        goto LABEL_51;
      }
      *((_DWORD *)a1 + 534) |= 0x40u;
      if ( *((_DWORD *)a1 + 792) )
      {
        *((_DWORD *)a1 + 536) = (*((_DWORD *)a1 + 798) != 1) + 1;
      }
    }
  }
  if ( !*((_DWORD *)a1 + 536) && (*((_DWORD *)a1 + 534) & 0x80u) == 0 )
  {
    PrivateWorkerPool = SmpLz4DictionaryContextLockDictionary((__int64)&unk_140E28A38);
    if ( PrivateWorkerPool < 0 )
    {
      goto LABEL_51;
    }
    *((_DWORD *)a1 + 534) |= 0x80u;
  }
  v13 = *((_DWORD *)a1 + 534);
  if ( (v13 & 2) == 0 )
  {
    v14 = *((_DWORD *)a1 + 536);
    *((_QWORD *)a1 + 253) = *((_QWORD *)a1 + 270);
    PrivateWorkerPool = SMKM_STORE_MGR<SM_TRAITS>::SmStorePrepare((LONG *)a1);
    if ( PrivateWorkerPool < 0
      || (*((_DWORD *)a1 + 500) & 0x20) != 0
      && (PrivateWorkerPool = SMKM_STORE_MGR<SM_TRAITS>::SmCompressManagerStart((__int64)a1 + 1264, v14),
          PrivateWorkerPool < 0) )
    {
      v16 = *((_QWORD *)a1 + 252);
      v27 = *((_OWORD *)a1 + 125);
      v28 = v16;
      SMKM_STORE_MGR<SM_TRAITS>::SmCleanup((_SLIST_HEADER *)a1);
      SMKM_STORE_MGR<SM_TRAITS>::SmInitialize((__int64)a1, (__int64)&v27);
      SmTerminateStoreProcess((__int64)a1);
      goto LABEL_51;
    }
    v13 = *((_DWORD *)a1 + 534) | 2;
    *((_DWORD *)a1 + 534) = v13;
  }
  if ( (v13 & 0x10) == 0 )
  {
    v15 = MmStoreChargeResidentAvailableForRead(*((ULONG ***)a1 + 262), 1LL);
    *((_DWORD *)a1 + 534) ^= ((unsigned __int8)*((_DWORD *)a1 + 534) ^ (unsigned __int8)(16 * v15)) & 0x10;
    if ( (v15 & 1) == 0 )
    {
      PrivateWorkerPool = -1073741670;
      goto LABEL_51;
    }
  }
  v17 = *((_DWORD *)a1 + 535);
  if ( v17 )
  {
    if ( a2 != v17 )
    {
      PrivateWorkerPool = -1073741800;
      goto LABEL_51;
    }
  }
  else
  {
    v25 = (a2 >> 8) & 0xFFFF0 | 0x100003;
    v18 = (a2 >> 8) & 0xFFFF0;
    v30[1] = v18 | 0x100002;
    v30[0] = v18 | 0x100005;
    PrivateWorkerPool = SmFpPreAllocate((PEX_SPIN_LOCK)a1 + 720, v30, 3u);
    if ( PrivateWorkerPool < 0 )
    {
      goto LABEL_51;
    }
    PrivateWorkerPool = SmFpPreAllocate((PEX_SPIN_LOCK)a1 + 750, &v25, 1u);
    if ( PrivateWorkerPool < 0 )
    {
      SmFpCleanup((__int64)a1 + 2880);
      memset_0((char *)a1 + 2880, 0, 0x78uLL);
      *((_WORD *)a1 + 1444) = 1;
      *((_QWORD *)a1 + 363) = (char *)a1 + 2896;
      *((_QWORD *)a1 + 362) = (char *)a1 + 2896;
      *((_BYTE *)a1 + 2890) = 6;
      *((_DWORD *)a1 + 723) = 0;
      *((_QWORD *)a1 + 364) = a1;
      goto LABEL_51;
    }
    *((_DWORD *)a1 + 535) = a2;
  }
  v19 = *((_DWORD *)a1 + 534);
  if ( (v19 & 0x20) == 0 )
  {
    PrivateWorkerPool = ExAllocatePrivateWorkerPool((int *)a1 + 552, *((_QWORD *)a1 + 262), v7);
    if ( PrivateWorkerPool < 0 )
    {
      goto LABEL_51;
    }
    v19 = *((_DWORD *)a1 + 534) | 0x20;
    *((_DWORD *)a1 + 534) = v19;
  }
  if ( (v19 & 1) != 0 )
  {
    goto LABEL_50;
  }
  v20 = (*((_DWORD *)a1 + 556) >> 7) & 1 | 2;
  if ( (*((_DWORD *)a1 + 556) & 0xC00) != 0xC00 )
  {
    LOBYTE(v20) = (*((_DWORD *)a1 + 556) & 0x80) != 0;
  }
  PrivateWorkerPool = MmStoreRegister(
                        *((__int64 **)a1 + 262),
                        (*((_DWORD *)a1 + 556) >> 7) & 1,
                        3072LL,
                        *((_QWORD *)a1 + 271),
                        v20);
  if ( PrivateWorkerPool >= 0 )
  {
    v21 = *((_QWORD *)a1 + 262);
    v22 = *((_DWORD *)a1 + 534) | 1;
    *((_DWORD *)a1 + 534) = v22;
    *(_BYTE *)(*(_QWORD *)v21 + 1712LL) = BYTE1(v22) & 1;
    *(_BYTE *)(**((_QWORD **)a1 + 262) + 1713LL) = (*((_DWORD *)a1 + 534) & 0x200) != 0;
LABEL_50:
    PrivateWorkerPool = 0;
  }
LABEL_51:
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)a1 + 269, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)a1 + 269);
  }
  KeAbPostRelease((ULONG_PTR)a1 + 2152);
  KeLeaveCriticalRegion();
  return (unsigned int)PrivateWorkerPool;
}
