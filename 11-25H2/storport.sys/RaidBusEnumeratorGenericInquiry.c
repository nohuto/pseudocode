/*
 * XREFs of RaidBusEnumeratorGenericInquiry
 * Callers:
 *     RaidBusEnumeratorVisitUnit
 * Callees:
 *     _guard_dispatch_icall
 *     memset_0
 *     RaidBusEnumeratorIssueSynchronousRequest
 *     RaidBusEnumeratorReAllocateDataBufferResource
 *     RaidInitializeInquirySrb
 *     RaidPrepareSrbForReuse
 */

__int64 RaidBusEnumeratorGenericInquiry(
        __int64 (__fastcall **a1)(__int64, unsigned __int64, __int64, __int64 *, ULONG *),
        __int64 a2,
        int a3,
        __int64 a4,
        SIZE_T NumberOfBytes,
        ...)
{
  char v6; // bl
  unsigned int *v7; // rcx
  char v8; // r13
  __int64 v9; // r15
  _IRP *v10; // rcx
  void *v11; // rsi
  ULONG v12; // r14d
  __int64 v13; // rcx
  unsigned __int64 v14; // r15
  __int64 v15; // rax
  void *v16; // rcx
  ULONG v17; // ebp
  _DWORD *v18; // rax
  unsigned __int64 v19; // rsi
  int v20; // r13d
  __int64 v21; // r14
  unsigned int v22; // edx
  unsigned int v23; // r8d
  __int64 v24; // rcx
  unsigned __int64 v25; // rax
  __int64 v26; // r9
  __int64 v27; // rax
  char v28; // dl
  char v29; // cl
  int DataBufferResource; // ebp
  void *v31; // rcx
  _MDL *v32; // rcx
  unsigned int v34; // eax
  __int64 v35; // r14
  void *v36; // rbp
  PVOID v37; // rax
  char *v38; // rax
  __int64 v39; // rax
  void *v40; // rbp
  PVOID Pool2; // rsi
  char *ErrorLogEntry; // rax
  void *v43; // rbp
  PVOID v44; // rax
  char *v45; // rax
  PMDL Mdl; // rax
  PIRP Irp; // rax
  _WORD *v48; // rax
  char *v49; // rax
  char v50; // [rsp+40h] [rbp-58h]
  ULONG v51[5]; // [rsp+44h] [rbp-54h] BYREF
  char v53; // [rsp+A8h] [rbp+10h]
  __int64 v56; // [rsp+C8h] [rbp+30h] BYREF
  va_list va; // [rsp+C8h] [rbp+30h]
  va_list va1; // [rsp+D0h] [rbp+38h] BYREF

  va_start(va1, NumberOfBytes);
  va_start(va, NumberOfBytes);
  v56 = va_arg(va1, _QWORD);
  v6 = a3;
  v51[0] = 0;
  v53 = 0;
  v50 = 0;
  LOBYTE(v56) = 0;
  while ( 1 )
  {
    v7 = *(unsigned int **)(a2 + 24);
    v8 = 1;
    v9 = *(_QWORD *)a2;
    if ( v7 )
    {
      RaidPrepareSrbForReuse(v7);
      goto LABEL_4;
    }
    if ( *(_DWORD *)v9 == 1314275652 )
    {
      v39 = v9 + 274;
    }
    else if ( *(_DWORD *)v9 == 1094997074 )
    {
      v39 = v9 + 482;
    }
    else
    {
      v39 = 98LL;
    }
    v40 = *(void **)(v9 + 8);
    if ( *(_BYTE *)v39 != 1 )
    {
      Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x58uLL, 'rSaR');
      if ( !Pool2 && v40 )
      {
        ErrorLogEntry = (char *)IoAllocateErrorLogEntry(v40, 0x48u);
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
      goto LABEL_65;
    }
    v48 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0xB8uLL, 'rSaR');
    Pool2 = v48;
    if ( !v48 )
    {
      if ( v40 )
      {
        break;
      }
    }
    if ( v48 )
    {
      *v48 = 8;
      *((_BYTE *)v48 + 2) = 40;
      *((_DWORD *)v48 + 2) = 1397899864;
      *((_DWORD *)v48 + 3) = 1;
      *((_DWORD *)v48 + 14) = 1;
      *((_QWORD *)v48 + 2) = 184LL;
      v48[18] = 2;
      *((_DWORD *)v48 + 13) = 128;
      v48[64] = 1;
      *((_DWORD *)v48 + 33) = 4;
      *((_DWORD *)v48 + 30) = 144;
      *(_QWORD *)(a2 + 24) = v48;
      goto LABEL_4;
    }
LABEL_65:
    *(_QWORD *)(a2 + 24) = Pool2;
    if ( !Pool2 )
    {
      DataBufferResource = -1073741801;
      goto LABEL_37;
    }
LABEL_4:
    if ( !*(_QWORD *)(a2 + 32) )
    {
      v43 = *(void **)(v9 + 8);
      v44 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x12uLL, 'NSaR');
      if ( !v44 && v43 )
      {
        v45 = (char *)IoAllocateErrorLogEntry(v43, 0x48u);
        if ( v45 )
        {
          *(_QWORD *)(v45 + 4) = 0LL;
          *(_QWORD *)(v45 + 28) = 0LL;
          *(_QWORD *)(v45 + 36) = 0LL;
          *((_DWORD *)v45 + 11) = 0;
          *(_DWORD *)v45 = 0x200000;
          *((_DWORD *)v45 + 6) = 0;
          *((_DWORD *)v45 + 3) = -2147221448;
          *((_DWORD *)v45 + 4) = 10;
          *((_DWORD *)v45 + 5) = -1073741801;
          *((_QWORD *)v45 + 6) = 64LL;
          *((_QWORD *)v45 + 7) = 18LL;
          *((_DWORD *)v45 + 16) = 1314087250;
          *((_DWORD *)v45 + 17) = 0x80000000;
          IoWriteErrorLogEntry(v45);
        }
        else
        {
          _InterlockedIncrement(&RaidUnloggedErrors);
        }
        *(_QWORD *)(a2 + 32) = 0LL;
        DataBufferResource = -1073741801;
        goto LABEL_37;
      }
      *(_QWORD *)(a2 + 32) = v44;
      if ( !v44 )
      {
        goto LABEL_81;
      }
      v8 = 0;
    }
    v10 = *(_IRP **)(a2 + 8);
    if ( v10 )
    {
      IoReuseIrp(v10, STATUS_UNSUCCESSFUL);
    }
    else
    {
      Irp = IoAllocateIrp(1, 0);
      *(_QWORD *)(a2 + 8) = Irp;
      if ( !Irp )
      {
        DataBufferResource = -1073741801;
        goto LABEL_37;
      }
    }
    v11 = *(void **)(a2 + 40);
    v12 = NumberOfBytes;
    if ( v11 )
    {
      if ( *(_DWORD *)(a2 + 48) >= (unsigned int)NumberOfBytes )
      {
        goto LABEL_9;
      }
      ExFreePoolWithTag(*(PVOID *)(a2 + 40), '21aR');
    }
    v34 = 512;
    if ( (unsigned int)NumberOfBytes >= 0x200 )
    {
      v34 = NumberOfBytes;
    }
    v35 = v34;
    *(_DWORD *)(a2 + 48) = v34;
    v36 = *(void **)(v9 + 8);
    v37 = ExAllocatePool2(POOL_FLAG_NON_PAGED, v34, '21aR');
    v11 = v37;
    if ( !v37 && v36 )
    {
      v38 = (char *)IoAllocateErrorLogEntry(v36, 0x48u);
      if ( v38 )
      {
        *(_QWORD *)(v38 + 4) = 0LL;
        *(_QWORD *)(v38 + 28) = 0LL;
        *(_QWORD *)(v38 + 36) = 0LL;
        *((_DWORD *)v38 + 11) = 0;
        *(_DWORD *)v38 = 0x200000;
        *((_DWORD *)v38 + 6) = 0;
        *((_DWORD *)v38 + 3) = -2147221448;
        *((_DWORD *)v38 + 4) = 10;
        *((_DWORD *)v38 + 5) = -1073741801;
        *((_QWORD *)v38 + 6) = 64LL;
        *((_QWORD *)v38 + 7) = v35;
        *((_DWORD *)v38 + 16) = 842096978;
        *((_DWORD *)v38 + 17) = 0x80000000;
        IoWriteErrorLogEntry(v38);
        *(_QWORD *)(a2 + 40) = 0LL;
      }
      else
      {
        _InterlockedIncrement(&RaidUnloggedErrors);
        *(_QWORD *)(a2 + 40) = 0LL;
      }
LABEL_49:
      *(_DWORD *)(a2 + 48) = 0;
      DataBufferResource = -1073741801;
      goto LABEL_37;
    }
    *(_QWORD *)(a2 + 40) = v37;
    if ( !v37 )
    {
      goto LABEL_49;
    }
    v12 = NumberOfBytes;
