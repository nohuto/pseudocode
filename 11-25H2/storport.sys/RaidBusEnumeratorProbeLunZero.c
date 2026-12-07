/*
 * XREFs of RaidBusEnumeratorProbeLunZero
 * Callers:
 *     RaidAdapterEnumerateBus
 *     RaidBusEnumeratorGetLunList
 * Callees:
 *     _guard_dispatch_icall
 *     memset_0
 *     RaidAllocatePool
 *     RaidBusEnumeratorGetUnit
 *     RaidBusEnumeratorIssueSynchronousRequest
 *     RaidBusEnumeratorProcessProbeLunZero
 *     RaidBusEnumeratorReAllocateDataBufferResource
 *     RaidInitializeInquirySrb
 *     RaidPrepareSrbForReuse
 */

NTSTATUS __fastcall RaidBusEnumeratorProbeLunZero(__int64 a1, int a2)
{
  NTSTATUS result; // eax
  unsigned int *v5; // rcx
  __int64 v6; // r15
  char v7; // r12
  _IRP *v8; // rcx
  void *v9; // rsi
  __int64 v10; // rcx
  __int64 v11; // rax
  void *v12; // rcx
  ULONG v13; // ebp
  _DWORD *v14; // rcx
  unsigned __int64 v15; // rsi
  unsigned __int64 v16; // r13
  __int64 v17; // r15
  unsigned int v18; // r8d
  unsigned int v19; // edx
  __int64 v20; // rcx
  unsigned __int64 v21; // rax
  __int64 v22; // r9
  __int64 v23; // rax
  void *v24; // rcx
  _MDL *v25; // rcx
  __int64 v26; // r13
  __int64 v27; // rdi
  KIRQL v28; // r12
  __int64 v29; // rbx
  __int64 (__fastcall *v30)(_QWORD *); // r14
  __int64 (__fastcall *v31)(__int64, unsigned __int64); // r15
  unsigned __int64 v32; // rbp
  _QWORD **v33; // rsi
  _QWORD *i; // rbx
  __int64 v35; // rax
  int v36; // eax
  _QWORD *v37; // rcx
  _QWORD *v38; // rax
  __int64 v39; // rsi
  unsigned int v40; // ebx
  _KINTERRUPT *v41; // rcx
  __int64 v42; // rdx
  _QWORD *v43; // rcx
  PKINTERRUPT *v44; // r14
  void *v45; // rbp
  PVOID v46; // rax
  char *v47; // rax
  __int64 v48; // rax
  void *v49; // rbp
  PVOID Pool2; // rsi
  char *ErrorLogEntry; // rax
  unsigned int v52; // esi
  PVOID Pool; // rax
  PMDL Mdl; // rax
  PIRP Irp; // rax
  _KINTERRUPT *v56; // rcx
  _WORD *v57; // rax
  char *v58; // rax
  ULONG v59; // [rsp+40h] [rbp-C8h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+48h] [rbp-C0h] BYREF
  _BYTE v61[8]; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v62; // [rsp+68h] [rbp-A0h]
  char v63; // [rsp+BCh] [rbp-4Ch]
  char v64; // [rsp+BDh] [rbp-4Bh]
  char v65; // [rsp+110h] [rbp+8h] BYREF
  int v66; // [rsp+118h] [rbp+10h]
  char v67; // [rsp+120h] [rbp+18h]
  char v68; // [rsp+128h] [rbp+20h]

  v66 = a2;
  memset_0(v61, 0, 0x60uLL);
  result = RaidBusEnumeratorGetUnit(a1, a2, (__int64)v61);
  if ( result < 0 )
  {
    return result;
  }
  v65 = 0;
  v59 = 0;
  v67 = 0;
  v68 = 0;
  while ( 1 )
  {
    v5 = *(unsigned int **)(a1 + 24);
    v6 = *(_QWORD *)a1;
    v7 = 1;
    if ( v5 )
    {
      RaidPrepareSrbForReuse(v5);
      goto LABEL_5;
    }
    if ( *(_DWORD *)v6 == 1314275652 )
    {
      v48 = v6 + 274;
    }
    else if ( *(_DWORD *)v6 == 1094997074 )
    {
      v48 = v6 + 482;
    }
    else
    {
      v48 = 98LL;
    }
    v49 = *(void **)(v6 + 8);
    if ( *(_BYTE *)v48 != 1 )
    {
      Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x58uLL, 'rSaR');
      if ( !Pool2 && v49 )
      {
        ErrorLogEntry = (char *)IoAllocateErrorLogEntry(v49, 0x48u);
        if ( ErrorLogEntry )
        {
          *(_QWORD *)(ErrorLogEntry + 4) = 0LL;
          *(_QWORD *)(ErrorLogEntry + 28) = 0LL;
          *(_QWORD *)(ErrorLogEntry + 36) = 0LL;
          *((_DWORD *)ErrorLogEntry + 11) = 0;
          *(_DWORD *)ErrorLogEntry = 0x200000;
          *((_DWORD *)ErrorLogEntry + 6) = 0;
          *((_DWORD *)ErrorLogEntry + 3) = -2147221448;
          *((_DWORD *)ErrorLogEntry + 4) = 10;
          *((_DWORD *)ErrorLogEntry + 5) = -1073741801;
          *((_QWORD *)ErrorLogEntry + 6) = 64LL;
          *((_QWORD *)ErrorLogEntry + 7) = 88LL;
          *((_DWORD *)ErrorLogEntry + 16) = 1918067026;
          *((_DWORD *)ErrorLogEntry + 17) = 0x80000000;
          IoWriteErrorLogEntry(ErrorLogEntry);
        }
        else
        {
          _InterlockedIncrement(&RaidUnloggedErrors);
        }
      }
      goto LABEL_91;
    }
    v57 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0xB8uLL, 'rSaR');
    Pool2 = v57;
    if ( !v57 )
    {
      if ( v49 )
      {
        break;
      }
    }
    if ( v57 )
    {
      *v57 = 8;
      *((_BYTE *)v57 + 2) = 40;
      *((_DWORD *)v57 + 2) = 1397899864;
      *((_DWORD *)v57 + 3) = 1;
      *((_QWORD *)v57 + 2) = 184LL;
      v57[18] = 2;
      *((_DWORD *)v57 + 13) = 128;
      *((_DWORD *)v57 + 14) = 1;
      v57[64] = 1;
      *((_DWORD *)v57 + 33) = 4;
      *((_DWORD *)v57 + 30) = 144;
      *(_QWORD *)(a1 + 24) = v57;
      goto LABEL_5;
    }
