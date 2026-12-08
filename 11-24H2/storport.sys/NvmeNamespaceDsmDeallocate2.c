/*
 * XREFs of NvmeNamespaceDsmDeallocate2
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

__int64 __fastcall NvmeNamespaceDsmDeallocate2(__int64 a1, __int64 a2)
{
  int v2; // r8d
  unsigned int v4; // edi
  _IRP *v5; // r12
  int v6; // esi
  unsigned __int64 v7; // r8
  _DWORD *v8; // r10
  __int64 v9; // r11
  int v11; // ecx
  __int64 v12; // rax
  __int128 *v13; // r14
  unsigned int v14; // r13d
  unsigned int v15; // ecx
  __int64 v16; // r11
  __int64 v17; // rdx
  int v18; // esi
  __int64 v19; // rsi
  __int64 v20; // r8
  unsigned int v21; // r15d
  unsigned int v22; // ecx
  unsigned int v23; // edi
  char v24; // cl
  _QWORD *v25; // r10
  __int64 v26; // rax
  unsigned int v27; // eax
  unsigned int v28; // ecx
  unsigned int v29; // ecx
  unsigned __int64 v30; // rax
  __int64 v31; // rcx
  int DmaBuffer; // eax
  _SLIST_HEADER *v33; // rcx
  PHYSICAL_ADDRESS *ExtendedCommand; // rax
  unsigned __int64 v35; // rdx
  unsigned __int64 v36; // r9
  int v37; // r10d
  char v38; // al
  char v39; // r8
  unsigned int v40; // ecx
  unsigned __int64 v41; // r11
  __int64 v42; // rax
  char v43; // cl
  unsigned __int64 v44; // rax
  unsigned __int64 v45; // rdx
  unsigned __int64 v46; // r8
  __int64 v47; // rax
  _DWORD *v48; // rcx
  __int64 v49; // rdx
  unsigned __int64 v50; // rax
  __int64 v51; // rax
  int v52; // r10d
  __int64 v53; // rax
  LARGE_INTEGER PerformanceCounter; // rax
  __int64 v55; // rcx
  _KEVENT *UserEvent; // rdx
  unsigned __int64 v57; // rax
  __int64 v58; // r8
  char v59; // [rsp+30h] [rbp-39h]
  char v60; // [rsp+31h] [rbp-38h]
  int v61; // [rsp+34h] [rbp-35h]
  unsigned int v62; // [rsp+34h] [rbp-35h]
  unsigned int Size; // [rsp+38h] [rbp-31h]
  int Size_4; // [rsp+3Ch] [rbp-2Dh]
  __int64 v65; // [rsp+40h] [rbp-29h]
  unsigned __int64 v66; // [rsp+48h] [rbp-21h]
  __int128 v67; // [rsp+50h] [rbp-19h] BYREF
  __int64 v68; // [rsp+60h] [rbp-9h]
  void *v69; // [rsp+68h] [rbp-1h]
  unsigned __int64 v70; // [rsp+70h] [rbp+7h]
  __int128 v71; // [rsp+78h] [rbp+Fh] BYREF

  v2 = *(_DWORD *)(a1 + 64);
  v4 = 0;
  v71 = 0LL;
  v5 = 0LL;
  v6 = v2 - 1;
  v61 = 1;
  v67 = 0LL;
  if ( !NvmeNamespaceIsDeallocateSupported(a1) )
  {
    return 3221225659LL;
  }
  v11 = v8[2];
  if ( (v11 & 0xC0000000) == 0 )
  {
    v12 = *(_QWORD *)(a1 + 176);
    if ( v12 )
    {
      if ( (*(_BYTE *)(v12 + 33) & 7) != 1 && (v11 & 0x40000000) == 0 )
      {
        return 3221226610LL;
      }
    }
  }
  if ( (v11 & 1) != 0 )
  {
    *((_QWORD *)&v71 + 1) = v7;
    v13 = &v71;
    v14 = 1;
  }
  else
  {
    v15 = v9;
    v13 = (__int128 *)((char *)v8 + (unsigned int)v8[5]);
    v14 = v8[6] >> 4;
    while ( v15 < v14 )
    {
      v16 = *(_QWORD *)&v13[v15];
      if ( (v6 & (unsigned int)v16) != 0
        || (v17 = *((_QWORD *)&v13[v15] + 1), (v6 & (unsigned int)v17) != 0)
        || !v17
        || v17 + v16 > v7 )
      {
        v18 = -1073741811;
        goto LABEL_92;
      }
      ++v15;
    }
    LODWORD(v9) = 0;
  }
  v19 = *(_QWORD *)(a1 + 16);
  v20 = *(_QWORD *)(v19 + 600);
  if ( !v20 || (v21 = *(_DWORD *)(v20 + 4)) == 0 )
  {
    v21 = -1;
  }
  if ( (*(_BYTE *)(*(_QWORD *)(a1 + 176) + 24LL) & 0x10) != 0 )
  {
    v22 = *(_DWORD *)(a1 + 84);
    if ( v22 )
    {
      if ( v21 >= v22 )
      {
        v21 -= v21 % v22;
      }
    }
  }
  v23 = v9;
  if ( v14 )
  {
    v24 = *(_BYTE *)(a1 + 61);
    v25 = (_QWORD *)v13 + 1;
    v9 = v14;
    do
    {
      v26 = *v25 >> v24;
      if ( v26 )
      {
        v24 = *(_BYTE *)(a1 + 61);
        v23 += (v26 - 1) / (unsigned __int64)v21 + 1;
      }
      v25 += 2;
      --v9;
    }
    while ( v9 );
  }
  if ( !v20 || (v27 = *(unsigned __int8 *)(v20 + 3), !(_BYTE)v27) )
  {
    v28 = *(_DWORD *)(v19 + 620);
    v27 = 256;
    if ( v28 )
    {
      v29 = v28 >> 4;
      if ( v29 <= 0x100 )
      {
        v27 = v29;
      }
    }
  }
  if ( v23 >= v27 )
  {
    v23 = v27;
  }
  if ( v20 && (v30 = *(_QWORD *)(v20 + 8)) != 0 )
  {
    v31 = 0xFFFFFFFFLL;
    if ( v30 < 0xFFFFFFFF )
    {
      v31 = *(_QWORD *)(v20 + 8);
    }
    v68 = v31;
  }
  else
  {
    v68 = 0x40000000 >> *(_BYTE *)(a1 + 61) << 6;
  }
  while ( 1 )
  {
    Size = 16 * v23;
    DmaBuffer = NvmeAllocateDmaBuffer(*(_QWORD *)(a1 + 16), 16 * v23, v20, (void **)&v67, (_QWORD *)&v67 + 1, v9);
    LOBYTE(v9) = 0;
    v18 = DmaBuffer;
    if ( DmaBuffer >= 0 )
    {
      break;
    }
    if ( !v61 )
    {
      goto LABEL_91;
    }
    --v61;
    v23 >>= 1;
  }
  v33 = *(_SLIST_HEADER **)(a1 + 16);
  v69 = (void *)v67;
  ExtendedCommand = NvmeControllerGetExtendedCommand(v33);
  v35 = 0LL;
  v5 = (_IRP *)ExtendedCommand;
  if ( ExtendedCommand )
  {
    v36 = v68;
    v37 = 0;
    Size_4 = 0;
    v38 = 0;
    v39 = 1;
    v62 = 0;
    v40 = 0;
    v65 = 0LL;
    v41 = 0LL;
    v66 = 0LL;
    while ( 1 )
    {
      if ( v38 )
      {
        goto LABEL_91;
      }
      if ( v39 )
      {
        v42 = v40++;
        v62 = v40;
        v65 = *(_QWORD *)&v13[v42];
        v35 = *((_QWORD *)&v13[v42] + 1);
        v66 = v35;
      }
      v39 = 0;
      if ( v35 )
      {
        while ( (unsigned __int16)v37 < v23 )
        {
          if ( v41 >= v36 )
          {
            v40 = v62;
            goto LABEL_64;
          }
          v43 = *(_BYTE *)(a1 + 61);
          v44 = v35 >> v43;
          v45 = v21;
          if ( v44 <= v21 )
          {
            v45 = v44;
          }
          v46 = v36 - v41;
          if ( v45 + v41 <= v36 )
          {
            v46 = v45;
          }
          v47 = v65 >> v43;
          v48 = v69;
          v41 += v46;
          v49 = 2LL * (unsigned __int16)v37;
          *((_QWORD *)v69 + v49 + 1) = v47;
          v50 = v46;
          v48[2 * v49 + 1] = v46;
          v39 = 0;
          v51 = v50 << *(_BYTE *)(a1 + 61);
          v65 += v51;
          v35 = v66 - v51;
          v38 = 1;
          v66 = v35;
          LOWORD(v37) = v37 + 1;
          Size_4 = v37;
          if ( !v35 )
          {
            v40 = v62;
            goto LABEL_65;
          }
        }
        v40 = v62;
      }
      else
      {
LABEL_64:
        v38 = 1;
LABEL_65:
        if ( !v35 )
        {
          v60 = 1;
          v39 = 1;
          if ( v40 == v14 )
          {
            goto LABEL_71;
          }
          goto LABEL_70;
        }
      }
      v60 = 0;
LABEL_70:
      v38 = 0;
LABEL_71:
      v59 = v38;
      if ( (unsigned __int16)v37 == v23 || v41 == v36 || v38 )
      {
        if ( 16 * (unsigned int)(unsigned __int16)v37 > Size )
        {
          v18 = -1073741789;
          goto LABEL_91;
        }
        BuildNvmeDeallocateCommand(*(_DWORD *)(a1 + 56), Size_4, *(_QWORD *)&v5->Type + 4096LL, (__int64 *)&v67 + 1);
        *(_DWORD *)(*(_QWORD *)&v5->Type + 4256LL) &= ~1u;
        *(_DWORD *)(*(_QWORD *)&v5->Type + 4256LL) |= 0x20u;
        *(_DWORD *)(*(_QWORD *)&v5->Type + 4256LL) |= 2u;
        *(_QWORD *)(*(_QWORD *)&v5->Type + 4184LL) = 0LL;
        *(_QWORD *)(*(_QWORD *)&v5->Type + 4192LL) = NvmeControllerCommandCompletion;
        *(_QWORD *)(*(_QWORD *)&v5->Type + 4200LL) = v5;
        *(_OWORD *)(*(_QWORD *)&v5->Type + 4160LL) = v67;
        *(_DWORD *)(*(_QWORD *)&v5->Type + 4248LL) = v52;
        v53 = *(_QWORD *)(*(_QWORD *)(a1 + 16) + 1048LL);
        if ( v53 && (*(_DWORD *)(v53 + 24) & 0x10000000) != 0 )
        {
          *(_DWORD *)(*(_QWORD *)&v5->Type + 4256LL) |= 0x100u;
        }
        v18 = NvmeControllerProcessCommandSync(*(volatile signed __int32 **)(a1 + 16), v5, 0);
        if ( v18 < 0 )
        {
          goto LABEL_91;
        }
        if ( UseQPCTime )
        {
          PerformanceCounter = KeQueryPerformanceCounter(0LL);
        }
        else
        {
          PerformanceCounter.QuadPart = KeQueryUnbiasedInterruptTime();
        }
        v55 = *(_QWORD *)(a1 + 608);
        if ( v55 )
        {
          UserEvent = v5->UserEvent;
          if ( PerformanceCounter.QuadPart >= (__int64)UserEvent )
          {
            v57 = PerformanceCounter.QuadPart - (_QWORD)UserEvent;
            if ( !IsQpcInUnitOf100Ns && UseQPCTime )
            {
              v57 = (__int64)(10000000 * v57) / QpcFrequency.QuadPart;
            }
            if ( *(_QWORD *)(v55 + 96) < v57 )
            {
              *(_QWORD *)(v55 + 96) = v57;
            }
          }
        }
        Size_4 = 0;
        v70 = 0LL;
        memset_0(v69, 0, Size);
        v36 = v68;
        v41 = v70;
        v38 = v59;
        v35 = v66;
        v40 = v62;
        v39 = v60;
      }
      v37 = Size_4;
    }
  }
  v18 = -1073741670;
LABEL_91:
  v4 = 16 * v23;
LABEL_92:
  NvmeControllerReclaimExtendedCommand(*(_SLIST_HEADER **)(a1 + 16), v5);
  if ( (_QWORD)v67 )
  {
    NvmeFreeDmaBuffer(*(_QWORD *)(a1 + 16), v4, v58, v67, *((__int64 *)&v67 + 1));
  }
  return (unsigned int)v18;
}