LABEL_9:
    v13 = *(_QWORD *)(a2 + 16);
    if ( v13 )
    {
      if ( (*(_BYTE *)(v13 + 10) & 0x20) != 0 )
      {
        MmUnmapLockedPages(*(PVOID *)(v13 + 24), *(PMDL *)(a2 + 16));
      }
      v14 = 0LL;
    }
    else
    {
      v14 = 0LL;
      Mdl = IoAllocateMdl(v11, *(_DWORD *)(a2 + 48), 0, 0, 0LL);
      *(_QWORD *)(a2 + 16) = Mdl;
      if ( !Mdl )
      {
        goto LABEL_81;
      }
      if ( (Mdl->MdlFlags & 0x20) != 0 )
      {
        MmUnmapLockedPages(Mdl->MappedSystemVa, Mdl);
      }
    }
    v15 = *(_QWORD *)(a2 + 32);
    if ( v15 && v8 )
    {
      *(_OWORD *)v15 = 0LL;
      *(_WORD *)(v15 + 16) = 0;
    }
    v16 = *(void **)(a2 + 40);
    if ( v16 )
    {
      memset_0(v16, 0, *(unsigned int *)(a2 + 48));
    }
    v17 = v51[0];
    v18 = *(_DWORD **)a2;
    if ( v12 > v51[0] )
    {
      v17 = v12;
    }
    v19 = *(_QWORD *)(a2 + 24);
    v20 = *(_DWORD *)a1;
    if ( *v18 == 1314275652 )
    {
      v21 = (__int64)v18 + 274;
    }
    else if ( *v18 == 1094997074 )
    {
      v21 = (__int64)v18 + 482;
    }
    else
    {
      v21 = 98LL;
    }
    RaidInitializeInquirySrb(v19, v6, SBYTE1(a3), SBYTE2(a3), *(_QWORD *)(a2 + 40), v17, *(_BYTE *)v21);
    if ( *(_BYTE *)v21 == 1 )
    {
      *(_DWORD *)(v19 + 24) |= 0x80110u;
      v22 = 0;
      v23 = *(_DWORD *)(v19 + 56);
      *(_QWORD *)(v19 + 104) = 0LL;
      *(_QWORD *)(v19 + 64) = *(_QWORD *)(a2 + 40);
      *(_DWORD *)(v19 + 60) = v17;
      if ( v23 )
      {
        while ( 1 )
        {
          v24 = *(unsigned int *)(v19 + 4LL * v22 + 120);
          if ( (unsigned int)v24 >= 0x80 )
          {
            v25 = *(unsigned int *)(v19 + 16);
            if ( (unsigned int)v24 <= (unsigned int)v25 )
            {
              v26 = v24 + v19;
              if ( *(_DWORD *)(v24 + v19) == 64 && v24 + 40 <= v25 )
              {
                break;
              }
            }
          }
          if ( ++v22 >= v23 )
          {
            goto LABEL_32;
          }
        }
        v14 = v26 + 24;
        *(_QWORD *)(v26 + 16) = *(_QWORD *)(a2 + 32);
        *(_BYTE *)(v26 + 9) = 18;
      }
    }
    else
    {
      *(_QWORD *)(v19 + 56) = 0LL;
      v14 = v19 + 72;
      *(_QWORD *)(v19 + 32) = *(_QWORD *)(a2 + 32);
      *(_BYTE *)(v19 + 11) = 18;
      v27 = *(_QWORD *)(a2 + 40);
      *(_DWORD *)(v19 + 12) |= 0x80110u;
      *(_QWORD *)(v19 + 24) = v27;
      *(_DWORD *)(v19 + 16) = v17;
    }
