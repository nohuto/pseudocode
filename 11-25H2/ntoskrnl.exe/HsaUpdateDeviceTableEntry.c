/*
 * XREFs of HsaUpdateDeviceTableEntry
 * Callers:
 *     HalpHsapInitializeReservedDomain
 *     HsaAttachDeviceDomainInternal
 *     HsaProcessDeviceExceptions
 *     HsaSetDevicePasidTable
 * Callees:
 *     __security_check_cookie
 *     HsaBuildDeviceTableEntry
 *     HsaGetBlockedDomain
 *     HsaInvalidateDTE
 *     MmGetPhysicalAddress
 */

__int64 *__fastcall HsaUpdateDeviceTableEntry(
        __int64 a1,
        int *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        int a6,
        int a7,
        int a8,
        int a9,
        __int64 *a10)
{
  __int64 v11; // r10
  __int64 v12; // rsi
  __int128 v13; // xmm1
  __int64 v14; // r14
  __int128 v15; // xmm0
  __int64 v16; // r15
  char v17; // di
  unsigned __int64 v18; // rbx
  char v19; // r12
  char v20; // r13
  PHYSICAL_ADDRESS PhysicalAddress; // rax
  bool v22; // zf
  __int64 v23; // rcx
  int v24; // edx
  int v25; // r14d
  __int16 BlockedDomain; // ax
  unsigned __int64 *v27; // r15
  int *v28; // r11
  unsigned int v29; // r10d
  __int64 v30; // rdi
  unsigned int v31; // r14d
  __int64 v32; // r9
  __int128 v33; // rax
  __int128 v34; // rt0
  unsigned __int8 v35; // tt
  int v36; // ebx
  __int64 *result; // rax
  char v38; // [rsp+61h] [rbp-58h]
  __int64 v39; // [rsp+68h] [rbp-51h] BYREF
  __int128 v40; // [rsp+70h] [rbp-49h]
  unsigned __int64 *v41; // [rsp+80h] [rbp-39h]
  __int64 v42; // [rsp+88h] [rbp-31h]
  __int64 *v43; // [rsp+90h] [rbp-29h]
  __int128 v44; // [rsp+98h] [rbp-21h] BYREF
  __int128 v45; // [rsp+A8h] [rbp-11h] BYREF

  v11 = a1;
  v12 = *(_QWORD *)(a1 + 24) + 32LL * (unsigned int)*a2;
  *(_QWORD *)&v40 = a2;
  v41 = (unsigned __int64 *)a1;
  v43 = a10;
  v13 = *(_OWORD *)v12;
  v14 = *(_QWORD *)(v12 + 8);
  v15 = *(_OWORD *)(v12 + 16);
  v38 = 0;
  v16 = *(_QWORD *)v12;
  v42 = 0x10000LL;
  v44 = v13;
  v45 = v15;
  if ( (v13 & 1) != 0 && !a7 )
  {
    v42 = (unsigned __int16)v14;
    v38 = 1;
  }
  v17 = 0;
  v18 = 0LL;
  v19 = 0;
  if ( (_BYTE)a4 )
  {
    if ( (v16 & 0x80000000000000LL) != 0 )
    {
      v20 = 1;
      v18 = ((unsigned int)v14 & 0xFFFF0000 | ((v14 & 0xFFFFF80000FFFFFFuLL | ((unsigned __int64)v13 >> 34) & 0x7000000) >> 11)) >> 13;
    }
    else
    {
      v20 = 0;
    }
    v17 = BYTE4(v14) & 1;
  }
  else if ( a3 )
  {
    PhysicalAddress = MmGetPhysicalAddress(*(PVOID *)(a3 + 48));
    a2 = (int *)v40;
    v11 = (__int64)v41;
    v18 = (unsigned __int64)PhysicalAddress.QuadPart >> 12;
    v19 = ((*(_DWORD *)(a3 + 36) - 1) & 0xFFFFFFFD) == 0;
    v22 = *(_DWORD *)(a3 + 40) == 1;
    v20 = 1;
    v17 = v22;
  }
  else
  {
    v20 = 0;
  }
  v23 = 0LL;
  v39 = 0LL;
  if ( !a5 )
  {
    LOWORD(v24) = v14;
    if ( (v13 & 0xE00) != 0x800 )
    {
      v25 = 0;
      goto LABEL_21;
    }
    v25 = 2;
    v23 = (__int64)((_QWORD)v13 << 12) >> 24;
    goto LABEL_20;
  }
  v25 = *(_DWORD *)(a5 + 4);
  if ( v25 == 1 )
  {
    BlockedDomain = HsaGetBlockedDomain(v11, a2, (unsigned __int64 *)&v39, a4);
    v23 = v39;
    LOWORD(v24) = BlockedDomain;
    goto LABEL_21;
  }
  v24 = *(_DWORD *)(a5 + 48);
  if ( v25 == 2 )
  {
    v23 = *(_QWORD *)(a5 + 40) >> 12;
LABEL_20:
    v39 = v23;
  }
LABEL_21:
  v27 = v41;
  HsaBuildDeviceTableEntry((__int64)v41, v18, v20, v19, v17, v24, v25, v23, &v45, 0LL, (__int64)&v44);
  v28 = (int *)v40;
  v29 = 1 << *(_DWORD *)(v40 + 4);
  v30 = v29;
  v31 = 1 << (3 - *(_DWORD *)(v40 + 4));
  if ( v29 )
  {
    v32 = v29;
    do
    {
      *((_QWORD *)&v33 + 1) = *(_QWORD *)(v12 + 8);
      *(_QWORD *)&v40 = *(_QWORD *)v12;
      *(_QWORD *)&v33 = v40;
      *((_QWORD *)&v40 + 1) = *((_QWORD *)&v33 + 1);
      do
      {
        v34 = v33;
        v35 = _InterlockedCompareExchange128(
                (volatile signed __int64 *)v12,
                *((signed __int64 *)&v44 + 1),
                v44,
                (signed __int64 *)&v34);
        v33 = v34;
        v40 = v34;
      }
      while ( !v35 );
      v12 += 32LL * v31;
      --v32;
    }
    while ( v32 );
  }
  if ( v38 )
  {
    v36 = *v28;
    if ( v29 )
    {
      do
      {
        HsaInvalidateDTE(v27, v36, a6);
        v36 += v31;
        --v30;
      }
      while ( v30 );
    }
  }
  result = v43;
  if ( v43 )
  {
    *v43 = v42;
  }
  return result;
}
