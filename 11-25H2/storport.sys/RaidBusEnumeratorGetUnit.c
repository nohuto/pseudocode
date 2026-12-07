/*
 * XREFs of RaidBusEnumeratorGetUnit
 * Callers:
 *     RaidAdapterEnumerateBus
 *     RaidBusEnumeratorGetLunList
 *     RaidBusEnumeratorProbeLunZero
 *     RaidBusEnumeratorVisitUnit
 *     StorAdapterNVMeEnumerateZNS
 * Callees:
 *     _guard_dispatch_icall
 *     McTemplateK0zquuuqqqt_EtwWriteTransfer
 *     memset_0
 *     RaidAdapterAcquireInterruptLock
 *     RaidAdapterFindUnitAtDirql
 *     RaidAdapterReleaseInterruptLock
 *     RaidCreateUnit
 *     RaidPrepareSrbForReuse
 *     RaUnitUnlockForwardIo
 */

NTSTATUS __fastcall RaidBusEnumeratorGetUnit(__int64 a1, int a2, __int64 a3)
{
  __int64 v3; // rbp
  unsigned int *v5; // rcx
  char v8; // r12
  _IRP *v9; // rcx
  void *v10; // rsi
  __int64 v11; // rcx
  __int64 v12; // rax
  void *v13; // rcx
  __int64 v14; // r14
  KIRQL CurrentIrql; // al
  __int64 *v16; // r12
  __int64 **v17; // r14
  __int64 *i; // rsi
  _QWORD *UnitAtDirql; // rbp
  _QWORD *v20; // rax
  __int64 v21; // rsi
  __int64 v22; // r9
  __int64 v23; // rax
  __int64 v24; // rcx
  __int64 v25; // rdx
  __int64 v26; // r8
  __int64 v27; // rax
  _QWORD *v28; // rcx
  _QWORD *v29; // rdx
  KIRQL v30; // al
  __int64 (__fastcall *v31)(__int64, __int64); // rcx
  __int64 *v32; // r14
  unsigned int (__fastcall *v33)(__int64); // rbx
  __int64 v34; // rax
  __int64 v35; // rdi
  _QWORD *k; // r12
  __int64 **v37; // rax
  __int64 v38; // rdi
  unsigned int v39; // ebx
  _KINTERRUPT *v40; // rcx
  NTSTATUS result; // eax
  void *v42; // rbp
  PVOID v43; // rax
  char *v44; // rax
  __int64 v45; // rsi
  __int64 *v46; // r14
  __int64 **v47; // rsi
  __int64 *j; // r8
  PKINTERRUPT *v49; // rsi
  __int64 v50; // rbx
  __int64 v51; // rax
  int v52; // eax
  __int64 v53; // rax
  void *v54; // r14
  PVOID v55; // rsi
  char *v56; // rax
  void *v57; // r14
  PVOID v58; // rax
  char *v59; // rax
  PMDL Mdl; // rax
  PIRP Irp; // rax
  _WORD *Pool2; // rax
  char *ErrorLogEntry; // rax
  KIRQL v64; // si
  __int64 (__fastcall *v65)(__int64, __int64); // [rsp+60h] [rbp-58h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+68h] [rbp-50h] BYREF
  _QWORD *v67; // [rsp+C0h] [rbp+8h] BYREF
  int v68; // [rsp+C8h] [rbp+10h]
  __int64 (__fastcall *v69)(_QWORD *); // [rsp+D8h] [rbp+20h]

  v68 = a2;
  v3 = *(_QWORD *)a1;
  v5 = *(unsigned int **)(a1 + 24);
  v8 = 1;
  if ( v5 )
  {
    RaidPrepareSrbForReuse(v5);
    goto LABEL_3;
  }
  if ( *(_DWORD *)v3 == 1314275652 )
  {
    v53 = v3 + 274;
  }
  else if ( *(_DWORD *)v3 == 1094997074 )
  {
    v53 = v3 + 482;
  }
  else
  {
    v53 = 98LL;
  }
  v54 = *(void **)(v3 + 8);
  if ( *(_BYTE *)v53 == 1 )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0xB8uLL, 'rSaR');
    v55 = Pool2;
    if ( !Pool2 && v54 )
    {
      ErrorLogEntry = (char *)IoAllocateErrorLogEntry(v54, 0x48u);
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
        *((_QWORD *)ErrorLogEntry + 7) = 184LL;
        *((_DWORD *)ErrorLogEntry + 16) = 1918067026;
        *((_DWORD *)ErrorLogEntry + 17) = 0x80000000;
        IoWriteErrorLogEntry(ErrorLogEntry);
        result = STATUS_NO_MEMORY;
        *(_QWORD *)(a1 + 24) = 0LL;
      }
      else
      {
        _InterlockedIncrement(&RaidUnloggedErrors);
        *(_QWORD *)(a1 + 24) = 0LL;
        return STATUS_NO_MEMORY;
      }
      return result;
    }
    if ( Pool2 )
    {
      *Pool2 = 8;
      *((_DWORD *)Pool2 + 3) = 1;
      *((_DWORD *)Pool2 + 14) = 1;
      *((_BYTE *)Pool2 + 2) = 40;
      *((_DWORD *)Pool2 + 2) = 1397899864;
      *((_QWORD *)Pool2 + 2) = 184LL;
      Pool2[18] = 2;
      *((_DWORD *)Pool2 + 13) = 128;
      Pool2[64] = 1;
      *((_DWORD *)Pool2 + 33) = 4;
      *((_DWORD *)Pool2 + 30) = 144;
      *(_QWORD *)(a1 + 24) = Pool2;
      goto LABEL_3;
    }
  }
  else
  {
    v55 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x58uLL, 'rSaR');
    if ( !v55 && v54 )
    {
      v56 = (char *)IoAllocateErrorLogEntry(v54, 0x48u);
      if ( v56 )
      {
        *(_QWORD *)(v56 + 4) = 0LL;
        *(_QWORD *)(v56 + 28) = 0LL;
        *(_QWORD *)(v56 + 36) = 0LL;
        *((_DWORD *)v56 + 11) = 0;
        *(_DWORD *)v56 = 0x200000;
        *((_DWORD *)v56 + 6) = 0;
        *((_DWORD *)v56 + 3) = -2147221448;
        *((_DWORD *)v56 + 4) = 10;
        *((_DWORD *)v56 + 5) = -1073741801;
        *((_QWORD *)v56 + 6) = 64LL;
        *((_QWORD *)v56 + 7) = 88LL;
        *((_DWORD *)v56 + 16) = 1918067026;
        *((_DWORD *)v56 + 17) = 0x80000000;
        IoWriteErrorLogEntry(v56);
      }
      else
      {
        _InterlockedIncrement(&RaidUnloggedErrors);
      }
    }
  }
  *(_QWORD *)(a1 + 24) = v55;
  if ( !v55 )
  {
    return STATUS_NO_MEMORY;
  }
