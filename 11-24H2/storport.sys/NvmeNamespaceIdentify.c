/*
 * XREFs of NvmeNamespaceIdentify
 * Callers:
 *     NvmeControllerInitPhase1
 * Callees:
 *     memmove
 *     memset_0
 *     NvmeAllocateDmaBuffer
 *     NvmeControllerAddNvmeNamespaceToList
 *     NvmeControllerCreateNvmeNamespace
 *     NVMeFindNSIDInActiveNameSpaceIDList
 *     NvmeFreeDmaBuffer
 *     NvmeGetActiveNameSpaceIdList
 *     NvmeGetIdentifyNamespaceData
 *     NvmeNamespaceComputeBlockInfo
 *     NvmeNamespaceUnlockIoQueue
 *     NvmeVersionCheck
 *     RaidAllocatePool
 */

__int64 __fastcall NvmeNamespaceIdentify(_SLIST_HEADER *SystemArgument2)
{
  void *v1; // r15
  _BYTE *v3; // rbx
  __int64 v4; // rcx
  __int64 v5; // r8
  char v6; // r10
  bool v7; // r12
  unsigned int v8; // r14d
  __int64 v9; // rax
  __int64 v10; // r13
  __int64 v11; // rdx
  int DmaBuffer; // esi
  __int64 v13; // r8
  unsigned __int64 Region; // rax
  __int64 i; // rcx
  unsigned int v16; // r13d
  int j; // r14d
  __int64 v18; // r9
  _BYTE *v19; // rax
  __int64 v20; // rdx
  __int64 v21; // r8
  unsigned __int64 v22; // rax
  __int64 v23; // rdx
  _QWORD *v24; // r15
  unsigned __int64 v25; // rax
  _QWORD *v27; // [rsp+30h] [rbp-28h] BYREF
  void *Src[2]; // [rsp+38h] [rbp-20h] BYREF
  char v29; // [rsp+A0h] [rbp+48h]
  bool v30; // [rsp+A8h] [rbp+50h]
  int v31; // [rsp+B0h] [rbp+58h]
  unsigned int *Pool; // [rsp+B8h] [rbp+60h]

  v1 = 0LL;
  Pool = 0LL;
  *(_OWORD *)Src = 0LL;
  v3 = 0LL;
  v30 = NvmeVersionCheck((__int64)SystemArgument2, 1u, 1u);
  v7 = 0;
  v8 = 0;
  v31 = 0;
  v29 = 0;
  v9 = *(_QWORD *)(v4 + 1048);
  if ( v9 && (*(_DWORD *)(v9 + 24) & 0x100000) != 0 || NvmeVersionCheck(v4, 2u, 0) )
  {
    v29 = v6;
  }
  v10 = *(_QWORD *)(v4 + 592);
  DmaBuffer = NvmeAllocateDmaBuffer(v4, 0x1000u, v5, Src, &Src[1], 0);
  if ( DmaBuffer >= 0 )
  {
    if ( v30 )
    {
      Region = SystemArgument2[65].Region;
      if ( Region )
      {
        if ( (*(_DWORD *)(Region + 24) & 0x40000) == 0 )
        {
          Pool = (unsigned int *)RaidAllocatePool(
                                   POOL_FLAG_NON_PAGED,
                                   0x1000uLL,
                                   0x52436152u,
                                   *(void **)(SystemArgument2[8].Alignment + 8));
          v1 = Pool;
          if ( !Pool )
          {
LABEL_10:
            DmaBuffer = -1073741670;
            goto LABEL_48;
          }
          if ( (int)NvmeGetActiveNameSpaceIdList(SystemArgument2, (__int64)Src[0], (__int64)Src[1]) < 0 )
          {
            DmaBuffer = 0;
          }
          else
          {
            memmove(Pool, Src[0], 0x1000uLL);
            v13 = 0LL;
            DmaBuffer = 0;
            for ( i = 0LL; (unsigned int)i < 0x400; i = (unsigned int)(i + 1) )
            {
              v11 = Pool[i];
              if ( !(_DWORD)v11 )
              {
                break;
              }
              if ( (unsigned int)v11 <= (unsigned int)v13 )
              {
                DmaBuffer = -1073741762;
                goto LABEL_19;
              }
              v13 = (unsigned int)v11;
            }
            v8 = v13;
LABEL_19:
            v7 = DmaBuffer >= 0;
          }
        }
      }
    }
    v16 = *(_DWORD *)(v10 + 516);
    if ( v7 && v8 > v16 )
    {
      v16 = v8;
    }
    for ( j = 1; j - 1 < v16; ++j )
    {
      if ( !v7 || !v29 || NVMeFindNSIDInActiveNameSpaceIDList((__int64)v1, v11, j) )
      {
        memset_0(Src[0], 0, 0x1000uLL);
        DmaBuffer = NvmeGetIdentifyNamespaceData(SystemArgument2, (__int64)Src[0], (__int64)Src[1], v18, j);
        if ( DmaBuffer >= 0 )
        {
          v19 = RaidAllocatePool(
                  POOL_FLAG_NON_PAGED,
                  0x1000uLL,
                  0x52436152u,
                  *(void **)(SystemArgument2[8].Alignment + 8));
          v3 = v19;
          if ( !v19 )
          {
            goto LABEL_10;
          }
          memmove(v19, Src[0], 0x1000uLL);
          if ( !v30 || v3[4 * (v3[26] & 0xF) + 130] || *(_QWORD *)v3 )
          {
            ++v31;
            v27 = 0LL;
            DmaBuffer = NvmeControllerCreateNvmeNamespace((__int64)SystemArgument2, j, v21, &v27);
            if ( DmaBuffer < 0 )
            {
              goto LABEL_48;
            }
            v24 = v27;
            v27[22] = v3;
            if ( v7 && !NVMeFindNSIDInActiveNameSpaceIDList((__int64)Pool, v23, j) )
            {
              v25 = SystemArgument2[8].Region;
              if ( (v25 & 0x2000000) == 0 )
              {
                SystemArgument2[8].Region = v25 | 0x2000000;
              }
            }
            NvmeNamespaceComputeBlockInfo((__int64)v24);
            v24[14] |= 0x10uLL;
            NvmeControllerAddNvmeNamespaceToList((__int64)SystemArgument2, v24);
            NvmeNamespaceUnlockIoQueue((__int64)v24);
            *(_DWORD *)(v24[1] + 48LL) &= ~0x80u;
          }
          else
          {
            if ( v7 )
            {
              if ( NVMeFindNSIDInActiveNameSpaceIDList((__int64)v1, v20, j) )
              {
                v22 = SystemArgument2[8].Region;
                if ( (v22 & 0x2000000) == 0 )
                {
                  SystemArgument2[8].Region = v22 | 0x2000000;
                }
              }
            }
            ExFreePoolWithTag(v3, 'RCaR');
          }
        }
      }
      v1 = Pool;
    }
    v3 = 0LL;
    if ( !v31 )
    {
      SystemArgument2[8].Region |= 0x20000uLL;
    }
  }
LABEL_48:
  NvmeFreeDmaBuffer((__int64)SystemArgument2, 0x1000u, v13, (__int64)Src[0], (__int64)Src[1]);
  if ( v3 )
  {
    ExFreePoolWithTag(v3, 'RCaR');
  }
  if ( v1 )
  {
    ExFreePoolWithTag(v1, 'RCaR');
  }
  return (unsigned int)DmaBuffer;
}