LABEL_91:
    *(_QWORD *)(a1 + 24) = Pool2;
    if ( !Pool2 )
    {
      goto LABEL_33;
    }
LABEL_5:
    if ( !*(_QWORD *)(a1 + 32) )
    {
      Pool = RaidAllocatePool(POOL_FLAG_NON_PAGED, 0x12uLL, 0x4E536152u, *(void **)(v6 + 8));
      *(_QWORD *)(a1 + 32) = Pool;
      if ( !Pool )
      {
        goto LABEL_33;
      }
      v7 = 0;
    }
    v8 = *(_IRP **)(a1 + 8);
    if ( v8 )
    {
      IoReuseIrp(v8, STATUS_UNSUCCESSFUL);
    }
    else
    {
      Irp = IoAllocateIrp(1, 0);
      *(_QWORD *)(a1 + 8) = Irp;
      if ( !Irp )
      {
        goto LABEL_33;
      }
    }
    v9 = *(void **)(a1 + 40);
    if ( v9 )
    {
      if ( *(_DWORD *)(a1 + 48) >= 0x24u )
      {
        goto LABEL_10;
      }
      ExFreePoolWithTag(*(PVOID *)(a1 + 40), '21aR');
    }
    *(_DWORD *)(a1 + 48) = 512;
    v45 = *(void **)(v6 + 8);
    v46 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x200uLL, '21aR');
    v9 = v46;
    if ( !v46 && v45 )
    {
      v47 = (char *)IoAllocateErrorLogEntry(v45, 0x48u);
      if ( v47 )
      {
        *(_QWORD *)(v47 + 4) = 0LL;
        *(_QWORD *)(v47 + 28) = 0LL;
        *(_QWORD *)(v47 + 36) = 0LL;
        *((_DWORD *)v47 + 11) = 0;
        *((_DWORD *)v47 + 6) = 0;
        *(_DWORD *)v47 = 0x200000;
        *((_DWORD *)v47 + 3) = -2147221448;
        *((_DWORD *)v47 + 4) = 10;
        *((_DWORD *)v47 + 5) = -1073741801;
        *((_QWORD *)v47 + 6) = 64LL;
        *((_QWORD *)v47 + 7) = 512LL;
        *((_DWORD *)v47 + 16) = 842096978;
        *((_DWORD *)v47 + 17) = 0x80000000;
        IoWriteErrorLogEntry(v47);
      }
      else
      {
        _InterlockedIncrement(&RaidUnloggedErrors);
      }
      *(_QWORD *)(a1 + 40) = 0LL;
LABEL_75:
      *(_DWORD *)(a1 + 48) = 0;
      goto LABEL_33;
    }
    *(_QWORD *)(a1 + 40) = v46;
    if ( !v46 )
    {
      goto LABEL_75;
    }
