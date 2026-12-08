/*
 * XREFs of IopCopyCompleteReadIrp
 * Callers:
 *     <none>
 * Callees:
 *     ExQueueWorkItem
 *     Feature_1042264378__private_IsEnabledDeviceUsageNoInline
 *     IopCopyCompleteReadRequest
 *     IopDropIrp
 *     IopFreeIrpExtension
 *     IopProcessBufferedIoCompletion
 *     IopUnlockAndFreeMdl
 *     KeAcquireQueuedSpinLock
 *     KeAcquireSpinLockRaiseToDpc
 *     KeAreAllApcsDisabled
 *     KeInitializeApc
 *     KeInsertQueueApc
 *     KeReleaseQueuedSpinLock
 *     KeReleaseSpinLock
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     memset_0
 *     ObfDereferenceObjectWithTag
 */

char __fastcall IopCopyCompleteReadIrp(__int64 *a1, ULONG_PTR a2, int a3)
{
  __int64 v3; // rbp
  char v4; // di
  int v5; // eax
  struct _MDL *v6; // rcx
  __int64 v7; // r15
  char v8; // r12
  __int64 v9; // r14
  __int64 v10; // rsi
  KIRQL v11; // al
  int v12; // edx
  unsigned __int8 CurrentIrql; // bl
  KIRQL v14; // al
  __int64 v15; // rdx
  KIRQL v16; // r13
  __int64 *v17; // r8
  __int64 **v18; // rax
  __int64 v19; // r9
  __int64 v20; // rbp
  unsigned int v21; // ebx
  unsigned int v22; // r8d
  __int64 v23; // rax
  __int64 v24; // rcx
  char v25; // al
  __int64 v26; // rcx
  int v28; // [rsp+40h] [rbp-58h]
  ULONG_PTR v30; // [rsp+A8h] [rbp+10h] BYREF
  int v31; // [rsp+B0h] [rbp+18h]
  char v32; // [rsp+B8h] [rbp+20h]

  v31 = a3;
  v30 = a2;
  v3 = *a1;
  v4 = 0;
  v5 = *(_DWORD *)(*a1 + 48);
  v6 = *(struct _MDL **)(*a1 + 8);
  v7 = *(unsigned int *)(v3 + 56);
  v8 = *(_BYTE *)(v3 + 68);
  v9 = *(_QWORD *)(v3 + 152);
  v10 = *(_QWORD *)(v3 + 112);
  v28 = v5;
  v32 = *(_BYTE *)(v3 + 65);
  if ( v6 )
  {
    IopUnlockAndFreeMdl(v6);
    *(_QWORD *)(v3 + 8) = 0LL;
  }
  if ( (unsigned int)Feature_1042264378__private_IsEnabledDeviceUsageNoInline() )
  {
    IopProcessBufferedIoCompletion((IRP *)v3);
  }
  if ( v9 )
  {
    v11 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v9 + 1560));
    KeReleaseSpinLock((PKSPIN_LOCK)(v9 + 1560), v11);
  }
  if ( (struct _KTHREAD *)v9 != KeGetCurrentThread()
    || KeAreAllApcsDisabled()
    || KeGetCurrentThread()->ApcStateIndex == 1 )
  {
    if ( !v8 )
    {
      KeInitializeApc(
        v3 + 120,
        (struct _KTHREAD *)v9,
        *(char *)(v3 + 70),
        (__int64)IopCopyCompleteReadRequest,
        (__int64)IopCopyAbortCopyReadRequest,
        0LL,
        0,
        0LL);
      KeInsertQueueApc(v3 + 120, v30, 0LL);
      goto LABEL_28;
    }
LABEL_17:
    v14 = KeAcquireQueuedSpinLock(0xBuLL);
    v15 = IopDeadIrps;
    v16 = v14;
    if ( (__int64 *)IopDeadIrps == &IopDeadIrps )
    {
LABEL_20:
      if ( v9 )
      {
        KeInitializeApc(
          v3 + 120,
          (struct _KTHREAD *)v9,
          *(char *)(v3 + 70),
          (__int64)IopCopyCompleteReadRequest,
          (__int64)IopCopyAbortCopyReadRequest,
          0LL,
          0,
          0LL);
        KeInsertQueueApc(v3 + 120, v30, 0LL);
        KeReleaseQueuedSpinLock(0xBuLL, v16);
        goto LABEL_28;
      }
    }
    else
    {
      while ( 1 )
      {
        v17 = *(__int64 **)v15;
        if ( v15 - 32 == v3 )
        {
          break;
        }
        v15 = *(_QWORD *)v15;
        if ( v17 == &IopDeadIrps )
        {
          goto LABEL_20;
        }
      }
      if ( v17[1] != v15 || (v18 = *(__int64 ***)(v15 + 8), *v18 != (__int64 *)v15) )
      {
        __fastfail(3u);
      }
      *v18 = v17;
      v17[1] = (__int64)v18;
      *(_QWORD *)(v15 + 8) = v15;
      *(_QWORD *)v15 = v15;
      ObfDereferenceObjectWithTag((PVOID)v9, 'tlfD');
    }
    KeReleaseQueuedSpinLock(0xBuLL, v16);
    IopDropIrp((PIRP)v3, v30);
    goto LABEL_28;
  }
  if ( v8 )
  {
    goto LABEL_17;
  }
  CurrentIrql = KeGetCurrentIrql();
  __writecr8(1uLL);
  if ( KiIrqlFlags )
  {
    LOBYTE(v12) = 1;
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v12);
  }
  IopCopyCompleteReadRequest(v3 + 120, 0LL, 0LL, &v30, 0LL);
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
  }
  __writecr8(CurrentIrql);
