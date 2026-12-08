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

char __fastcall IopCopyCompleteReadIrp(__int64 *a1, ULONG_PTR a2, unsigned int a3)
{
  __int64 v3; // rbp
  char v4; // di
  int v6; // eax
  struct _MDL *v7; // rcx
  __int64 v8; // r15
  char v9; // r12
  __int64 v10; // r14
  __int64 v11; // rsi
  KIRQL v12; // al
  int v13; // edx
  unsigned __int8 CurrentIrql; // bl
  KIRQL v15; // al
  __int64 v16; // rdx
  KIRQL v17; // r13
  __int64 *v18; // r8
  __int64 **v19; // rax
  __int64 v20; // r9
  __int64 v21; // rbp
  unsigned int v22; // ebx
  unsigned int v23; // r8d
  __int64 v24; // rax
  __int64 v25; // rcx
  char v26; // al
  __int64 v27; // rcx
  int v29; // [rsp+40h] [rbp-58h]
  ULONG_PTR v31; // [rsp+A8h] [rbp+10h] BYREF
  unsigned int v32; // [rsp+B0h] [rbp+18h]
  char v33; // [rsp+B8h] [rbp+20h]

  v32 = a3;
  v31 = a2;
  v3 = *a1;
  v4 = 0;
  v6 = *(_DWORD *)(*a1 + 48);
  v7 = *(struct _MDL **)(*a1 + 8);
  v8 = *(unsigned int *)(v3 + 56);
  v9 = *(_BYTE *)(v3 + 68);
  v10 = *(_QWORD *)(v3 + 152);
  v11 = *(_QWORD *)(v3 + 112);
  v29 = v6;
  v33 = *(_BYTE *)(v3 + 65);
  if ( v7 )
  {
    IopUnlockAndFreeMdl(v7);
    *(_QWORD *)(v3 + 8) = 0LL;
  }
  if ( (unsigned int)Feature_1042264378__private_IsEnabledDeviceUsageNoInline() )
  {
    IopProcessBufferedIoCompletion((IRP *)v3);
  }
  if ( v10 )
  {
    v12 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v10 + 1560));
    KeReleaseSpinLock((PKSPIN_LOCK)(v10 + 1560), v12);
  }
  if ( (struct _KTHREAD *)v10 != KeGetCurrentThread()
    || KeAreAllApcsDisabled()
    || KeGetCurrentThread()->ApcStateIndex == 1 )
  {
    if ( !v9 )
    {
      KeInitializeApc(
        v3 + 120,
        (struct _KTHREAD *)v10,
        *(char *)(v3 + 70),
        (__int64)IopCopyCompleteReadRequest,
        (__int64)IopCopyAbortCopyReadRequest,
        0LL,
        0,
        0LL);
      KeInsertQueueApc(v3 + 120, v31, 0LL, a3);
      goto LABEL_28;
    }
LABEL_17:
    v15 = KeAcquireQueuedSpinLock(0xBuLL);
    v16 = IopDeadIrps;
    v17 = v15;
    if ( (__int64 *)IopDeadIrps == &IopDeadIrps )
    {
LABEL_20:
      if ( v10 )
      {
        KeInitializeApc(
          v3 + 120,
          (struct _KTHREAD *)v10,
          *(char *)(v3 + 70),
          (__int64)IopCopyCompleteReadRequest,
          (__int64)IopCopyAbortCopyReadRequest,
          0LL,
          0,
          0LL);
        KeInsertQueueApc(v3 + 120, v31, 0LL, v32);
        KeReleaseQueuedSpinLock(0xBuLL, v17);
        goto LABEL_28;
      }
    }
    else
    {
      while ( 1 )
      {
        v18 = *(__int64 **)v16;
        if ( v16 - 32 == v3 )
        {
          break;
        }
        v16 = *(_QWORD *)v16;
        if ( v18 == &IopDeadIrps )
        {
          goto LABEL_20;
        }
      }
      if ( v18[1] != v16 || (v19 = *(__int64 ***)(v16 + 8), *v19 != (__int64 *)v16) )
      {
        __fastfail(3u);
      }
      *v19 = v18;
      v18[1] = (__int64)v19;
      *(_QWORD *)(v16 + 8) = v16;
      *(_QWORD *)v16 = v16;
      ObfDereferenceObjectWithTag((PVOID)v10, 'tlfD');
    }
    KeReleaseQueuedSpinLock(0xBuLL, v17);
    IopDropIrp((PIRP)v3, v31);
    goto LABEL_28;
  }
  if ( v9 )
  {
    goto LABEL_17;
  }
  CurrentIrql = KeGetCurrentIrql();
  __writecr8(1uLL);
  if ( KiIrqlFlags )
  {
    LOBYTE(v13) = 1;
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v13);
  }
  IopCopyCompleteReadRequest(v3 + 120, 0LL, 0LL, &v31, 0LL);
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
  }
  __writecr8(CurrentIrql);
LABEL_28:
  if ( v29 < 0 || v9 )
  {
    v24 = *(_QWORD *)(v11 - 48);
    v25 = *(_QWORD *)(v24 + 88);
    if ( (v25 & 1) != 0 )
    {
      *(_BYTE *)(v24 + 71) |= 0x10u;
      *(_QWORD *)(v24 + 88) = v25 & 0xFFFFFFFFFFFFFFFEuLL;
    }
    v26 = v33;
    *(_DWORD *)(*(_QWORD *)(v11 - 48) + 48LL) = v29;
    *(_BYTE *)(*(_QWORD *)(v11 - 48) + 65LL) = v26;
    v27 = *(_QWORD *)(v11 - 48);
    *a1 = v27;
    IopFreeIrpExtension(v27, 9, 1);
  }
  else
  {
    v20 = *(_QWORD *)(v11 - 48);
    v21 = *(_QWORD *)(v20 + 184);
    if ( (*(_DWORD *)(*(_QWORD *)(v11 - 32) + 80LL) & 8) != 0 )
    {
      v22 = *(_DWORD *)(v21 - 64);
      v23 = *(unsigned __int16 *)(*(_QWORD *)(v11 - 40) + 304LL);
      if ( !(_WORD)v23 )
      {
        v23 = 4096;
      }
      if ( v23 + v22 - 1 - (v23 + v22 - 1) % v23 < v22 )
      {
        v22 = v23 + v22 - 1 - (v23 + v22 - 1) % v23;
      }
      if ( (unsigned int)v8 < v22 )
      {
        memset_0((void *)(*(_QWORD *)(v20 + 112) + v8), 0, v22 - (unsigned int)v8);
      }
    }
    else
    {
      v22 = v8;
    }
    *(_DWORD *)(v21 - 64) = v22;
    *(_QWORD *)(v11 - 64) = IopQueueCopyWrite;
    *(_QWORD *)(v11 - 56) = v11 - 48;
    *(_QWORD *)(v11 - 80) = 0LL;
    ExQueueWorkItem((PWORK_QUEUE_ITEM)(v11 - 80), CriticalWorkQueue);
    return 1;
  }
  return v4;
}