LABEL_10:
    v10 = *(_QWORD *)(a1 + 16);
    if ( v10 )
    {
      if ( (*(_BYTE *)(v10 + 10) & 0x20) != 0 )
      {
        MmUnmapLockedPages(*(PVOID *)(v10 + 24), *(PMDL *)(a1 + 16));
      }
    }
    else
    {
      Mdl = IoAllocateMdl(v9, *(_DWORD *)(a1 + 48), 0, 0, 0LL);
      *(_QWORD *)(a1 + 16) = Mdl;
      if ( !Mdl )
      {
        goto LABEL_33;
      }
      if ( (Mdl->MdlFlags & 0x20) != 0 )
      {
        MmUnmapLockedPages(Mdl->MappedSystemVa, Mdl);
      }
    }
    v11 = *(_QWORD *)(a1 + 32);
    if ( v11 && v7 )
    {
      *(_OWORD *)v11 = 0LL;
      *(_WORD *)(v11 + 16) = 0;
    }
    v12 = *(void **)(a1 + 40);
    if ( v12 )
    {
      memset_0(v12, 0, *(unsigned int *)(a1 + 48));
    }
    v13 = v59;
    v14 = *(_DWORD **)a1;
    v15 = *(_QWORD *)(a1 + 24);
    v16 = 0LL;
    if ( v59 < 0x24 )
    {
      v13 = 36;
    }
    if ( *v14 == 1314275652 )
    {
      v17 = (__int64)v14 + 274;
    }
    else if ( *v14 == 1094997074 )
    {
      v17 = (__int64)v14 + 482;
    }
    else
    {
      v17 = 98LL;
    }
    RaidInitializeInquirySrb(v15, a2, SBYTE1(v66), SBYTE2(v66), *(_QWORD *)(a1 + 40), v13, *(_BYTE *)v17);
    if ( *(_BYTE *)v17 == 1 )
    {
      *(_DWORD *)(v15 + 24) |= 0x80110u;
      v18 = *(_DWORD *)(v15 + 56);
      v19 = 0;
      *(_QWORD *)(v15 + 104) = 0LL;
      *(_QWORD *)(v15 + 64) = *(_QWORD *)(a1 + 40);
      *(_DWORD *)(v15 + 60) = v13;
      if ( v18 )
      {
        while ( 1 )
        {
          v20 = *(unsigned int *)(v15 + 4LL * v19 + 120);
          if ( (unsigned int)v20 >= 0x80 )
          {
            v21 = *(unsigned int *)(v15 + 16);
            if ( (unsigned int)v20 <= (unsigned int)v21 )
            {
              v22 = v20 + v15;
              if ( *(_DWORD *)(v20 + v15) == 64 && v20 + 40 <= v21 )
              {
                break;
              }
            }
          }
          if ( ++v19 >= v18 )
          {
            goto LABEL_32;
          }
        }
        v16 = v22 + 24;
        *(_QWORD *)(v22 + 16) = *(_QWORD *)(a1 + 32);
        *(_BYTE *)(v22 + 9) = 18;
      }
    }
    else
    {
      v16 = v15 + 72;
      *(_QWORD *)(v15 + 56) = 0LL;
      *(_QWORD *)(v15 + 32) = *(_QWORD *)(a1 + 32);
      *(_BYTE *)(v15 + 11) = 18;
      v23 = *(_QWORD *)(a1 + 40);
      *(_DWORD *)(v15 + 12) |= 0x80110u;
      *(_QWORD *)(v15 + 24) = v23;
      *(_DWORD *)(v15 + 16) = v13;
    }
