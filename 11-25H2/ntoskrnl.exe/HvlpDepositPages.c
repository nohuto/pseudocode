/*
 * XREFs of HvlpDepositPages
 * Callers:
 *     HvlpAddRemovePhysicalMemory
 *     HvlpCreateRootVirtualProcessor
 *     HvlpHandleInsufficientMemory
 *     HvlpStartLogicalProcessor
 *     PsDispatchIumService
 * Callees:
 *     ExFreePoolWithTag
 *     HvcallInitiateHypercall
 *     HvlpAcquireHypercallPage
 *     HvlpReleaseHypercallPage
 *     memmove
 *     MmAllocateNodePagesForMdlEx
 */

__int64 __fastcall HvlpDepositPages(unsigned __int16 a1, __int64 a2, char a3, char a4)
{
  unsigned int v4; // esi
  char v5; // r12
  char v6; // r14
  PHYSICAL_ADDRESS v7; // rbx
  ULONG Flags; // edi
  unsigned __int16 v9; // ax
  unsigned int v10; // ecx
  PMDL NodePagesForMdl; // rax
  PMDL v12; // r15
  unsigned int v14; // r14d
  _QWORD *v15; // rax
  __int64 v16; // rdx
  unsigned int v17; // r12d
  int v18; // ebp
  void *v19; // r13
  unsigned int v20; // eax
  unsigned int v21; // ebp
  __int64 v22; // [rsp+40h] [rbp-78h]
  __int128 v23; // [rsp+48h] [rbp-70h] BYREF
  __int64 v24; // [rsp+58h] [rbp-60h]
  __int64 v25; // [rsp+60h] [rbp-58h]
  unsigned __int16 i; // [rsp+C0h] [rbp+8h]

  v4 = 128;
  v24 = 0LL;
  LODWORD(v25) = 0;
  v5 = a4;
  v6 = a3;
  v7.QuadPart = 0x200000LL;
  v23 = 0LL;
  Flags = 113;
  v9 = *(_WORD *)(*((_QWORD *)&KeNodeBlock + a1) + 2LL);
  for ( i = v9; ; v9 = i )
  {
    v10 = (Flags & 0x20) != 0 ? (v4 + 511) & 0xFFFFFE00 : v4;
    NodePagesForMdl = MmAllocateNodePagesForMdlEx(0LL, (PHYSICAL_ADDRESS)-1LL, v7, v10 << 12, MmCached, v9, Flags);
    v12 = NodePagesForMdl;
    if ( NodePagesForMdl )
    {
      break;
    }
    if ( (Flags & 0x20) == 0 )
    {
      return 3221225495LL;
    }
    if ( v6 )
    {
      if ( (Flags & 0x40) == 0 )
      {
        return 3221225495LL;
      }
LABEL_21:
      Flags &= ~0x40u;
      continue;
    }
LABEL_20:
    if ( (Flags & 0x40) != 0 )
    {
      goto LABEL_21;
    }
    Flags = Flags & 0xFFFFFFDB | 4;
    v7.QuadPart = 0LL;
  }
  v14 = (NodePagesForMdl->ByteCount >> 12) + ((NodePagesForMdl->ByteCount & 0xFFF) != 0);
  if ( v4 < v14 )
  {
    v4 = 0;
  }
  else
  {
    v4 -= v14;
  }
  v15 = HvlpAcquireHypercallPage((__int64)&v23, 1, 0LL, 8LL);
  *v15 = HvlPartitionId;
  v16 = v5 != 0 ? 0xB7 : 0;
  v17 = 0;
  LODWORD(v22) = v16 + 72;
  if ( v14 )
  {
    v18 = (unsigned __int64)(v16 + 72) >> 32;
    v19 = v15 + 1;
    v20 = 511;
    do
    {
      if ( v14 - v17 < 0x1FF )
      {
        v20 = v18 & 0xFFFFF000;
        v21 = ((_WORD)v14 - (_WORD)v17) & 0xFFF;
      }
      else
      {
        v21 = v18 & 0xFFFFF1FF;
      }
      v18 = v20 | v21;
      HIDWORD(v22) = v18;
      memmove(v19, &v12[1].Next + v17, 8LL * (v18 & 0xFFF));
      HvcallInitiateHypercall(v22, v25, 0LL);
      v20 = 511;
      v17 += 511;
    }
    while ( v17 < v14 );
  }
  HvlpReleaseHypercallPage((unsigned int *)&v23);
  ExFreePoolWithTag(v12, 0);
  v6 = a3;
  v5 = a4;
  if ( v4 )
  {
    goto LABEL_20;
  }
  return 0LL;
}
