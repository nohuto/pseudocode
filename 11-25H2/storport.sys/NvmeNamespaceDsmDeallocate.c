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

__int64 __fastcall NvmeNamespaceDsmDeallocate(__int64 a1)
{
  unsigned int v2; // r15d
  __int64 v3; // rcx
  _DWORD *v4; // r8
  PHYSICAL_ADDRESS *ExtendedCommand; // r10
  __int128 *v7; // r13
  unsigned int v8; // r9d
  __int64 v9; // r14
  unsigned int v10; // r14d
  unsigned int v11; // ecx
  __int64 v12; // r8
  unsigned __int64 v13; // rdi
  _QWORD *v14; // r10
  __int64 v15; // r11
  __int64 v16; // rdx
  __int64 v17; // rcx
  unsigned int v18; // edi
  unsigned int v19; // r8d
  unsigned __int64 v20; // rcx
  unsigned __int64 v21; // r11
  int DmaBuffer; // esi
  unsigned int v23; // eax
  unsigned int v24; // eax
  unsigned __int64 v25; // rax
  unsigned __int64 v26; // r12
  _SLIST_HEADER *v27; // rcx
  char v28; // cl
  char v29; // r9
  unsigned int v30; // edx
  unsigned __int16 v31; // r11
  unsigned __int64 v32; // r15
  unsigned __int64 v33; // r8
  __int64 v34; // rax
  __int64 v35; // r9
  unsigned __int64 v36; // rcx
  unsigned __int64 v37; // rdx
  _DWORD *v38; // rcx
  __int64 v39; // rax
  unsigned __int64 v40; // rax
  _IRP *v41; // r10
  __int64 v42; // rax
  __int64 v43; // r8
  char v44; // [rsp+30h] [rbp-39h]
  char v45; // [rsp+31h] [rbp-38h]
  int v46; // [rsp+34h] [rbp-35h]
  unsigned int v47; // [rsp+34h] [rbp-35h]
  unsigned int Size; // [rsp+38h] [rbp-31h]
  unsigned int Size_4; // [rsp+3Ch] [rbp-2Dh]
  int v50; // [rsp+40h] [rbp-29h]
  PHYSICAL_ADDRESS *v51; // [rsp+48h] [rbp-21h]
  unsigned __int64 v52; // [rsp+50h] [rbp-19h]
  __int128 v53; // [rsp+58h] [rbp-11h] BYREF
  __int64 v54; // [rsp+68h] [rbp-1h]
  void *v55; // [rsp+70h] [rbp+7h]
  __int128 v56; // [rsp+78h] [rbp+Fh] BYREF

  v56 = 0LL;
  v2 = 0;
  v46 = 1;
  v53 = 0LL;
  if ( !NvmeNamespaceIsDeallocateSupported(a1) )
  {
    return 3221225659LL;
  }
  if ( (v4[2] & 1) != 0 )
  {
    v7 = &v56;
    v8 = 1;
    v50 = 1;
    *((_QWORD *)&v56 + 1) = *(_QWORD *)(v3 + 432) * *(unsigned int *)(v3 + 64);
  }
  else
  {
    v7 = (__int128 *)((char *)v4 + (unsigned int)v4[5]);
    v8 = v4[6] >> 4;
    v19 = 0;
    v50 = v8;
    while ( v19 < v8 )
    {
      v20 = *(unsigned int *)(a1 + 64);
      if ( *(_QWORD *)&v7[v19] % (__int64)v20
        || (v21 = *((_QWORD *)&v7[v19] + 1), v21 % v20)
        || !v21
        || v21 + *(_QWORD *)&v7[v19] > *(_QWORD *)(a1 + 432) * v20 )
      {
        DmaBuffer = -1073741811;
        goto LABEL_76;
      }
      ++v19;
    }
  }
  v9 = *(_QWORD *)(*(_QWORD *)(a1 + 16) + 600LL);
  if ( !v9 || (v10 = *(_DWORD *)(v9 + 4)) == 0 )
  {
    v10 = -1;
  }
  if ( (*(_BYTE *)(*(_QWORD *)(a1 + 176) + 24LL) & 0x10) != 0 )
  {
    v11 = *(_DWORD *)(a1 + 84);
    if ( v11 )
    {
      if ( v10 >= v11 )
      {
        v10 -= v10 % v11;
      }
    }
  }
  v12 = 0LL;
  if ( v8 )
  {
    v13 = *(unsigned int *)(a1 + 64);
    v14 = (_QWORD *)v7 + 1;
    v15 = v8;
    do
    {
      if ( *v14 / v13 )
      {
        v12 = (unsigned int)((*v14 / v13 - 1) / v10) + (_DWORD)v12 + 1;
      }
      v14 += 2;
      --v15;
    }
    while ( v15 );
  }
  v16 = *(_QWORD *)(a1 + 16);
  v17 = *(_QWORD *)(v16 + 600);
  if ( v17 && *(_BYTE *)(v17 + 3) )
  {
    v18 = *(unsigned __int8 *)(v17 + 3);
  }
  else
  {
    v23 = *(_DWORD *)(v16 + 620);
    v18 = 256;
    if ( v23 )
    {
      v24 = v23 >> 4;
      if ( v24 <= 0x100 )
      {
        v18 = v24;
      }
    }
  }
  if ( (unsigned int)v12 < v18 )
  {
    v18 = v12;
  }
  if ( v17 && (v25 = *(_QWORD *)(v17 + 8)) != 0 )
  {
    v26 = 0xFFFFFFFFLL;
    if ( v25 < 0xFFFFFFFF )
    {
      v26 = *(_QWORD *)(v17 + 8);
    }
  }
  else
  {
    v26 = (0x40000000u / *(_DWORD *)(a1 + 64)) << 6;
  }
  while ( 1 )
  {
    v2 = 16 * v18;
    Size = 16 * v18;
    DmaBuffer = NvmeAllocateDmaBuffer(*(_QWORD *)(a1 + 16), 16 * v18, v12, (void **)&v53, (_QWORD *)&v53 + 1, 0);
    if ( DmaBuffer >= 0 )
    {
      break;
    }
    if ( !v46 )
    {
      ExtendedCommand = 0LL;
      goto LABEL_76;
    }
    v18 >>= 1;
    --v46;
  }
  v27 = *(_SLIST_HEADER **)(a1 + 16);
  v55 = (void *)v53;
  ExtendedCommand = NvmeControllerGetExtendedCommand(v27);
  v51 = ExtendedCommand;
  if ( !ExtendedCommand )
  {
    DmaBuffer = -1073741670;
    goto LABEL_76;
  }
  v28 = 0;
  v47 = 0;
  v29 = 1;
  v54 = 0LL;
  v30 = 0;
  v52 = 0LL;
  v31 = 0;
  v32 = 0LL;
  v33 = 0LL;
  while ( 1 )
  {
    do
    {
      if ( v28 )
      {
        v2 = 16 * v18;
        goto LABEL_76;
      }
      v28 = 1;
      if ( v29 )
      {
        v34 = v30++;
        v34 *= 2LL;
        v47 = v30;
        v35 = *((_QWORD *)v7 + v34);
        v33 = *((_QWORD *)v7 + v34 + 1);
        v54 = v35;
        v52 = v33;
      }
      else
      {
        v35 = v54;
      }
      if ( v33 )
      {
        do
        {
          if ( v31 >= v18 )
          {
            v30 = v47;
            goto LABEL_61;
          }
          if ( v32 >= v26 )
          {
            break;
          }
          v36 = *(unsigned int *)(a1 + 64);
          v37 = v10;
          if ( v33 / v36 <= v10 )
          {
            v37 = v33 / v36;
          }
          if ( v37 + v32 > v26 )
          {
            v37 = v26 - v32;
          }
          v38 = v55;
          v32 += v37;
          v39 = 2LL * v31;
          *((_QWORD *)v55 + v39 + 1) = v35 / *(unsigned int *)(a1 + 64);
          ExtendedCommand = v51;
          v38[2 * v39 + 1] = v37;
          v28 = 1;
          ++v31;
          v40 = v37 * *(unsigned int *)(a1 + 64);
          v35 += v40;
          v33 -= v40;
          v54 = v35;
          v52 = v33;
        }
        while ( v33 );
        v30 = v47;
        if ( !v33 )
        {
          goto LABEL_58;
        }
LABEL_61:
        v29 = 0;
        v45 = 0;
      }
      else
      {
LABEL_58:
        v29 = 1;
        v45 = 1;
        if ( v30 == v50 )
        {
          goto LABEL_63;
        }
      }
      v28 = 0;
LABEL_63:
      v44 = v28;
    }
    while ( v31 != v18 && v32 != v26 && !v28 );
    v2 = 16 * v18;
    Size_4 = 16 * v31;
    if ( Size_4 > Size )
    {
      DmaBuffer = -1073741789;
      goto LABEL_76;
    }
    BuildNvmeDeallocateCommand(*(_DWORD *)(a1 + 56), v31, ExtendedCommand->QuadPart + 4096, (__int64 *)&v53 + 1);
    *(_DWORD *)(*(_QWORD *)&v41->Type + 4256LL) &= ~1u;
    *(_DWORD *)(*(_QWORD *)&v41->Type + 4256LL) |= 0x20u;
    *(_DWORD *)(*(_QWORD *)&v41->Type + 4256LL) |= 2u;
    *(_QWORD *)(*(_QWORD *)&v41->Type + 4184LL) = 0LL;
    *(_QWORD *)(*(_QWORD *)&v41->Type + 4192LL) = NvmeControllerCommandCompletion;
    *(_QWORD *)(*(_QWORD *)&v41->Type + 4200LL) = v41;
    *(_OWORD *)(*(_QWORD *)&v41->Type + 4160LL) = v53;
    *(_DWORD *)(*(_QWORD *)&v41->Type + 4248LL) = Size_4;
    v42 = *(_QWORD *)(*(_QWORD *)(a1 + 16) + 1048LL);
    if ( v42 && (*(_DWORD *)(v42 + 24) & 0x10000000) != 0 )
    {
      *(_DWORD *)(*(_QWORD *)&v41->Type + 4256LL) |= 0x100u;
    }
    DmaBuffer = NvmeControllerProcessCommandSync(*(volatile signed __int32 **)(a1 + 16), v41, 0);
    if ( DmaBuffer < 0 )
    {
      break;
    }
    v32 = 0LL;
    memset_0(v55, 0, Size);
    v33 = v52;
    ExtendedCommand = v51;
    v31 = 0;
    v28 = v44;
    v30 = v47;
    v29 = v45;
  }
  ExtendedCommand = v51;
LABEL_76:
  NvmeControllerReclaimExtendedCommand(*(_SLIST_HEADER **)(a1 + 16), (__int64)ExtendedCommand);
  if ( (_QWORD)v53 )
  {
    NvmeFreeDmaBuffer(*(_QWORD *)(a1 + 16), v2, v43, v53, *((__int64 *)&v53 + 1));
  }
  return (unsigned int)DmaBuffer;
}