LABEL_3:
  if ( !*(_QWORD *)(a1 + 32) )
  {
    v57 = *(void **)(v3 + 8);
    v58 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x12uLL, 'NSaR');
    if ( !v58 && v57 )
    {
      v59 = (char *)IoAllocateErrorLogEntry(v57, 0x48u);
      if ( v59 )
      {
        *(_QWORD *)(v59 + 4) = 0LL;
        *(_QWORD *)(v59 + 28) = 0LL;
        *(_QWORD *)(v59 + 36) = 0LL;
        *((_DWORD *)v59 + 11) = 0;
        *(_DWORD *)v59 = 0x200000;
        *((_DWORD *)v59 + 6) = 0;
        *((_DWORD *)v59 + 3) = -2147221448;
        *((_DWORD *)v59 + 4) = 10;
        *((_DWORD *)v59 + 5) = -1073741801;
        *((_QWORD *)v59 + 6) = 64LL;
        *((_QWORD *)v59 + 7) = 18LL;
        *((_DWORD *)v59 + 16) = 1314087250;
        *((_DWORD *)v59 + 17) = 0x80000000;
        IoWriteErrorLogEntry(v59);
        result = STATUS_NO_MEMORY;
        *(_QWORD *)(a1 + 32) = 0LL;
      }
      else
      {
        _InterlockedIncrement(&RaidUnloggedErrors);
        *(_QWORD *)(a1 + 32) = 0LL;
        return STATUS_NO_MEMORY;
      }
      return result;
    }
    *(_QWORD *)(a1 + 32) = v58;
    if ( !v58 )
    {
      return STATUS_NO_MEMORY;
    }
    v8 = 0;
  }
  v9 = *(_IRP **)(a1 + 8);
  if ( v9 )
  {
    IoReuseIrp(v9, STATUS_UNSUCCESSFUL);
  }
  else
  {
    Irp = IoAllocateIrp(1, 0);
    *(_QWORD *)(a1 + 8) = Irp;
    if ( !Irp )
    {
      return STATUS_NO_MEMORY;
    }
  }
  v10 = *(void **)(a1 + 40);
  if ( !v10 )
  {
    *(_DWORD *)(a1 + 48) = 512;
    v42 = *(void **)(v3 + 8);
    v43 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x200uLL, '21aR');
    v10 = v43;
    if ( v43 || !v42 )
    {
      *(_QWORD *)(a1 + 40) = v43;
      if ( v43 )
      {
        goto LABEL_7;
      }
    }
    else
    {
      v44 = (char *)IoAllocateErrorLogEntry(v42, 0x48u);
      if ( v44 )
      {
        *(_QWORD *)(v44 + 4) = 0LL;
        *(_QWORD *)(v44 + 28) = 0LL;
        *(_QWORD *)(v44 + 36) = 0LL;
        *((_DWORD *)v44 + 11) = 0;
        *(_DWORD *)v44 = 0x200000;
        *((_DWORD *)v44 + 6) = 0;
        *((_DWORD *)v44 + 3) = -2147221448;
        *((_DWORD *)v44 + 4) = 10;
        *((_DWORD *)v44 + 5) = -1073741801;
        *((_QWORD *)v44 + 6) = 64LL;
        *((_QWORD *)v44 + 7) = 512LL;
        *((_DWORD *)v44 + 16) = 842096978;
        *((_DWORD *)v44 + 17) = 0x80000000;
        IoWriteErrorLogEntry(v44);
        result = STATUS_NO_MEMORY;
        *(_QWORD *)(a1 + 40) = 0LL;
        *(_DWORD *)(a1 + 48) = 0;
        return result;
      }
      _InterlockedIncrement(&RaidUnloggedErrors);
      *(_QWORD *)(a1 + 40) = 0LL;
    }
    *(_DWORD *)(a1 + 48) = 0;
    return STATUS_NO_MEMORY;
  }
