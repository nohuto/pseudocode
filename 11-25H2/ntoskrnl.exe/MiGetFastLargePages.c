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
  int v27; // ebp
  __int64 v28; // r12
  __int64 v29; // r9
  unsigned __int64 v30; // r14
  _QWORD *v31; // rdx
  __int64 *v32; // rcx
  unsigned __int64 v33; // rdx
  unsigned __int64 v34; // rax
  __int64 v35; // r14
  unsigned __int64 v36; // rdx
  int v37; // r8d
  unsigned __int64 v38; // rdx
  __int64 v39; // rcx
  __int64 v40; // rdx
  unsigned __int64 v41; // [rsp+38h] [rbp-60h]
  _QWORD *v42; // [rsp+40h] [rbp-58h]
  int v43; // [rsp+A0h] [rbp+8h]
  BOOL PhysicallyContiguousPfnWorthTrying; // [rsp+B0h] [rbp+18h]
  char v46; // [rsp+B8h] [rbp+20h]

  v2 = 0;
  v46 = 0;
  if ( (*(_DWORD *)a1 & 0x10) != 0 || KeGetCurrentIrql() >= 2u || (KeGetPcr()->Prcb.DpcRequestSummary & 0x10001) != 0 )
  {
    v2 = 1;
    v46 = 1;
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
  v42 = 0LL;
  v10 = v6;
  PhysicallyContiguousPfnWorthTrying = 0;
  v11 = *(_QWORD *)(a1 + 40);
  v43 = v6;
  if ( v11 != -1LL )
  {
    v35 = *(unsigned int *)(a1 + 48);
    PhysicallyContiguousPfnWorthTrying = MiNextPhysicallyContiguousPfnWorthTrying(a1, *(_DWORD *)(a1 + 48), v6, v11);
    if ( PhysicallyContiguousPfnWorthTrying )
    {
      v36 = *(_QWORD *)(a1 + 56);
      v37 = MiLargePageShifts[v35];
      if ( v36 )
      {
        v38 = ((v36 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
        if ( (unsigned int)v35 < 2 )
        {
          v39 = (unsigned int)(2 - v35);
          do
          {
            v38 = ((v38 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
            --v39;
          }
          while ( v39 );
        }
        v40 = (v38 >> 3) & 0x1FF;
        if ( v8 > (512 - v40) << v37 )
        {
          v8 = (512 - v40) << v37;
        }
      }
      v9 = MiTryUnlinkNodeLargePages(*(_QWORD *)(a1 + 8), *(_QWORD *)(a1 + 40), v35, v8 >> v37, v2);
      if ( v9 )
      {
        goto LABEL_27;
      }
      PhysicallyContiguousPfnWorthTrying = 0;
    }
    v10 = v43;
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
  v41 = v15;
  if ( v15 < v17 )
  {
    v18 = 0;
    while ( 1 )
    {
      if ( v16 > v14 )
      {
LABEL_26:
        LOBYTE(v2) = v46;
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
          *v42 = LargePageDemoteAsNeeded;
        }
        else
        {
          v9 = (__int64)LargePageDemoteAsNeeded;
        }
        v42 = LargePageDemoteAsNeeded;
        PfnPageSizeIndex = MiGetPfnPageSizeIndex((__int64)LargePageDemoteAsNeeded);
        v25 = MiPageSizes[PfnPageSizeIndex];
        v15 = v25 + v41;
        v41 += v25;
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
          v15 = v41;
          v18 = 1;
          goto LABEL_24;
        }
        v15 = v41;
        v16 = v20 + 1;
        v18 = 0;
      }
      v17 = *(_QWORD *)(a1 + 16);
      v10 = v43;
      if ( v15 >= v17 )
      {
        goto LABEL_26;
      }
      v7 = 1;
    }
  }
LABEL_27:
  v27 = 0;
  if ( v9 )
  {
    do
    {
      v28 = *(_QWORD *)v9;
      v29 = (unsigned int)MiGetPfnPageSizeIndex(v9);
      v30 = MiPageSizes[v29];
      v31 = &a2[3 * v29];
      v32 = (__int64 *)v31[1];
      if ( (_QWORD *)*v32 != v31 )
      {
        __fastfail(3u);
      }
      *(_QWORD *)v9 = v31;
      *(_QWORD *)(v9 + 8) = v32;
      *v32 = v9;
      v31[1] = v9;
      ++v31[2];
      *(_QWORD *)(a1 + 72) += v30;
      v33 = *(_QWORD *)(a1 + 56);
      if ( v33 )
      {
        v33 += v30 << 12;
        *(_QWORD *)(a1 + 56) = v33;
      }
      if ( PhysicallyContiguousPfnWorthTrying )
      {
        v34 = *(_QWORD *)(a1 + 40);
        if ( v34 + v30 > v34 )
        {
          if ( v33 && (_DWORD)v29 && ((v33 >> 12) & MiPageSizes[(unsigned int)(v29 - 1)]) == 0 )
          {
            v27 = 1;
          }
        }
        else
        {
          v27 = 1;
        }
        *(_QWORD *)(a1 + 40) = v34 + v30;
      }
      if ( (unsigned __int8)BYTE2(*(_DWORD *)(v9 + 32)) >> 6 != v43 )
      {
        MiChangePageAttribute(v9, v43);
      }
      MiUpdateLargePageBitMap(
        *(_QWORD *)(a1 + 8),
        0xAAAAAAAAAAAAAAABuLL * ((v9 + 0x220000000000LL) >> 4),
        v30,
        (2 * v2 + 2) | 1);
      v9 = v28;
    }
    while ( v28 );
    if ( v27 )
    {
      *(_QWORD *)(a1 + 40) = -1LL;
    }
  }
}
