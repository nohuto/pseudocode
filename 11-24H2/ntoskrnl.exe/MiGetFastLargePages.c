/*
 * XREFs of MiGetFastLargePages
 * Callers:
 *     MiAllocateLargeZeroPages
 * Callees:
 *     MiChangePageAttribute
 *     MiGetLargePageDemoteAsNeeded
 *     MiGetPfnPageSizeIndex
 *     MiNextPhysicallyContiguousPfnWorthTrying
 *     MiProtectionToCacheAttribute
 *     MiTryUnlinkNodeLargePages
 *     MiUpdateLargePageBitMap
 */

void __fastcall MiGetFastLargePages(__int64 a1, _QWORD *a2)
{
  int v2; // r15d
  _QWORD *v4; // rax
  __int64 v5; // rcx
  int v6; // eax
  int v7; // r10d
  unsigned __int64 v8; // rbx
  __int64 v9; // rsi
  char v10; // r8
  ULONG_PTR v11; // r9
  int v12; // ebx
  __int64 *v13; // rax
  unsigned int v14; // r12d
  unsigned __int64 v15; // rax
  unsigned int v16; // ecx
  unsigned __int64 v17; // rdx
  int v18; // r15d
  unsigned __int64 v19; // rdx
  unsigned int v20; // r13d
  unsigned int v21; // ebp
  _QWORD *LargePageDemoteAsNeeded; // rax
  _QWORD *v23; // r14
  int PfnPageSizeIndex; // r8d
  __int64 v25; // rdx
  unsigned __int64 v26; // r14
  char v27; // r13
  int v28; // ebp
  unsigned int v29; // r15d
  __int64 v30; // r12
  __int64 v31; // r9
  unsigned __int64 v32; // r14
  _QWORD *v33; // rdx
  __int64 *v34; // rcx
  unsigned __int64 v35; // rdx
  unsigned __int64 v36; // rax
  __int64 v37; // r14
  unsigned __int64 v38; // rdx
  int v39; // r8d
  unsigned __int64 v40; // rdx
  __int64 v41; // rcx
  __int64 v42; // rdx
  unsigned __int64 v43; // [rsp+38h] [rbp-60h]
  _QWORD *v44; // [rsp+40h] [rbp-58h]
  unsigned int v45; // [rsp+A0h] [rbp+8h]
  BOOL PhysicallyContiguousPfnWorthTrying; // [rsp+B0h] [rbp+18h]
  int v48; // [rsp+B8h] [rbp+20h]

  v2 = 0;
  v48 = 0;
  if ( (*(_DWORD *)a1 & 0x10) != 0 || KeGetCurrentIrql() >= 2u || (KeGetPcr()->Prcb.DpcRequestSummary & 0x10001) != 0 )
  {
    v2 = 1;
    v48 = 1;
  }
  v4 = a2;
  v5 = 4LL;
  do
  {
    v4[2] = 0LL;
    v4[1] = v4;
    *v4 = v4;
    v4 += 3;
    --v5;
  }
  while ( v5 );
  v6 = MiProtectionToCacheAttribute(*(_DWORD *)(a1 + 36));
  v8 = *(_QWORD *)(a1 + 16) - *(_QWORD *)(a1 + 72);
  v9 = 0LL;
  v44 = 0LL;
  v10 = v6;
  PhysicallyContiguousPfnWorthTrying = 0;
  v11 = *(_QWORD *)(a1 + 40);
  v45 = v6;
  if ( v11 != -1LL )
  {
    v37 = *(unsigned int *)(a1 + 48);
    PhysicallyContiguousPfnWorthTrying = MiNextPhysicallyContiguousPfnWorthTrying(a1, *(_DWORD *)(a1 + 48), v6, v11);
    if ( PhysicallyContiguousPfnWorthTrying )
    {
      v38 = *(_QWORD *)(a1 + 56);
      v39 = MiLargePageShifts[v37];
      if ( v38 )
      {
        v40 = ((v38 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
        if ( (unsigned int)v37 < 2 )
        {
          v41 = (unsigned int)(2 - v37);
          do
          {
            v40 = ((v40 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
            --v41;
          }
          while ( v41 );
        }
        v42 = (v40 >> 3) & 0x1FF;
        if ( v8 > (512 - v42) << v39 )
        {
          v8 = (512 - v42) << v39;
        }
      }
      v9 = MiTryUnlinkNodeLargePages(*(_QWORD *)(a1 + 8), *(_QWORD *)(a1 + 40), v37, v8 >> v39, v2);
      if ( v9 )
      {
        goto LABEL_27;
      }
      PhysicallyContiguousPfnWorthTrying = 0;
    }
    v10 = v45;
    v7 = 1;
  }
  v12 = v2;
  if ( (*(_DWORD *)a1 & 4) == 0 )
  {
    v12 = v2 | 0x10;
  }
  *(_QWORD *)(a1 + 40) = -1LL;
  v13 = MiPageSizes;
  v14 = 0;
  do
  {
    if ( *v13 == *(_QWORD *)(a1 + 24) )
    {
      break;
    }
    v14 += v7;
    ++v13;
  }
  while ( v14 < 3 );
  v15 = *(_QWORD *)(a1 + 72);
  v16 = 0;
  v17 = *(_QWORD *)(a1 + 16);
  v43 = v15;
  if ( v15 < v17 )
  {
    v18 = 0;
    while ( 1 )
    {
      if ( v16 > v14 )
      {
LABEL_26:
        v2 = v48;
        break;
      }
      v19 = v17 - v15;
      while ( 1 )
      {
        v20 = v16;
        if ( MiPageSizes[v16] <= v19 )
        {
          break;
        }
        v16 += v7;
        if ( v16 > v14 )
        {
          goto LABEL_26;
        }
      }
      v21 = (*(_DWORD *)(a1 + 32) & 0x3F | ((v7 & v18 | (2 * (v16 & 3 | (4 * (v10 & 3))))) << 6)) << 9;
      LargePageDemoteAsNeeded = (_QWORD *)MiGetLargePageDemoteAsNeeded(
                                            *(_QWORD **)(a1 + 8),
                                            v21,
                                            v12,
                                            v14,
                                            *(_QWORD *)(a1 + 56),
                                            *(ULONG64 **)(a1 + 64));
      v23 = LargePageDemoteAsNeeded;
      if ( LargePageDemoteAsNeeded )
      {
        *LargePageDemoteAsNeeded = 0LL;
        if ( v9 )
        {
          *v44 = LargePageDemoteAsNeeded;
        }
        else
        {
          v9 = (__int64)LargePageDemoteAsNeeded;
        }
        v44 = LargePageDemoteAsNeeded;
        PfnPageSizeIndex = MiGetPfnPageSizeIndex((__int64)LargePageDemoteAsNeeded);
        v25 = MiPageSizes[PfnPageSizeIndex];
        v15 = v25 + v43;
        v43 += v25;
        v26 = v25 - 0x5555555555555555LL * ((__int64)(v23 + 0x44000000000LL) >> 4);
        if ( v26 < 0x100000 || (v16 = v20, (v21 & 0x8000) == 0) )
        {
          *(_DWORD *)(a1 + 48) = PfnPageSizeIndex;
          *(_QWORD *)(a1 + 40) = v26;
LABEL_24:
          v16 = v20;
        }
      }
      else
      {
        if ( (v21 & 0x8000) == 0 && (*(_DWORD *)a1 & 1) == 0 )
        {
          v15 = v43;
          v18 = 1;
          goto LABEL_24;
        }
        v15 = v43;
        v16 = v20 + 1;
        v18 = 0;
      }
      v17 = *(_QWORD *)(a1 + 16);
      v10 = v45;
      if ( v15 >= v17 )
      {
        goto LABEL_26;
      }
      v7 = 1;
    }
  }
LABEL_27:
  v27 = 2 * v2 + 2;
  v28 = 0;
  v29 = 16 * v2;
  if ( v9 )
  {
    do
    {
      v30 = *(_QWORD *)v9;
      v31 = (unsigned int)MiGetPfnPageSizeIndex(v9);
      v32 = MiPageSizes[v31];
      v33 = &a2[3 * v31];
      v34 = (__int64 *)v33[1];
      if ( (_QWORD *)*v34 != v33 )
      {
        __fastfail(3u);
      }
      *(_QWORD *)v9 = v33;
      *(_QWORD *)(v9 + 8) = v34;
      *v34 = v9;
      v33[1] = v9;
      ++v33[2];
      *(_QWORD *)(a1 + 72) += v32;
      v35 = *(_QWORD *)(a1 + 56);
      if ( v35 )
      {
        v35 += v32 << 12;
        *(_QWORD *)(a1 + 56) = v35;
      }
      if ( PhysicallyContiguousPfnWorthTrying )
      {
        v36 = *(_QWORD *)(a1 + 40);
        if ( v36 + v32 > v36 )
        {
          if ( v35 && (_DWORD)v31 && ((v35 >> 12) & MiPageSizes[(unsigned int)(v31 - 1)]) == 0 )
          {
            v28 = 1;
          }
        }
        else
        {
          v28 = 1;
        }
        *(_QWORD *)(a1 + 40) = v36 + v32;
      }
      if ( (unsigned __int8)BYTE2(*(_DWORD *)(v9 + 32)) >> 6 != v45 )
      {
        MiChangePageAttribute(v9, v45, v29);
      }
      MiUpdateLargePageBitMap(*(_QWORD *)(a1 + 8), 0xAAAAAAAAAAAAAAABuLL * ((v9 + 0x220000000000LL) >> 4), v32, v27 | 1);
      v9 = v30;
    }
    while ( v30 );
    if ( v28 )
    {
      *(_QWORD *)(a1 + 40) = -1LL;
    }
  }
}
