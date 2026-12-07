/*
 * XREFs of NvmeNamespaceDsmDeallocate
 * Callers:
 *     NvmeNamespaceDataSetManagementIoctl
 * Callees:
 *     __security_check_cookie
 *     BuildNvmeDeallocateCommand
 *     memset_0
 *     NvmeAllocateDmaBuffer
 *     NvmeControllerGetExtendedCommand
 *     NvmeControllerProcessCommandSync
 *     NvmeControllerReclaimExtendedCommand
 *     NvmeFreeDmaBuffer
 *     NvmeNamespaceIsDeallocateSupported
 */

__int64 __fastcall NvmeNamespaceDsmDeallocate(__int64 a1, __int64 a2)
{
  unsigned int v3; // r15d
  __int64 v4; // rcx
  _DWORD *v5; // r8
  PHYSICAL_ADDRESS *ExtendedCommand; // r10
  __int128 *v8; // r13
  unsigned int v9; // r9d
  __int64 v10; // r14
  unsigned int v11; // r14d
  unsigned int v12; // ecx
  __int64 v13; // r8
  unsigned __int64 v14; // rdi
  _QWORD *v15; // r10
  __int64 v16; // r11
  __int64 v17; // rdx
  __int64 v18; // rcx
  unsigned int v19; // edi
  unsigned int v20; // r8d
  unsigned __int64 v21; // rcx
  unsigned __int64 v22; // r11
  int DmaBuffer; // esi
  unsigned int v24; // eax
  unsigned int v25; // eax
  unsigned __int64 v26; // rax
  unsigned __int64 v27; // r12
  _SLIST_HEADER *v28; // rcx
  char v29; // cl
  char v30; // r9
  unsigned int v31; // edx
  unsigned __int16 v32; // r11
  unsigned __int64 v33; // r15
  unsigned __int64 v34; // r8
  __int64 v35; // rax
  __int64 v36; // r9
  unsigned __int64 v37; // rcx
  unsigned __int64 v38; // rdx
  _DWORD *v39; // rcx
  __int64 v40; // rax
  unsigned __int64 v41; // rax
  _IRP *v42; // r10
  __int64 v43; // rax
  __int64 v44; // r8
  char v45; // [rsp+30h] [rbp-39h]
  char v46; // [rsp+31h] [rbp-38h]
  int v47; // [rsp+34h] [rbp-35h]
  unsigned int v48; // [rsp+34h] [rbp-35h]
  unsigned int Size; // [rsp+38h] [rbp-31h]
  unsigned int Size_4; // [rsp+3Ch] [rbp-2Dh]
  int v51; // [rsp+40h] [rbp-29h]
  PHYSICAL_ADDRESS *v52; // [rsp+48h] [rbp-21h]
  unsigned __int64 v53; // [rsp+50h] [rbp-19h]
  __int128 v54; // [rsp+58h] [rbp-11h] BYREF
  __int64 v55; // [rsp+68h] [rbp-1h]
  void *v56; // [rsp+70h] [rbp+7h]
  __int128 v57; // [rsp+78h] [rbp+Fh] BYREF

  v57 = 0LL;
  v3 = 0;
  v47 = 1;
  v54 = 0LL;
  if ( !NvmeNamespaceIsDeallocateSupported(a1, a2, a2) )
  {
    return 3221225659LL;
  }
  if ( (v5[2] & 1) != 0 )
  {
    v8 = &v57;
    v9 = 1;
    v51 = 1;
    *((_QWORD *)&v57 + 1) = *(_QWORD *)(v4 + 432) * *(unsigned int *)(v4 + 64);
  }
  else
  {
    v8 = (__int128 *)((char *)v5 + (unsigned int)v5[5]);
    v9 = v5[6] >> 4;
    v20 = 0;
    v51 = v9;
    while ( v20 < v9 )
    {
      v21 = *(unsigned int *)(a1 + 64);
      if ( *(_QWORD *)&v8[v20] % (__int64)v21
        || (v22 = *((_QWORD *)&v8[v20] + 1), v22 % v21)
        || !v22
        || v22 + *(_QWORD *)&v8[v20] > *(_QWORD *)(a1 + 432) * v21 )
      {
        DmaBuffer = -1073741811;
        goto LABEL_76;
      }
      ++v20;
    }
  }
  v10 = *(_QWORD *)(*(_QWORD *)(a1 + 16) + 600LL);
  if ( !v10 || (v11 = *(_DWORD *)(v10 + 4)) == 0 )
  {
    v11 = -1;
  }
  if ( (*(_BYTE *)(*(_QWORD *)(a1 + 176) + 24LL) & 0x10) != 0 )
  {
    v12 = *(_DWORD *)(a1 + 84);
    if ( v12 )
    {
      if ( v11 >= v12 )
      {
        v11 -= v11 % v12;
      }
    }
  }
  v13 = 0LL;
  if ( v9 )
  {
    v14 = *(unsigned int *)(a1 + 64);
    v15 = (_QWORD *)v8 + 1;
    v16 = v9;
    do
    {
      if ( *v15 / v14 )
      {
        v13 = (unsigned int)((*v15 / v14 - 1) / v11) + (_DWORD)v13 + 1;
      }
      v15 += 2;
      --v16;
    }
    while ( v16 );
  }
  v17 = *(_QWORD *)(a1 + 16);
  v18 = *(_QWORD *)(v17 + 600);
  if ( v18 && *(_BYTE *)(v18 + 3) )
  {
    v19 = *(unsigned __int8 *)(v18 + 3);
  }
  else
  {
    v24 = *(_DWORD *)(v17 + 620);
    v19 = 256;
    if ( v24 )
    {
      v25 = v24 >> 4;
      if ( v25 <= 0x100 )
      {
        v19 = v25;
      }
    }
  }
  if ( (unsigned int)v13 < v19 )
  {
    v19 = v13;
  }
  if ( v18 && (v26 = *(_QWORD *)(v18 + 8)) != 0 )
  {
    v27 = 0xFFFFFFFFLL;
    if ( v26 < 0xFFFFFFFF )
    {
      v27 = *(_QWORD *)(v18 + 8);
    }
  }
  else
  {
    v27 = (0x40000000u / *(_DWORD *)(a1 + 64)) << 6;
  }
  while ( 1 )
  {
    v3 = 16 * v19;
    Size = 16 * v19;
    DmaBuffer = NvmeAllocateDmaBuffer(*(_QWORD *)(a1 + 16), 16 * v19, v13, (void **)&v54, (_QWORD *)&v54 + 1, 0);
    if ( DmaBuffer >= 0 )
    {
      break;
    }
    if ( !v47 )
    {
      ExtendedCommand = 0LL;
      goto LABEL_76;
    }
    v19 >>= 1;
    --v47;
  }
  v28 = *(_SLIST_HEADER **)(a1 + 16);
  v56 = (void *)v54;
  ExtendedCommand = NvmeControllerGetExtendedCommand(v28);
  v52 = ExtendedCommand;
  if ( !ExtendedCommand )
  {
    DmaBuffer = -1073741670;
    goto LABEL_76;
  }
  v29 = 0;
  v48 = 0;
  v30 = 1;
  v55 = 0LL;
  v31 = 0;
  v53 = 0LL;
  v32 = 0;
  v33 = 0LL;
  v34 = 0LL;
  while ( 1 )
  {
    do
    {
      if ( v29 )
      {
        v3 = 16 * v19;
        goto LABEL_76;
      }
      v29 = 1;
      if ( v30 )
      {
        v35 = v31++;
        v35 *= 2LL;
        v48 = v31;
        v36 = *((_QWORD *)v8 + v35);
        v34 = *((_QWORD *)v8 + v35 + 1);
        v55 = v36;
        v53 = v34;
      }
      else
      {
        v36 = v55;
      }
      if ( v34 )
      {
        do
        {
          if ( v32 >= v19 )
          {
            v31 = v48;
            goto LABEL_61;
          }
          if ( v33 >= v27 )
          {
            break;
          }
          v37 = *(unsigned int *)(a1 + 64);
          v38 = v11;
          if ( v34 / v37 <= v11 )
          {
            v38 = v34 / v37;
          }
          if ( v38 + v33 > v27 )
          {
            v38 = v27 - v33;
          }
          v39 = v56;
          v33 += v38;
          v40 = 2LL * v32;
          *((_QWORD *)v56 + v40 + 1) = v36 / *(unsigned int *)(a1 + 64);
          ExtendedCommand = v52;
          v39[2 * v40 + 1] = v38;
          v29 = 1;
          ++v32;
          v41 = v38 * *(unsigned int *)(a1 + 64);
          v36 += v41;
          v34 -= v41;
          v55 = v36;
          v53 = v34;
        }
        while ( v34 );
        v31 = v48;
        if ( !v34 )
        {
          goto LABEL_58;
        }
LABEL_61:
        v30 = 0;
        v46 = 0;
      }
      else
      {
LABEL_58:
        v30 = 1;
        v46 = 1;
        if ( v31 == v51 )
        {
          goto LABEL_63;
        }
      }
      v29 = 0;
LABEL_63:
      v45 = v29;
    }
    while ( v32 != v19 && v33 != v27 && !v29 );
    v3 = 16 * v19;
    Size_4 = 16 * v32;
    if ( Size_4 > Size )
    {
      DmaBuffer = -1073741789;
      goto LABEL_76;
    }
    BuildNvmeDeallocateCommand(*(_DWORD *)(a1 + 56), v32, ExtendedCommand->QuadPart + 4096, (__int64 *)&v54 + 1);
    *(_DWORD *)(*(_QWORD *)&v42->Type + 4256LL) &= ~1u;
    *(_DWORD *)(*(_QWORD *)&v42->Type + 4256LL) |= 0x20u;
    *(_DWORD *)(*(_QWORD *)&v42->Type + 4256LL) |= 2u;
    *(_QWORD *)(*(_QWORD *)&v42->Type + 4184LL) = 0LL;
    *(_QWORD *)(*(_QWORD *)&v42->Type + 4192LL) = NvmeControllerCommandCompletion;
    *(_QWORD *)(*(_QWORD *)&v42->Type + 4200LL) = v42;
    *(_OWORD *)(*(_QWORD *)&v42->Type + 4160LL) = v54;
    *(_DWORD *)(*(_QWORD *)&v42->Type + 4248LL) = Size_4;
    v43 = *(_QWORD *)(*(_QWORD *)(a1 + 16) + 1048LL);
    if ( v43 && (*(_DWORD *)(v43 + 24) & 0x10000000) != 0 )
    {
      *(_DWORD *)(*(_QWORD *)&v42->Type + 4256LL) |= 0x100u;
    }
    DmaBuffer = NvmeControllerProcessCommandSync(*(volatile signed __int32 **)(a1 + 16), v42, 0);
    if ( DmaBuffer < 0 )
    {
      break;
    }
    v33 = 0LL;
    memset_0(v56, 0, Size);
    v34 = v53;
    ExtendedCommand = v52;
    v32 = 0;
    v29 = v45;
    v31 = v48;
    v30 = v46;
  }
  ExtendedCommand = v52;
LABEL_76:
  NvmeControllerReclaimExtendedCommand(*(_SLIST_HEADER **)(a1 + 16), (__int64)ExtendedCommand);
  if ( (_QWORD)v54 )
  {
    NvmeFreeDmaBuffer(*(_QWORD *)(a1 + 16), v3, v44, v54, *((__int64 *)&v54 + 1));
  }
  return (unsigned int)DmaBuffer;
}