LABEL_32:
    *(_BYTE *)(v16 + 1) &= ~1u;
    *(_BYTE *)(v16 + 2) = 0;
    if ( (int)RaidBusEnumeratorIssueSynchronousRequest((__int64 *)a1, (__int64)v61, a1 + 8, v15) < 0 )
    {
      goto LABEL_33;
    }
    RaidBusEnumeratorProcessProbeLunZero(a1, v15, (__int64)v61, &v65, (__int64)&v59);
    if ( !v65 || v67 || (int)RaidBusEnumeratorReAllocateDataBufferResource((__int64 *)a1, a1 + 8, v59) < 0 )
    {
      goto LABEL_33;
    }
    v68 = 1;
    v67 = 1;
  }
  v58 = (char *)IoAllocateErrorLogEntry(v49, 0x48u);
  if ( v58 )
  {
    *(_QWORD *)(v58 + 4) = 0LL;
    *(_QWORD *)(v58 + 28) = 0LL;
    *(_QWORD *)(v58 + 36) = 0LL;
    *((_DWORD *)v58 + 11) = 0;
    *(_DWORD *)v58 = 0x200000;
    *((_DWORD *)v58 + 6) = 0;
    *((_DWORD *)v58 + 3) = -2147221448;
    *((_DWORD *)v58 + 4) = 10;
    *((_DWORD *)v58 + 5) = -1073741801;
    *((_QWORD *)v58 + 6) = 64LL;
    *((_QWORD *)v58 + 7) = 184LL;
    *((_DWORD *)v58 + 16) = 1918067026;
    *((_DWORD *)v58 + 17) = 0x80000000;
    IoWriteErrorLogEntry(v58);
    *(_QWORD *)(a1 + 24) = 0LL;
  }
  else
  {
    _InterlockedIncrement(&RaidUnloggedErrors);
    *(_QWORD *)(a1 + 24) = 0LL;
  }