LABEL_7:
  v11 = *(_QWORD *)(a1 + 16);
  if ( v11 )
  {
    if ( (*(_BYTE *)(v11 + 10) & 0x20) != 0 )
    {
      MmUnmapLockedPages(*(PVOID *)(v11 + 24), *(PMDL *)(a1 + 16));
    }
    goto LABEL_10;
  }
  Mdl = IoAllocateMdl(v10, *(_DWORD *)(a1 + 48), 0, 0, 0LL);
  *(_QWORD *)(a1 + 16) = Mdl;
  if ( !Mdl )
  {
    return STATUS_NO_MEMORY;
  }
  if ( (Mdl->MdlFlags & 0x20) != 0 )
  {
    MmUnmapLockedPages(Mdl->MappedSystemVa, Mdl);
  }
LABEL_10:
  v12 = *(_QWORD *)(a1 + 32);
  if ( v12 && v8 )
  {
    *(_OWORD *)v12 = 0LL;
    *(_WORD *)(v12 + 16) = 0;
  }
  v13 = *(void **)(a1 + 40);
  if ( v13 )
  {
    memset_0(v13, 0, *(unsigned int *)(a1 + 48));
  }
  v14 = *(_QWORD *)a1;
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql )
  {
    if ( (unsigned int)CurrentIrql >= *(_DWORD *)(v14 + 856) )
    {
      UnitAtDirql = RaidAdapterFindUnitAtDirql(v14, a2);
    }
    else
    {
      v64 = RaidAdapterAcquireInterruptLock(v14);
      UnitAtDirql = RaidAdapterFindUnitAtDirql(v14, a2);
      RaidAdapterReleaseInterruptLock(v14, v64);
    }
  }
  else
  {
    memset(&LockHandle, 0, sizeof(LockHandle));
    v16 = 0LL;
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v14 + 136), &LockHandle);
    v17 = (__int64 **)(v14 + 144);
    for ( i = *v17; i != (__int64 *)v17; i = (__int64 *)*i )
    {
      v16 = i - 8;
      if ( ((unsigned __int8)BYTE2(*((_DWORD *)i + 10)) | ((((unsigned __int8)*((_DWORD *)i + 10) << 8) | (unsigned __int8)BYTE1(*((_DWORD *)i + 10))) << 8)) == (BYTE2(v68) | ((BYTE1(v68) | ((unsigned __int8)a2 << 8)) << 8)) )
      {
        break;
      }
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    UnitAtDirql = 0LL;
    if ( i != (__int64 *)v17 )
    {
      UnitAtDirql = v16;
    }
  }
  v67 = UnitAtDirql;
  v20 = UnitAtDirql;
  if ( UnitAtDirql )
  {
    goto LABEL_22;
  }
  v45 = *(_QWORD *)a1;
  v46 = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v45 + 216), &LockHandle);
  v47 = (__int64 **)(v45 + 224);
  for ( j = *v47; j != (__int64 *)v47; j = (__int64 *)*j )
  {
    v46 = j - 8;
    if ( ((unsigned __int8)BYTE2(*((_DWORD *)j + 10)) | ((((unsigned __int8)*((_DWORD *)j + 10) << 8) | (unsigned __int8)BYTE1(*((_DWORD *)j + 10))) << 8)) == (BYTE2(v68) | ((BYTE1(v68) | ((unsigned __int8)a2 << 8)) << 8)) )
    {
      break;
    }
  }
  UnitAtDirql = 0LL;
  if ( j != (__int64 *)v47 )
  {
    UnitAtDirql = v46;
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  v67 = UnitAtDirql;
  v20 = UnitAtDirql;
  if ( !UnitAtDirql )
  {
LABEL_22:
    if ( v20 )
    {
      goto LABEL_44;
    }
  }
  else
  {
    if ( (UnitAtDirql[63] & 4) != 0 )
    {
      goto LABEL_44;
    }
    v67 = 0LL;
  }
  UnitAtDirql = *(_QWORD **)(a1 + 56);
  v21 = *(_QWORD *)a1;
  if ( !UnitAtDirql )
  {
    result = RaidCreateUnit(*(_QWORD *)a1, &v67);
    if ( result < 0 )
    {
      return result;
    }
    UnitAtDirql = v67;
    *(_QWORD *)(a1 + 56) = v67;
    *((_BYTE *)UnitAtDirql + 504) |= 8u;
    *((_BYTE *)UnitAtDirql + 757) = 0;
    RaUnitUnlockForwardIo((__int64)UnitAtDirql, 1);
    goto LABEL_33;
  }
  v22 = UnitAtDirql[3];
  if ( *(_DWORD *)v22 == 1314275652 )
  {
    v23 = v22 + 176;
  }
  else
  {
    if ( *(_DWORD *)v22 != 1094997074 )
    {
      goto LABEL_33;
    }
    v23 = v22 + 384;
  }
  if ( v23 )
  {
    v24 = *(unsigned int *)(v23 + 212);
    v25 = *(unsigned int *)(v23 + 208);
    v26 = *((unsigned int *)UnitAtDirql + 181);
    if ( (_DWORD)v24 && (unsigned int)v24 <= (unsigned int)v25 )
    {
      *((_DWORD *)UnitAtDirql + 181) = v24;
      goto LABEL_31;
    }
    if ( (_DWORD)v24 == (_DWORD)v26 )
    {
LABEL_31:
      *((_DWORD *)UnitAtDirql + 232) = v25;
      if ( (Microsoft_Windows_StorPortEnableBits & 0x10) != 0 )
      {
        McTemplateK0zquuuqqqt_EtwWriteTransfer(
          v24,
          v25,
          v26,
          *(const wchar_t **)(v22 + 48),
          *(_DWORD *)(v22 + 56),
          *((_BYTE *)UnitAtDirql + 104),
          *((_BYTE *)UnitAtDirql + 105),
          *((_BYTE *)UnitAtDirql + 106),
          v26,
          v24,
          v25,
          0);
      }
    }
  }
LABEL_33:
  v27 = UnitAtDirql[3];
  *((_DWORD *)UnitAtDirql + 26) = a2;
  *((_WORD *)UnitAtDirql + 48) = 1;
  *((_DWORD *)UnitAtDirql + 25) = 4;
  *((_WORD *)UnitAtDirql + 49) = *(_WORD *)(v27 + 56);
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v21 + 136), &LockHandle);
  v28 = *(_QWORD **)(v21 + 152);
  v29 = UnitAtDirql + 8;
  if ( *v28 != v21 + 144 )
  {
    goto LABEL_99;
  }
  UnitAtDirql[9] = v28;
  *v29 = v21 + 144;
  *v28 = v29;
  *(_QWORD *)(v21 + 152) = v29;
  ++*(_DWORD *)(v21 + 160);
  v30 = RaidAdapterAcquireInterruptLock(v21);
  v31 = *(__int64 (__fastcall **)(__int64, __int64))(v21 + 200);
  v32 = UnitAtDirql + 10;
  v33 = *(unsigned int (__fastcall **)(__int64))(v21 + 208);
  LOBYTE(v67) = v30;
  v65 = v31;
  v69 = *(__int64 (__fastcall **)(_QWORD *))(v21 + 192);
  v34 = v69(UnitAtDirql + 10);
  v35 = *(_QWORD *)(v21 + 184) + 16LL * (v33(v34) % *(_DWORD *)(v21 + 172));
  for ( k = *(_QWORD **)v35; ; k = (_QWORD *)*k )
  {
    if ( k == (_QWORD *)v35 )
    {
      ++*(_DWORD *)(v21 + 168);
      v37 = *(__int64 ***)(v35 + 8);
      if ( *v37 == (__int64 *)v35 )
      {
        *v32 = v35;
        UnitAtDirql[11] = v37;
        *v37 = v32;
        *(_QWORD *)(v35 + 8) = v32;
        goto LABEL_38;
      }
LABEL_99:
      __fastfail(3u);
    }
    v50 = v69(UnitAtDirql + 10);
    v51 = v69(k);
    v52 = v65(v51, v50);
    if ( !v52 )
    {
      goto LABEL_38;
    }
    if ( v52 < 0 )
    {
      break;
    }
  }
  *v32 = (__int64)k;
  UnitAtDirql[11] = k[1];
  k[1] = v32;
  *(_QWORD *)UnitAtDirql[11] = v32;
  ++*(_DWORD *)(v21 + 168);
