/*
 * XREFs of StorpAllocateHostMemoryBuffer
 * Callers:
 *     NvmeControllerInitHostMemoryBuffer
 *     StorPortExtendedFunction
 * Callees:
 *     _guard_dispatch_icall
 *     McTemplateK0zdqqqqqqqqq_EtwWriteTransfer
 *     MiniportGetNvmeAdapter
 *     RaidAllocatePool
 *     RaMiniportGetRaidAdapter
 */

__int64 __fastcall StorpAllocateHostMemoryBuffer(
        __int64 a1,
        __int64 a2,
        unsigned __int64 a3,
        __int64 a4,
        unsigned int a5,
        PHYSICAL_ADDRESS LowAddress,
        PHYSICAL_ADDRESS HighAddress,
        __int64 a8,
        __int64 a9,
        unsigned int *a10)
{
  _BYTE *v10; // rcx
  __int64 v11; // rdi
  unsigned int *v12; // rsi
  unsigned __int64 v13; // rbp
  __int64 v14; // r15
  __int64 v15; // r13
  unsigned __int64 v16; // r12
  __int64 NvmeAdapter; // rax
  __int64 v18; // rdx
  __int64 v19; // r8
  unsigned __int64 v20; // r9
  unsigned __int64 v21; // r10
  char v22; // di
  bool v23; // zf
  unsigned int v24; // ebx
  __int64 RaidAdapter; // rax
  unsigned __int64 v26; // rcx
  int v27; // eax
  const wchar_t *v28; // r9
  unsigned int v29; // edx
  unsigned __int64 v30; // r9
  __int64 v31; // rax
  SIZE_T v32; // r14
  void *v33; // r9
  _QWORD *Pool; // rax
  unsigned int *v35; // rbp
  __int64 v36; // rcx
  __int64 (__fastcall *v37)(__int64, PHYSICAL_ADDRESS *, PHYSICAL_ADDRESS *, _QWORD, _DWORD); // r10
  __int64 v38; // rax
  __int64 *v39; // rcx
  PMDL PagesForMdl; // rax
  PMDL v41; // rax
  __int64 ByteCount; // rdx
  __int64 v43; // r9
  unsigned int v44; // r8d
  __int64 v45; // rcx
  __int64 v46; // rdx
  __int64 v47; // rcx
  SIZE_T v48; // rax
  _MDL *v49; // rcx
  unsigned int *v50; // rbx
  int *Flags; // [rsp+28h] [rbp-D0h]
  int v53; // [rsp+40h] [rbp-B8h]
  unsigned int v54; // [rsp+70h] [rbp-88h]
  unsigned __int64 v55; // [rsp+78h] [rbp-80h]
  _QWORD *v56; // [rsp+80h] [rbp-78h]
  __int64 v57; // [rsp+88h] [rbp-70h]
  int v58; // [rsp+90h] [rbp-68h] BYREF
  int v59; // [rsp+94h] [rbp-64h]
  PMDL *v60; // [rsp+98h] [rbp-60h]
  __int64 *v61; // [rsp+A0h] [rbp-58h]
  _QWORD *v62; // [rsp+A8h] [rbp-50h]
  unsigned __int64 v63; // [rsp+B0h] [rbp-48h]
  unsigned int v64; // [rsp+100h] [rbp+8h]
  char v66; // [rsp+110h] [rbp+18h]

  v66 = a3;
  v10 = *(_BYTE **)(a1 - 16);
  v11 = 0LL;
  v12 = 0LL;
  v59 = 0;
  v58 = 0;
  v56 = 0LL;
  v13 = a3;
  v55 = 0LL;
  v64 = 0;
  v14 = 0LL;
  v15 = 0LL;
  LOBYTE(v16) = 0;
  if ( (v10[248] & 1) != 0 )
  {
    NvmeAdapter = MiniportGetNvmeAdapter(v10);
    v15 = NvmeAdapter;
    if ( !NvmeAdapter )
    {
LABEL_3:
      v22 = 2;
LABEL_16:
      v24 = -1056964602;
      goto LABEL_17;
    }
    v23 = *(_QWORD *)(NvmeAdapter + 1408) == 0LL;
  }
  else
  {
    RaidAdapter = RaMiniportGetRaidAdapter(v10);
    v14 = RaidAdapter;
    if ( !RaidAdapter )
    {
      goto LABEL_3;
    }
    v23 = *(_QWORD *)(RaidAdapter + 5600) == 0LL;
  }
  if ( !v23 )
  {
    v24 = -1056964607;
    v22 = 1;
    goto LABEL_17;
  }
  v26 = 4096LL;
  if ( v18 )
  {
    v26 = v18;
  }
  v63 = v26;
  if ( v13 < v26 )
  {
    goto LABEL_3;
  }
  if ( ((v13 | v26) & 0xFFF) != 0 )
  {
LABEL_15:
    v22 = 3;
    goto LABEL_16;
  }
  if ( 0x1000 % a5 )
  {
    v18 = a2;
    goto LABEL_15;
  }
  if ( !a10 || (v29 = *a10, (v54 = *a10) == 0) || a8 )
  {
    v18 = a2;
    v22 = 2;
    goto LABEL_16;
  }
  switch ( HmbAllocationPolicy )
  {
    case 1:
      v30 = v26;
      break;
    case 2:
      v30 = v13;
      break;
    case 3:
      v30 = (v20 / 0x3E8 + 4095) & 0xFFFFFFFFFFFFF000uLL;
      if ( v30 >= v26 )
      {
        if ( v30 > v13 )
        {
          v30 = v13;
        }
      }
      else
      {
        v30 = v26;
      }
      v29 = *a10;
      break;
    default:
      v24 = -1056964606;
      v22 = 4;
      goto LABEL_28;
  }
  v16 = (unsigned int)HmbMaximumSize;
  if ( v30 <= (unsigned int)HmbMaximumSize )
  {
    v16 = v30;
  }
  if ( v14 )
  {
    v31 = *(_QWORD *)(v14 + 880);
  }
  else
  {
    v54 = v29;
    if ( !v15 )
    {
      v57 = 0LL;
      goto LABEL_44;
    }
    v31 = *(_QWORD *)(v15 + 1144);
  }
  v57 = v31;
  v11 = v31;
LABEL_44:
  v32 = v16;
  while ( v32 >= 0x1000 && v21 < v16 )
  {
    if ( v14 )
    {
      v33 = *(void **)(v14 + 8);
    }
    else
    {
      v33 = *(void **)(v15 + 8);
    }
    Pool = RaidAllocatePool(POOL_FLAG_NON_PAGED, 0x28uLL, 0x45416152u, v33);
    v35 = (unsigned int *)Pool;
    if ( !Pool )
    {
      v19 = v64;
      v21 = v55;
      break;
    }
    v36 = *(_QWORD *)(v11 + 8);
    v60 = (PMDL *)(Pool + 1);
    v61 = Pool + 3;
    v62 = Pool + 2;
    v37 = *(__int64 (__fastcall **)(__int64, PHYSICAL_ADDRESS *, PHYSICAL_ADDRESS *, _QWORD, _DWORD))(v36 + 272);
    if ( v37 )
    {
      Flags = &v58;
      v38 = v37(v11, &LowAddress, &HighAddress, (unsigned int)v32, 0);
      v39 = v61;
      *v61 = v38;
    }
    else
    {
      PagesForMdl = MmAllocatePagesForMdlEx(LowAddress, HighAddress, 0LL, v32, MmNonCached, 0x20u);
      *v60 = PagesForMdl;
      v39 = v61;
    }
    v21 = v55;
    v41 = *v60;
    if ( *v60 )
    {
      ByteCount = v41->ByteCount;
      v43 = a9;
      v44 = v64;
      v45 = 2LL * v64;
      v21 = ByteCount + v55;
      *(_QWORD *)(a9 + 8 * v45) = (__int64)v41[1].Next << 12;
      *(_DWORD *)(v43 + 8 * v45 + 8) = ByteCount;
LABEL_56:
      v19 = v44 + 1;
      v55 = v21;
      v64 = v19;
      if ( v12 )
      {
        *v56 = v35;
      }
      else
      {
        v12 = v35;
      }
      v56 = v35;
      goto LABEL_63;
    }
    if ( *v39 )
    {
      v46 = a9;
      v44 = v64;
      v47 = 2LL * v64;
      v21 = v32 + v55;
      *(_QWORD *)(a9 + 8 * v47) = *v62;
      *(_DWORD *)(v46 + 8 * v47 + 8) = v32;
      *((_QWORD *)v35 + 4) = v32;
      goto LABEL_56;
    }
    v19 = v64;
    v32 -= 4096LL;
LABEL_63:
    v48 = v16 - v21;
    if ( v32 <= v16 - v21 )
    {
      v48 = v32;
    }
    v32 = v48;
    if ( (unsigned int)v19 >= v54 )
    {
      break;
    }
  }
  v22 = v59;
  if ( !(_DWORD)v19 )
  {
LABEL_82:
    v24 = -1056964605;
    v22 = 5;
    goto LABEL_83;
  }
  if ( v21 < v63 )
  {
    if ( v12 )
    {
      do
      {
        v49 = (_MDL *)*((_QWORD *)v12 + 1);
        v50 = *(unsigned int **)v12;
        if ( v49 )
        {
          MmFreePagesFromMdl(v49);
          ExFreePoolWithTag(*((PVOID *)v12 + 1), 0);
        }
        if ( *((_QWORD *)v12 + 3) )
        {
          (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)(v57 + 8) + 24LL))(
            v57,
            v12[8],
            *((_QWORD *)v12 + 2));
        }
        ExFreePoolWithTag(v12, 0);
        v12 = v50;
      }
      while ( v50 );
      v19 = v64;
      LOBYTE(v21) = v55;
    }
    goto LABEL_82;
  }
  if ( v14 )
  {
    *(_QWORD *)(v14 + 5600) = v12;
  }
  else if ( v15 )
  {
    *(_QWORD *)(v15 + 1408) = v12;
  }
  v24 = 0;
  *a10 = v19;
LABEL_83:
  LOBYTE(v13) = v66;
LABEL_28:
  v18 = a2;
LABEL_17:
  if ( byte_140176524 < 0 )
  {
    if ( v14 )
    {
      v27 = *(_DWORD *)(v14 + 56);
      v28 = *(const wchar_t **)(v14 + 48);
    }
    else
    {
      v27 = *(_DWORD *)(v15 + 56);
      v28 = *(const wchar_t **)(v15 + 48);
    }
    McTemplateK0zdqqqqqqqqq_EtwWriteTransfer(
      v24 == 0,
      v18,
      v19,
      v28,
      v27,
      (int)Flags,
      v18,
      v13,
      v53,
      v16,
      v21,
      v19,
      v24 == 0,
      v22);
  }
  return v24;
}
