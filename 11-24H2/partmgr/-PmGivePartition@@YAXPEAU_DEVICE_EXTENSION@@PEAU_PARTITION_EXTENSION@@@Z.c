/*
 * XREFs of ?PmGivePartition@@YAXPEAU_DEVICE_EXTENSION@@PEAU_PARTITION_EXTENSION@@@Z @ 0x14000DC34
 * Callers:
 *     ?PmNotificationWorkItem@@YAXPEAU_DEVICE_OBJECT@@PEAX@Z @ 0x14000DF40 (-PmNotificationWorkItem@@YAXPEAU_DEVICE_OBJECT@@PEAX@Z.c)
 * Callees:
 *     PartitionLength @ 0x1400048C0 (PartitionLength.c)
 *     PmDecrementPendingPartitionsCount @ 0x14000BA80 (PmDecrementPendingPartitionsCount.c)
 *     memset @ 0x140012BC0 (memset.c)
 */

void __fastcall PmGivePartition(struct _DEVICE_EXTENSION *a1, struct _PARTITION_EXTENSION *a2)
{
  unsigned int v4; // edi
  __int64 v5; // rbx
  __int64 *v6; // r15
  __int64 *v7; // rax
  volatile signed __int32 *v8; // r12
  KSPIN_LOCK *v9; // rbx
  KSPIN_LOCK *v10; // r13
  __int128 v11; // xmm1
  __int128 v12; // xmm0
  __int128 v13; // xmm1
  __int128 v14; // xmm0
  __int128 v15; // xmm1
  __int128 v16; // xmm0
  __int128 v17; // xmm1
  __int128 v18; // xmm0
  KIRQL v19; // r9
  __int64 v20; // rax
  __int64 v21; // rbx
  _DEVICE_OBJECT *v22; // rcx
  __int64 v23; // rax
  int v24; // eax
  char v25; // cl
  KIRQL v26; // al
  _IRP *v27; // rcx
  __int64 v28; // rax
  __int64 v29; // rbx
  _DEVICE_OBJECT *v30; // rcx
  __int64 v31; // rax
  int v32; // ecx
  __int64 v33; // [rsp+20h] [rbp-89h] BYREF
  __int128 v34; // [rsp+28h] [rbp-81h]
  _OWORD v35[12]; // [rsp+40h] [rbp-69h] BYREF
  __int64 *v36; // [rsp+118h] [rbp+6Fh]

  v4 = 0;
  v5 = *((_QWORD *)PmControlObject + 8);
  memset(v35, 0, 0x90uLL);
  v33 = 0LL;
  v34 = 0LL;
  if ( !*((_BYTE *)a1 + 604) || *(_BYTE *)(v5 + 168) )
  {
    v6 = (__int64 *)((char *)a2 + 8);
    *(_DWORD *)(*((_QWORD *)a2 + 1) + 52LL) |= *(_DWORD *)(*((_QWORD *)a1 + 1) + 52LL) & 0x40001;
  }
  else
  {
    v6 = (__int64 *)((char *)a2 + 8);
  }
  v7 = (__int64 *)(v5 + 72);
  v8 = *(volatile signed __int32 **)(v5 + 72);
  v9 = (KSPIN_LOCK *)((char *)a1 + 112);
  v10 = (KSPIN_LOCK *)((char *)a1 + 112);
  v36 = v7;
  while ( v8 != (volatile signed __int32 *)v7 )
  {
    KeAcquireSpinLockRaiseToDpc(v9);
    v11 = *(_OWORD *)((char *)a2 + 184);
    v35[0] = *(_OWORD *)((char *)a2 + 168);
    v12 = *(_OWORD *)((char *)a2 + 200);
    v35[1] = v11;
    v13 = *(_OWORD *)((char *)a2 + 216);
    v35[2] = v12;
    v14 = *(_OWORD *)((char *)a2 + 232);
    v35[3] = v13;
    v15 = *(_OWORD *)((char *)a2 + 248);
    v35[4] = v14;
    v16 = *(_OWORD *)((char *)a2 + 264);
    v35[5] = v15;
    v17 = *(_OWORD *)((char *)a2 + 280);
    v35[6] = v16;
    v18 = *(_OWORD *)((char *)a2 + 296);
    v35[7] = v17;
    v35[8] = v18;
    *(_QWORD *)&v35[1] = PartitionLength((__int64)a2, 1);
    v6 = (__int64 *)((char *)a2 + 8);
    v33 = *((_QWORD *)a2 + 1);
    *(_QWORD *)&v34 = *((_QWORD *)a1 + 3);
    *((_QWORD *)&v34 + 1) = v35;
    KeReleaseSpinLock(v9, v19);
    IoReuseIrp(*((PIRP *)a1 + 107), -1073741637);
    v20 = *((_QWORD *)a1 + 107);
    --*(_BYTE *)(v20 + 67);
    *(_QWORD *)(v20 + 184) -= 72LL;
    v21 = *((_QWORD *)a1 + 107);
    v22 = (_DEVICE_OBJECT *)*((_QWORD *)v8 + 5);
    v23 = *(_QWORD *)(v21 + 184);
    *(_BYTE *)v23 = 15;
    *(_QWORD *)(v21 + 24) = &v33;
    *(_DWORD *)(v23 + 8) = 1;
    *(_DWORD *)(v23 + 16) = 24;
    *(_DWORD *)(v23 + 24) = 7733248;
    IoForwardIrpSynchronously(v22, (PIRP)v21);
    v24 = *(_DWORD *)(v21 + 56);
    if ( *(int *)(v21 + 48) >= 0 )
    {
      _InterlockedIncrement(v8 + 8);
      *((_QWORD *)a2 + 14) = v8;
      if ( v24 != 1 || (v10 = (KSPIN_LOCK *)((char *)a1 + 112), !(_BYTE)v33) )
      {
        v25 = 1;
        v10 = (KSPIN_LOCK *)((char *)a1 + 112);
        goto LABEL_13;
      }
      break;
    }
    v8 = *(volatile signed __int32 **)v8;
    v9 = (KSPIN_LOCK *)((char *)a1 + 112);
    v7 = v36;
  }
  v25 = 0;
LABEL_13:
  if ( *((_QWORD *)a2 + 14) && !v25
    || (v26 = KeAcquireSpinLockRaiseToDpc(v10),
        *((_DWORD *)a2 + 10) &= ~2u,
        KeReleaseSpinLock(v10, v26),
        PmDecrementPendingPartitionsCount((__int64)a1, 1),
        *((_QWORD *)a2 + 14)) )
  {
    v27 = (_IRP *)*((_QWORD *)a1 + 107);
    v33 = *v6;
    *(_QWORD *)&v34 = *((_QWORD *)a1 + 3);
    IoReuseIrp(v27, -1073741637);
    v28 = *((_QWORD *)a1 + 107);
    --*(_BYTE *)(v28 + 67);
    *(_QWORD *)(v28 + 184) -= 72LL;
    v29 = *((_QWORD *)a1 + 107);
    v30 = *(_DEVICE_OBJECT **)(*((_QWORD *)a2 + 14) + 40LL);
    v31 = *(_QWORD *)(v29 + 184);
    *(_BYTE *)v31 = 15;
    *(_QWORD *)(v29 + 24) = &v33;
    *(_DWORD *)(v31 + 8) = 0;
    *(_DWORD *)(v31 + 16) = 24;
    *(_DWORD *)(v31 + 24) = 7733296;
    IoForwardIrpSynchronously(v30, (PIRP)v29);
    if ( *(int *)(v29 + 48) < 0 )
    {
      v4 = 2;
    }
    else
    {
      v32 = *((_DWORD *)a1 + 163);
      LOBYTE(v4) = v32 == 0;
      *((_DWORD *)a1 + 163) = v32 + 1;
      *((_DWORD *)a2 + 26) = 1;
    }
    _InterlockedAdd((volatile signed __int32 *)a1 + 162, v4);
  }
}