LABEL_38:
  if ( *(_BYTE *)(v21 + 4369) )
  {
    v38 = *(_QWORD *)(v21 + 4352);
    if ( *(_DWORD *)(v21 + 4336) == 2 )
    {
      v39 = *(_DWORD *)(v38 + 4) - 1;
      if ( *(_DWORD *)(v38 + 4) != 1 )
      {
        v49 = (PKINTERRUPT *)(v38 + 48LL * v39 + 24);
        do
        {
          KeReleaseInterruptSpinLock(*v49, *(_BYTE *)v38);
          v49 -= 6;
          --v39;
        }
        while ( v39 );
      }
    }
    v40 = *(_KINTERRUPT **)(v38 + 24);
LABEL_42:
    KeReleaseInterruptSpinLock(v40, (KIRQL)v67);
  }
  else
  {
    v40 = *(_KINTERRUPT **)(v21 + 848);
    if ( v40 )
    {
      goto LABEL_42;
    }
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  *(_BYTE *)(a3 + 92) = 1;
LABEL_44:
  *(_QWORD *)(a3 + 8) = UnitAtDirql;
  *(_DWORD *)(a3 + 4) = *((_DWORD *)UnitAtDirql + 26);
  result = 0;
  *(_DWORD *)(a3 + 88) = 0;
  return result;
}