LABEL_28:
  if ( v28 < 0 || v8 )
  {
    v23 = *(_QWORD *)(v10 - 48);
    v24 = *(_QWORD *)(v23 + 88);
    if ( (v24 & 1) != 0 )
    {
      *(_BYTE *)(v23 + 71) |= 0x10u;
      *(_QWORD *)(v23 + 88) = v24 & 0xFFFFFFFFFFFFFFFEuLL;
    }
    v25 = v32;
    *(_DWORD *)(*(_QWORD *)(v10 - 48) + 48LL) = v28;
    *(_BYTE *)(*(_QWORD *)(v10 - 48) + 65LL) = v25;
    v26 = *(_QWORD *)(v10 - 48);
    *a1 = v26;
    IopFreeIrpExtension(v26, 9, 1);
  }
  else
  {
    v19 = *(_QWORD *)(v10 - 48);
    v20 = *(_QWORD *)(v19 + 184);
    if ( (*(_DWORD *)(*(_QWORD *)(v10 - 32) + 80LL) & 8) != 0 )
    {
      v21 = *(_DWORD *)(v20 - 64);
      v22 = *(unsigned __int16 *)(*(_QWORD *)(v10 - 40) + 304LL);
      if ( !(_WORD)v22 )
      {
        v22 = 4096;
      }
      if ( v22 + v21 - 1 - (v22 + v21 - 1) % v22 < v21 )
      {
        v21 = v22 + v21 - 1 - (v22 + v21 - 1) % v22;
      }
      if ( (unsigned int)v7 < v21 )
      {
        memset_0((void *)(*(_QWORD *)(v19 + 112) + v7), 0, v21 - (unsigned int)v7);
      }
    }
    else
    {
      v21 = v7;
    }
    *(_DWORD *)(v20 - 64) = v21;
    *(_QWORD *)(v10 - 64) = IopQueueCopyWrite;
    *(_QWORD *)(v10 - 56) = v10 - 48;
    *(_QWORD *)(v10 - 80) = 0LL;
    ExQueueWorkItem((PWORK_QUEUE_ITEM)(v10 - 80), CriticalWorkQueue);
    return 1;
  }
  return v4;
}
