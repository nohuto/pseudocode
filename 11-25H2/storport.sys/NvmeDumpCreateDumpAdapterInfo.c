/*
 * XREFs of NvmeDumpCreateDumpAdapterInfo
 * Callers:
 *     NvmeDumpStorageGetDumpInfoIoctl
 * Callees:
 *     NvmeDumpCreateDumpDriverInfo
 *     NvmeDumpFreeDumpAdapterInfo
 *     NvmeDumpGetAdditionalCrashDumpArea
 *     NvmeNativeDumpFreeDumpDriverInfo
 *     RaidAllocatePool
 */

__int64 __fastcall NvmeDumpCreateDumpAdapterInfo(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        _QWORD *a4,
        _BYTE *a5,
        UNICODE_STRING **a6,
        _BYTE *a7)
{
  _BYTE *v7; // rbx
  _QWORD *v8; // r11
  UNICODE_STRING **v9; // r12
  _BYTE *v11; // r13
  _QWORD *v12; // rcx
  unsigned int v13; // edi
  _QWORD *v15; // r8
  _QWORD *v16; // r10
  _QWORD *v17; // r9
  __int64 v18; // rdx
  char *Pool; // rax
  char *v20; // rbx
  _QWORD *v21; // rax
  _DWORD *v22; // rax
  _DWORD *v23; // r14
  PVOID v24; // rax
  __int64 v25; // rax
  unsigned int v26; // r8d
  int v27; // eax
  char v28; // cl
  bool v29; // sf
  UNICODE_STRING *v30; // rax
  __int64 v32; // [rsp+68h] [rbp+48h] BYREF
  __int64 v33; // [rsp+70h] [rbp+50h]
  UNICODE_STRING *v34; // [rsp+78h] [rbp+58h] BYREF

  v33 = a3;
  v32 = a2;
  v7 = a5;
  v8 = (_QWORD *)(a3 + 40);
  v9 = a6;
  v11 = a7;
  v12 = 0LL;
  v34 = 0LL;
  v13 = 0;
  *a4 = 0LL;
  *v9 = 0LL;
  v15 = *(_QWORD **)(a3 + 40);
  *v7 = 0;
  *v11 = 0;
  LOBYTE(v32) = 0;
  while ( 1 )
  {
    v16 = 0LL;
    v17 = 0LL;
    if ( v15 == v8 )
    {
      break;
    }
    v12 = v15 - 1;
    v16 = v15 - 1;
    v17 = v15 - 1;
    v18 = v15[2] - *(_QWORD *)(a1 + 1032);
    if ( !v18 )
    {
      v18 = v12[4] - *(_QWORD *)(a1 + 1040);
    }
    if ( !v18 )
    {
      break;
    }
    v15 = (_QWORD *)*v15;
    v12 = 0LL;
  }
  if ( v16 )
  {
    *v9 = (UNICODE_STRING *)v17[7];
    *a4 = v12;
    *v7 = 1;
    *v11 = 1;
    return v13;
  }
  Pool = (char *)RaidAllocatePool(POOL_FLAG_NON_PAGED, 0x70uLL, 0x44436152u, *(void **)(a1 + 8));
  a5 = Pool;
  v20 = Pool;
  if ( Pool
    && (v21 = Pool + 8,
        v21[1] = v21,
        *v21 = v21,
        *(_DWORD *)v20 = 112,
        *(_OWORD *)(v20 + 24) = *(_OWORD *)(a1 + 1032),
        v22 = RaidAllocatePool(POOL_FLAG_NON_PAGED, 0x168uLL, 0x44436152u, *(void **)(a1 + 8)),
        (v23 = v22) != 0LL) )
  {
    *v22 = 1145917490;
    v22[1] = 4097;
    v22[2] = 320;
    ObfReferenceObject(*(PVOID *)(a1 + 8));
    *((_QWORD *)v23 + 2) = a1;
    *(_OWORD *)(v23 + 18) = *(_OWORD *)(a1 + 176);
    *(_OWORD *)(v23 + 22) = *(_OWORD *)(a1 + 192);
    *(_OWORD *)(v23 + 26) = *(_OWORD *)(a1 + 208);
    *(_OWORD *)(v23 + 30) = *(_OWORD *)(a1 + 224);
    *(_OWORD *)(v23 + 34) = *(_OWORD *)(a1 + 240);
    *(_OWORD *)(v23 + 38) = *(_OWORD *)(a1 + 256);
    *(_OWORD *)(v23 + 42) = *(_OWORD *)(a1 + 272);
    *(_OWORD *)(v23 + 46) = *(_OWORD *)(a1 + 288);
    *(_OWORD *)(v23 + 50) = *(_OWORD *)(a1 + 304);
    *(_OWORD *)(v23 + 54) = *(_OWORD *)(a1 + 320);
    *(_OWORD *)(v23 + 58) = *(_OWORD *)(a1 + 336);
    *(_OWORD *)(v23 + 62) = *(_OWORD *)(a1 + 352);
    *(_OWORD *)(v23 + 66) = *(_OWORD *)(a1 + 368);
    *(_OWORD *)(v23 + 70) = *(_OWORD *)(a1 + 384);
    v23[68] &= ~2u;
    *((_DWORD *)v20 + 11) = 320;
    v24 = RaidAllocatePool(POOL_FLAG_NON_PAGED, 0x10000uLL, 0x44436152u, *(void **)(a1 + 8));
    if ( v24 )
    {
      *((_QWORD *)v23 + 7) = v24;
      v23[12] = 0x10000;
      if ( (unsigned __int8)(*(_BYTE *)(a1 + 320) - 2) <= 2u )
      {
        *((_DWORD *)v20 + 10) |= 1u;
      }
      *((_DWORD *)v20 + 10) |= 0x40000002u;
      *((_WORD *)v23 + 152) = HiberFileHybridPriority;
      if ( (*(_DWORD *)(a1 + 144) & 0x1000LL) != 0 )
      {
        *((_QWORD *)v20 + 8) = *(_QWORD *)(a1 + 1144);
        v25 = a1 + 1400;
      }
      else
      {
        *((_QWORD *)v20 + 8) = 0LL;
        v25 = 0LL;
      }
      *((_QWORD *)v23 + 37) = v25;
      v26 = *(_DWORD *)(a1 + 368);
      if ( v26 )
      {
        NvmeDumpGetAdditionalCrashDumpArea((PHYSICAL_ADDRESS *)a1, (__int64)(v23 + 18), v26);
      }
      v27 = NvmeDumpCreateDumpDriverInfo(a1, v33, &v34, &v32);
      v28 = v32;
      v13 = v27;
      v29 = v27 < 0;
      v30 = v34;
      if ( !v29 )
      {
        *((_QWORD *)v20 + 6) = v23;
        v13 = 0;
        *((_QWORD *)v20 + 7) = v30;
        v23 = 0LL;
        *v9 = v30;
        v30 = 0LL;
        *a4 = v20;
        v20 = 0LL;
        a5 = 0LL;
        v34 = 0LL;
        *v11 = v28;
      }
      if ( !v28 && v30 )
      {
        NvmeNativeDumpFreeDumpDriverInfo((PVOID *)&v34);
      }
      if ( !v23 )
      {
        goto LABEL_28;
      }
    }
    else
    {
      v13 = -1073741670;
    }
    ExFreePoolWithTag(v23, 'DCaR');
  }
  else
  {
    v13 = -1073741670;
  }
LABEL_28:
  if ( v20 )
  {
    NvmeDumpFreeDumpAdapterInfo((PVOID *)&a5);
  }
  return v13;
}