LABEL_32:
    v28 = v20;
    if ( v20 == -1 )
    {
      v28 = 0;
    }
    v29 = *(_BYTE *)(v14 + 1) & 0xFE;
    if ( v20 != -1 )
    {
      v29 = *(_BYTE *)(v14 + 1) | 1;
    }
    *(_BYTE *)(v14 + 1) = v29;
    *(_BYTE *)(v14 + 2) = v28;
    DataBufferResource = RaidBusEnumeratorIssueSynchronousRequest((__int64 *)a2, a4, a2 + 8, v19);
    if ( DataBufferResource < 0 )
    {
      goto LABEL_37;
    }
    DataBufferResource = a1[1](a2, v19, a4, (__int64 *)va, v51);
    if ( !(_BYTE)v56 )
    {
      goto LABEL_37;
    }
    if ( v53 )
    {
      goto LABEL_37;
    }
    DataBufferResource = RaidBusEnumeratorReAllocateDataBufferResource((__int64 *)a2, a2 + 8, v51[0]);
    if ( DataBufferResource < 0 )
    {
      goto LABEL_37;
    }
    v50 = 1;
    v53 = 1;
  }
  v49 = (char *)IoAllocateErrorLogEntry(v40, 0x48u);
  if ( !v49 )
  {
    _InterlockedIncrement(&RaidUnloggedErrors);
    *(_QWORD *)(a2 + 24) = 0LL;
LABEL_81:
    DataBufferResource = -1073741801;
    goto LABEL_37;
  }
  *(_QWORD *)(v49 + 4) = 0LL;
  *(_QWORD *)(v49 + 28) = 0LL;
  *(_QWORD *)(v49 + 36) = 0LL;
  *((_DWORD *)v49 + 11) = 0;
  *(_DWORD *)v49 = 0x200000;
  *((_DWORD *)v49 + 6) = 0;
  *((_DWORD *)v49 + 3) = -2147221448;
  *((_DWORD *)v49 + 4) = 10;
  *((_DWORD *)v49 + 5) = -1073741801;
  *((_QWORD *)v49 + 6) = 64LL;
  *((_QWORD *)v49 + 7) = 184LL;
  *((_DWORD *)v49 + 16) = 1918067026;
  *((_DWORD *)v49 + 17) = 0x80000000;
  IoWriteErrorLogEntry(v49);
  *(_QWORD *)(a2 + 24) = 0LL;
  DataBufferResource = -1073741801;
LABEL_37:
  if ( v50 )
  {
    v31 = *(void **)(a2 + 40);
    if ( v31 )
    {
      ExFreePoolWithTag(v31, '21aR');
      *(_QWORD *)(a2 + 40) = 0LL;
      *(_DWORD *)(a2 + 48) = 0;
    }
    v32 = *(_MDL **)(a2 + 16);
    if ( v32 )
    {
      IoFreeMdl(v32);
      *(_QWORD *)(a2 + 16) = 0LL;
    }
  }
  return (unsigned int)DataBufferResource;
}
