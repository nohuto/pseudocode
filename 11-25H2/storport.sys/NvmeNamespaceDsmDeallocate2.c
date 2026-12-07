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
  __int64 v2; // r8
  unsigned int v4; // edi
  _IRP *v5; // r12
  int v6; // esi
  __int64 v7; // r8
  unsigned __int64 v8; // r8
  _DWORD *v9; // r10
  __int64 v10; // r11
  int v12; // ecx
  __int64 v13; // rax
  __int128 *v14; // r14
  unsigned int v15; // r13d
  unsigned int v16; // ecx
  __int64 v17; // r11
  __int64 v18; // rdx
  int v19; // esi
  __int64 v20; // rsi
  __int64 v21; // r8
  unsigned int v22; // r15d
  unsigned int v23; // ecx
  unsigned int v24; // edi
  char v25; // cl
  _QWORD *v26; // r10
  __int64 v27; // rax
  unsigned int v28; // eax
  unsigned int v29; // ecx
  unsigned int v30; // ecx
  unsigned __int64 v31; // rax
  __int64 v32; // rcx
  int DmaBuffer; // eax
  _SLIST_HEADER *v34; // rcx
  PHYSICAL_ADDRESS *ExtendedCommand; // rax
  unsigned __int64 v36; // rdx
  unsigned __int64 v37; // r9
  int v38; // r10d
  char v39; // al
  char v40; // r8
  unsigned int v41; // ecx
  unsigned __int64 v42; // r11
  __int64 v43; // rax
  char v44; // cl
  unsigned __int64 v45; // rax
  unsigned __int64 v46; // rdx
  unsigned __int64 v47; // r8
  __int64 v48; // rax
  _DWORD *v49; // rcx
  __int64 v50; // rdx
  unsigned __int64 v51; // rax
  __int64 v52; // rax
  int v53; // r10d
  __int64 v54; // rax
  LARGE_INTEGER PerformanceCounter; // rax
  __int64 v56; // rcx
  _KEVENT *UserEvent; // rdx
  unsigned __int64 v58; // rax
  __int64 v59; // r8
  char v60; // [rsp+30h] [rbp-39h]
  char v61; // [rsp+31h] [rbp-38h]
  int v62; // [rsp+34h] [rbp-35h]
  unsigned int v63; // [rsp+34h] [rbp-35h]
  unsigned int Size; // [rsp+38h] [rbp-31h]
  int Size_4; // [rsp+3Ch] [rbp-2Dh]
  __int64 v66; // [rsp+40h] [rbp-29h]
  unsigned __int64 v67; // [rsp+48h] [rbp-21h]
  __int128 v68; // [rsp+50h] [rbp-19h] BYREF
  __int64 v69; // [rsp+60h] [rbp-9h]
  void *v70; // [rsp+68h] [rbp-1h]
  unsigned __int64 v71; // [rsp+70h] [rbp+7h]
  __int128 v72; // [rsp+78h] [rbp+Fh] BYREF

  v2 = *(unsigned int *)(a1 + 64);
  v4 = 0;
  v72 = 0LL;
  v5 = 0LL;
  v6 = v2 - 1;
  v62 = 1;
  v7 = *(_QWORD *)(a1 + 432) * v2;
  v68 = 0LL;
  if ( !NvmeNamespaceIsDeallocateSupported(a1, a2, v7) )
  {
    return 3221225659LL;
  }
  v12 = v9[2];
  if ( (v12 & 0xC0000000) == 0 )
  {
    v13 = *(_QWORD *)(a1 + 176);
    if ( v13 )
    {
      if ( (*(_BYTE *)(v13 + 33) & 7) != 1 && (v12 & 0x40000000) == 0 )
      {
        return 3221226610LL;
      }
    }
  }
  if ( (v12 & 1) != 0 )
  {
    *((_QWORD *)&v72 + 1) = v8;
    v14 = &v72;
    v15 = 1;
  }
  else
  {
    v16 = v10;
    v14 = (__int128 *)((char *)v9 + (unsigned int)v9[5]);
    v15 = v9[6] >> 4;
    while ( v16 < v15 )
    {
      v17 = *(_QWORD *)&v14[v16];
      if ( (v6 & (unsigned int)v17) != 0
        || (v18 = *((_QWORD *)&v14[v16] + 1), (v6 & (unsigned int)v18) != 0)
        || !v18
        || v18 + v17 > v8 )
      {
        v19 = -1073741811;
        goto LABEL_92;
      }
      ++v16;
    }
    LODWORD(v10) = 0;
  }
  v20 = *(_QWORD *)(a1 + 16);
  v21 = *(_QWORD *)(v20 + 600);
  if ( !v21 || (v22 = *(_DWORD *)(v21 + 4)) == 0 )
  {
    v22 = -1;
  }
  if ( (*(_BYTE *)(*(_QWORD *)(a1 + 176) + 24LL) & 0x10) != 0 )
  {
    v23 = *(_DWORD *)(a1 + 84);
    if ( v23 )
    {
      if ( v22 >= v23 )
      {
        v22 -= v22 % v23;
      }
    }
  }
  v24 = v10;
  if ( v15 )
  {
    v25 = *(_BYTE *)(a1 + 61);
    v26 = (_QWORD *)v14 + 1;
    v10 = v15;
    do
    {
      v27 = *v26 >> v25;
      if ( v27 )
      {
        v25 = *(_BYTE *)(a1 + 61);
        v24 += (v27 - 1) / (unsigned __int64)v22 + 1;
      }
      v26 += 2;
      --v10;
    }
    while ( v10 );
  }
  if ( !v21 || (v28 = *(unsigned __int8 *)(v21 + 3), !(_BYTE)v28) )
  {
    v29 = *(_DWORD *)(v20 + 620);
    v28 = 256;
    if ( v29 )
    {
      v30 = v29 >> 4;
      if ( v30 <= 0x100 )
      {
        v28 = v30;
      }
    }
  }
  if ( v24 >= v28 )
  {
    v24 = v28;
  }
  if ( v21 && (v31 = *(_QWORD *)(v21 + 8)) != 0 )
  {
    v32 = 0xFFFFFFFFLL;
    if ( v31 < 0xFFFFFFFF )
    {
      v32 = *(_QWORD *)(v21 + 8);
    }
    v69 = v32;
  }
  else
  {
    v69 = 0x40000000 >> *(_BYTE *)(a1 + 61) << 6;
  }
  while ( 1 )
  {
    Size = 16 * v24;
    DmaBuffer = NvmeAllocateDmaBuffer(*(_QWORD *)(a1 + 16), 16 * v24, v21, (void **)&v68, (_QWORD *)&v68 + 1, v10);
    LOBYTE(v10) = 0;
    v19 = DmaBuffer;
    if ( DmaBuffer >= 0 )
    {
      break;
    }
    if ( !v62 )
    {
      goto LABEL_91;
    }
    --v62;
    v24 >>= 1;
  }
  v34 = *(_SLIST_HEADER **)(a1 + 16);
  v70 = (void *)v68;
  ExtendedCommand = NvmeControllerGetExtendedCommand(v34);
  v36 = 0LL;
  v5 = (_IRP *)ExtendedCommand;
  if ( ExtendedCommand )
  {
    v37 = v69;
    v38 = 0;
    Size_4 = 0;
    v39 = 0;
    v40 = 1;
    v63 = 0;
    v41 = 0;
    v66 = 0LL;
    v42 = 0LL;
    v67 = 0LL;
    while ( 1 )
    {
      if ( v39 )
      {
        goto LABEL_91;
      }
      if ( v40 )
      {
        v43 = v41++;
        v63 = v41;
        v66 = *(_QWORD *)&v14[v43];
        v36 = *((_QWORD *)&v14[v43] + 1);
        v67 = v36;
      }
      v40 = 0;
      if ( v36 )
      {
        while ( (unsigned __int16)v38 < v24 )
        {
          if ( v42 >= v37 )
          {
            v41 = v63;
            goto LABEL_64;
          }
          v44 = *(_BYTE *)(a1 + 61);
          v45 = v36 >> v44;
          v46 = v22;
          if ( v45 <= v22 )
          {
            v46 = v45;
          }
          v47 = v37 - v42;
          if ( v46 + v42 <= v37 )
          {
            v47 = v46;
          }
          v48 = v66 >> v44;
          v49 = v70;
          v42 += v47;
          v50 = 2LL * (unsigned __int16)v38;
          *((_QWORD *)v70 + v50 + 1) = v48;
          v51 = v47;
          v49[2 * v50 + 1] = v47;
          v40 = 0;
          v52 = v51 << *(_BYTE *)(a1 + 61);
          v66 += v52;
          v36 = v67 - v52;
          v39 = 1;
          v67 = v36;
          LOWORD(v38) = v38 + 1;
          Size_4 = v38;
          if ( !v36 )
          {
            v41 = v63;
            goto LABEL_65;
          }
        }
        v41 = v63;
      }
      else
      {
LABEL_64:
        v39 = 1;
LABEL_65:
        if ( !v36 )
        {
          v61 = 1;
          v40 = 1;
          if ( v41 == v15 )
          {
            goto LABEL_71;
          }
          goto LABEL_70;
        }
      }
      v61 = 0;
LABEL_70:
      v39 = 0;
LABEL_71:
      v60 = v39;
      if ( (unsigned __int16)v38 == v24 || v42 == v37 || v39 )
      {
        if ( 16 * (unsigned int)(unsigned __int16)v38 > Size )
        {
          v19 = -1073741789;
          goto LABEL_91;
        }
        BuildNvmeDeallocateCommand(*(_DWORD *)(a1 + 56), Size_4, *(_QWORD *)&v5->Type + 4096LL, (__int64 *)&v68 + 1);
        *(_DWORD *)(*(_QWORD *)&v5->Type + 4256LL) &= ~1u;
        *(_DWORD *)(*(_QWORD *)&v5->Type + 4256LL) |= 0x20u;
        *(_DWORD *)(*(_QWORD *)&v5->Type + 4256LL) |= 2u;
        *(_QWORD *)(*(_QWORD *)&v5->Type + 4184LL) = 0LL;
        *(_QWORD *)(*(_QWORD *)&v5->Type + 4192LL) = NvmeControllerCommandCompletion;
        *(_QWORD *)(*(_QWORD *)&v5->Type + 4200LL) = v5;
        *(_OWORD *)(*(_QWORD *)&v5->Type + 4160LL) = v68;
        *(_DWORD *)(*(_QWORD *)&v5->Type + 4248LL) = v53;
        v54 = *(_QWORD *)(*(_QWORD *)(a1 + 16) + 1048LL);
        if ( v54 && (*(_DWORD *)(v54 + 24) & 0x10000000) != 0 )
        {
          *(_DWORD *)(*(_QWORD *)&v5->Type + 4256LL) |= 0x100u;
        }
        v19 = NvmeControllerProcessCommandSync(*(volatile signed __int32 **)(a1 + 16), v5, 0);
        if ( v19 < 0 )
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
        v56 = *(_QWORD *)(a1 + 608);
        if ( v56 )
        {
          UserEvent = v5->UserEvent;
          if ( PerformanceCounter.QuadPart >= (__int64)UserEvent )
          {
            v58 = PerformanceCounter.QuadPart - (_QWORD)UserEvent;
            if ( !IsQpcInUnitOf100Ns && UseQPCTime )
            {
              v58 = (__int64)(10000000 * v58) / QpcFrequency.QuadPart;
            }
            if ( *(_QWORD *)(v56 + 96) < v58 )
            {
              *(_QWORD *)(v56 + 96) = v58;
            }
          }
        }
        Size_4 = 0;
        v71 = 0LL;
        memset_0(v70, 0, Size);
        v37 = v69;
        v42 = v71;
        v39 = v60;
        v36 = v67;
        v41 = v63;
        v40 = v61;
      }
      v38 = Size_4;
    }
  }
  v19 = -1073741670;
LABEL_91:
  v4 = 16 * v24;
LABEL_92:
  NvmeControllerReclaimExtendedCommand(*(_SLIST_HEADER **)(a1 + 16), (__int64)v5);
  if ( (_QWORD)v68 )
  {
    NvmeFreeDmaBuffer(*(_QWORD *)(a1 + 16), v4, v59, v68, *((__int64 *)&v68 + 1));
  }
  return (unsigned int)v19;
}
