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

__int64 __fastcall NvmeNamespaceDsmDeallocate2(__int64 a1)
{
  int v1; // r8d
  unsigned int v3; // edi
  _IRP *v4; // r12
  int v5; // esi
  unsigned __int64 v6; // r8
  _DWORD *v7; // r10
  __int64 v8; // r11
  int v10; // ecx
  __int64 v11; // rax
  __int128 *v12; // r14
  unsigned int v13; // r13d
  unsigned int v14; // ecx
  __int64 v15; // r11
  __int64 v16; // rdx
  int v17; // esi
  __int64 v18; // rsi
  __int64 v19; // r8
  unsigned int v20; // r15d
  unsigned int v21; // ecx
  unsigned int v22; // edi
  char v23; // cl
  _QWORD *v24; // r10
  __int64 v25; // rax
  unsigned int v26; // eax
  unsigned int v27; // ecx
  unsigned int v28; // ecx
  unsigned __int64 v29; // rax
  __int64 v30; // rcx
  int DmaBuffer; // eax
  _SLIST_HEADER *v32; // rcx
  PHYSICAL_ADDRESS *ExtendedCommand; // rax
  unsigned __int64 v34; // rdx
  unsigned __int64 v35; // r9
  int v36; // r10d
  char v37; // al
  char v38; // r8
  unsigned int v39; // ecx
  unsigned __int64 v40; // r11
  __int64 v41; // rax
  char v42; // cl
  unsigned __int64 v43; // rax
  unsigned __int64 v44; // rdx
  unsigned __int64 v45; // r8
  __int64 v46; // rax
  _DWORD *v47; // rcx
  __int64 v48; // rdx
  unsigned __int64 v49; // rax
  __int64 v50; // rax
  int v51; // r10d
  __int64 v52; // rax
  LARGE_INTEGER PerformanceCounter; // rax
  __int64 v54; // rcx
  _KEVENT *UserEvent; // rdx
  unsigned __int64 v56; // rax
  __int64 v57; // r8
  char v58; // [rsp+30h] [rbp-39h]
  char v59; // [rsp+31h] [rbp-38h]
  int v60; // [rsp+34h] [rbp-35h]
  unsigned int v61; // [rsp+34h] [rbp-35h]
  unsigned int Size; // [rsp+38h] [rbp-31h]
  int Size_4; // [rsp+3Ch] [rbp-2Dh]
  __int64 v64; // [rsp+40h] [rbp-29h]
  unsigned __int64 v65; // [rsp+48h] [rbp-21h]
  __int128 v66; // [rsp+50h] [rbp-19h] BYREF
  __int64 v67; // [rsp+60h] [rbp-9h]
  void *v68; // [rsp+68h] [rbp-1h]
  unsigned __int64 v69; // [rsp+70h] [rbp+7h]
  __int128 v70; // [rsp+78h] [rbp+Fh] BYREF

  v1 = *(_DWORD *)(a1 + 64);
  v3 = 0;
  v70 = 0LL;
  v4 = 0LL;
  v5 = v1 - 1;
  v60 = 1;
  v66 = 0LL;
  if ( !NvmeNamespaceIsDeallocateSupported(a1) )
  {
    return 3221225659LL;
  }
  v10 = v7[2];
  if ( (v10 & 0xC0000000) == 0 )
  {
    v11 = *(_QWORD *)(a1 + 176);
    if ( v11 )
    {
      if ( (*(_BYTE *)(v11 + 33) & 7) != 1 && (v10 & 0x40000000) == 0 )
      {
        return 3221226610LL;
      }
    }
  }
  if ( (v10 & 1) != 0 )
  {
    *((_QWORD *)&v70 + 1) = v6;
    v12 = &v70;
    v13 = 1;
  }
  else
  {
    v14 = v8;
    v12 = (__int128 *)((char *)v7 + (unsigned int)v7[5]);
    v13 = v7[6] >> 4;
    while ( v14 < v13 )
    {
      v15 = *(_QWORD *)&v12[v14];
      if ( (v5 & (unsigned int)v15) != 0
        || (v16 = *((_QWORD *)&v12[v14] + 1), (v5 & (unsigned int)v16) != 0)
        || !v16
        || v16 + v15 > v6 )
      {
        v17 = -1073741811;
        goto LABEL_92;
      }
      ++v14;
    }
    LODWORD(v8) = 0;
  }
  v18 = *(_QWORD *)(a1 + 16);
  v19 = *(_QWORD *)(v18 + 600);
  if ( !v19 || (v20 = *(_DWORD *)(v19 + 4)) == 0 )
  {
    v20 = -1;
  }
  if ( (*(_BYTE *)(*(_QWORD *)(a1 + 176) + 24LL) & 0x10) != 0 )
  {
    v21 = *(_DWORD *)(a1 + 84);
    if ( v21 )
    {
      if ( v20 >= v21 )
      {
        v20 -= v20 % v21;
      }
    }
  }
  v22 = v8;
  if ( v13 )
  {
    v23 = *(_BYTE *)(a1 + 61);
    v24 = (_QWORD *)v12 + 1;
    v8 = v13;
    do
    {
      v25 = *v24 >> v23;
      if ( v25 )
      {
        v23 = *(_BYTE *)(a1 + 61);
        v22 += (v25 - 1) / (unsigned __int64)v20 + 1;
      }
      v24 += 2;
      --v8;
    }
    while ( v8 );
  }
  if ( !v19 || (v26 = *(unsigned __int8 *)(v19 + 3), !(_BYTE)v26) )
  {
    v27 = *(_DWORD *)(v18 + 620);
    v26 = 256;
    if ( v27 )
    {
      v28 = v27 >> 4;
      if ( v28 <= 0x100 )
      {
        v26 = v28;
      }
    }
  }
  if ( v22 >= v26 )
  {
    v22 = v26;
  }
  if ( v19 && (v29 = *(_QWORD *)(v19 + 8)) != 0 )
  {
    v30 = 0xFFFFFFFFLL;
    if ( v29 < 0xFFFFFFFF )
    {
      v30 = *(_QWORD *)(v19 + 8);
    }
    v67 = v30;
  }
  else
  {
    v67 = 0x40000000 >> *(_BYTE *)(a1 + 61) << 6;
  }
  while ( 1 )
  {
    Size = 16 * v22;
    DmaBuffer = NvmeAllocateDmaBuffer(*(_QWORD *)(a1 + 16), 16 * v22, v19, (void **)&v66, (_QWORD *)&v66 + 1, v8);
    LOBYTE(v8) = 0;
    v17 = DmaBuffer;
    if ( DmaBuffer >= 0 )
    {
      break;
    }
    if ( !v60 )
    {
      goto LABEL_91;
    }
    --v60;
    v22 >>= 1;
  }
  v32 = *(_SLIST_HEADER **)(a1 + 16);
  v68 = (void *)v66;
  ExtendedCommand = NvmeControllerGetExtendedCommand(v32);
  v34 = 0LL;
  v4 = (_IRP *)ExtendedCommand;
  if ( ExtendedCommand )
  {
    v35 = v67;
    v36 = 0;
    Size_4 = 0;
    v37 = 0;
    v38 = 1;
    v61 = 0;
    v39 = 0;
    v64 = 0LL;
    v40 = 0LL;
    v65 = 0LL;
    while ( 1 )
    {
      if ( v37 )
      {
        goto LABEL_91;
      }
      if ( v38 )
      {
        v41 = v39++;
        v61 = v39;
        v64 = *(_QWORD *)&v12[v41];
        v34 = *((_QWORD *)&v12[v41] + 1);
        v65 = v34;
      }
      v38 = 0;
      if ( v34 )
      {
        while ( (unsigned __int16)v36 < v22 )
        {
          if ( v40 >= v35 )
          {
            v39 = v61;
            goto LABEL_64;
          }
          v42 = *(_BYTE *)(a1 + 61);
          v43 = v34 >> v42;
          v44 = v20;
          if ( v43 <= v20 )
          {
            v44 = v43;
          }
          v45 = v35 - v40;
          if ( v44 + v40 <= v35 )
          {
            v45 = v44;
          }
          v46 = v64 >> v42;
          v47 = v68;
          v40 += v45;
          v48 = 2LL * (unsigned __int16)v36;
          *((_QWORD *)v68 + v48 + 1) = v46;
          v49 = v45;
          v47[2 * v48 + 1] = v45;
          v38 = 0;
          v50 = v49 << *(_BYTE *)(a1 + 61);
          v64 += v50;
          v34 = v65 - v50;
          v37 = 1;
          v65 = v34;
          LOWORD(v36) = v36 + 1;
          Size_4 = v36;
          if ( !v34 )
          {
            v39 = v61;
            goto LABEL_65;
          }
        }
        v39 = v61;
      }
      else
      {
LABEL_64:
        v37 = 1;
LABEL_65:
        if ( !v34 )
        {
          v59 = 1;
          v38 = 1;
          if ( v39 == v13 )
          {
            goto LABEL_71;
          }
          goto LABEL_70;
        }
      }
      v59 = 0;
LABEL_70:
      v37 = 0;
LABEL_71:
      v58 = v37;
      if ( (unsigned __int16)v36 == v22 || v40 == v35 || v37 )
      {
        if ( 16 * (unsigned int)(unsigned __int16)v36 > Size )
        {
          v17 = -1073741789;
          goto LABEL_91;
        }
        BuildNvmeDeallocateCommand(*(_DWORD *)(a1 + 56), Size_4, *(_QWORD *)&v4->Type + 4096LL, (__int64 *)&v66 + 1);
        *(_DWORD *)(*(_QWORD *)&v4->Type + 4256LL) &= ~1u;
        *(_DWORD *)(*(_QWORD *)&v4->Type + 4256LL) |= 0x20u;
        *(_DWORD *)(*(_QWORD *)&v4->Type + 4256LL) |= 2u;
        *(_QWORD *)(*(_QWORD *)&v4->Type + 4184LL) = 0LL;
        *(_QWORD *)(*(_QWORD *)&v4->Type + 4192LL) = NvmeControllerCommandCompletion;
        *(_QWORD *)(*(_QWORD *)&v4->Type + 4200LL) = v4;
        *(_OWORD *)(*(_QWORD *)&v4->Type + 4160LL) = v66;
        *(_DWORD *)(*(_QWORD *)&v4->Type + 4248LL) = v51;
        v52 = *(_QWORD *)(*(_QWORD *)(a1 + 16) + 1048LL);
        if ( v52 && (*(_DWORD *)(v52 + 24) & 0x10000000) != 0 )
        {
          *(_DWORD *)(*(_QWORD *)&v4->Type + 4256LL) |= 0x100u;
        }
        v17 = NvmeControllerProcessCommandSync(*(volatile signed __int32 **)(a1 + 16), v4, 0);
        if ( v17 < 0 )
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
        v54 = *(_QWORD *)(a1 + 608);
        if ( v54 )
        {
          UserEvent = v4->UserEvent;
          if ( PerformanceCounter.QuadPart >= (__int64)UserEvent )
          {
            v56 = PerformanceCounter.QuadPart - (_QWORD)UserEvent;
            if ( !IsQpcInUnitOf100Ns && UseQPCTime )
            {
              v56 = (__int64)(10000000 * v56) / QpcFrequency.QuadPart;
            }
            if ( *(_QWORD *)(v54 + 96) < v56 )
            {
              *(_QWORD *)(v54 + 96) = v56;
            }
          }
        }
        Size_4 = 0;
        v69 = 0LL;
        memset_0(v68, 0, Size);
        v35 = v67;
        v40 = v69;
        v37 = v58;
        v34 = v65;
        v39 = v61;
        v38 = v59;
      }
      v36 = Size_4;
    }
  }
  v17 = -1073741670;
LABEL_91:
  v3 = 16 * v22;
LABEL_92:
  NvmeControllerReclaimExtendedCommand(*(_SLIST_HEADER **)(a1 + 16), (__int64)v4);
  if ( (_QWORD)v66 )
  {
    NvmeFreeDmaBuffer(*(_QWORD *)(a1 + 16), v3, v57, v66, *((__int64 *)&v66 + 1));
  }
  return (unsigned int)v17;
}