LABEL_33:
  if ( v68 )
  {
    v24 = *(void **)(a1 + 40);
    if ( v24 )
    {
      ExFreePoolWithTag(v24, '21aR');
      *(_QWORD *)(a1 + 40) = 0LL;
      *(_DWORD *)(a1 + 48) = 0;
    }
    v25 = *(_MDL **)(a1 + 16);
    if ( v25 )
    {
      IoFreeMdl(v25);
      *(_QWORD *)(a1 + 16) = 0LL;
    }
  }
  v26 = v62;
  v27 = *(_QWORD *)a1;
  if ( v63 )
  {
    v28 = 0;
    memset(&LockHandle, 0, sizeof(LockHandle));
    if ( *(_BYTE *)(v27 + 4369) )
    {
      v29 = *(_QWORD *)(v27 + 4352);
      v28 = KeAcquireInterruptSpinLock(*(PKINTERRUPT *)(v29 + 24));
      if ( *(_DWORD *)(v27 + 4336) == 2 && *(_DWORD *)(v29 + 4) > 1u )
      {
        v52 = 1;
        do
        {
          KeAcquireInterruptSpinLock(*(PKINTERRUPT *)(v29 + 48LL * v52++ + 24));
        }
        while ( v52 < *(_DWORD *)(v29 + 4) );
      }
    }
    else
    {
      v56 = *(_KINTERRUPT **)(v27 + 848);
      if ( v56 )
      {
        v28 = KeAcquireInterruptSpinLock(v56);
      }
    }
    v30 = *(__int64 (__fastcall **)(_QWORD *))(v27 + 192);
    v31 = *(__int64 (__fastcall **)(__int64, unsigned __int64))(v27 + 200);
    v32 = (unsigned __int8)BYTE2(*(_DWORD *)(v26 + 104)) | ((((unsigned __int64)(unsigned __int8)*(_DWORD *)(v26 + 104) << 8) | (unsigned __int8)BYTE1(*(_DWORD *)(v26 + 104))) << 8);
    v33 = (_QWORD **)(*(_QWORD *)(v27 + 184)
                    + 16LL
                    * ((*(unsigned int (__fastcall **)(unsigned __int64))(v27 + 208))(v32) % *(_DWORD *)(v27 + 172)));
    for ( i = *v33; ; i = (_QWORD *)*i )
    {
      if ( i == v33 )
      {
        goto LABEL_48;
      }
      v35 = v30(i);
      v36 = v31(v35, v32);
      if ( !v36 )
      {
        break;
      }
      if ( v36 < 0 )
      {
        goto LABEL_48;
      }
    }
    v37 = (_QWORD *)*i;
    if ( *(_QWORD **)(*i + 8LL) != i )
    {
      goto LABEL_101;
    }
    v38 = (_QWORD *)i[1];
    if ( (_QWORD *)*v38 != i )
    {
      goto LABEL_101;
    }
    *v38 = v37;
    v37[1] = v38;
    --*(_DWORD *)(v27 + 168);
LABEL_48:
    if ( *(_BYTE *)(v27 + 4369) )
    {
      v39 = *(_QWORD *)(v27 + 4352);
      if ( *(_DWORD *)(v27 + 4336) == 2 )
      {
        v40 = *(_DWORD *)(v39 + 4) - 1;
        if ( *(_DWORD *)(v39 + 4) != 1 )
        {
          v44 = (PKINTERRUPT *)(v39 + 48LL * v40 + 24);
          do
          {
            KeReleaseInterruptSpinLock(*v44, *(_BYTE *)v39);
            v44 -= 6;
            --v40;
          }
          while ( v40 );
        }
      }
      v41 = *(_KINTERRUPT **)(v39 + 24);
LABEL_52:
      KeReleaseInterruptSpinLock(v41, v28);
    }
    else
    {
      v41 = *(_KINTERRUPT **)(v27 + 848);
      if ( v41 )
      {
        goto LABEL_52;
      }
    }
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v27 + 136), &LockHandle);
    v42 = *(_QWORD *)(v26 + 64);
    if ( *(_QWORD *)(v42 + 8) != v26 + 64 || (v43 = *(_QWORD **)(v26 + 72), *v43 != v26 + 64) )
    {
LABEL_101:
      __fastfail(3u);
    }
    *v43 = v42;
    *(_QWORD *)(v42 + 8) = v43;
    --*(_DWORD *)(v27 + 160);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    KeCancelTimer((PKTIMER)(v26 + 1184));
    *(_DWORD *)(v62 + 744) = 0;
  }
  result = STATUS_NO_SUCH_DEVICE;
  if ( v64 )
  {
    return 0;
  }
  return result;
}
