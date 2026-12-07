/*
 * XREFs of MiManageUltraSpacePageTable
 * Callers:
 *     MiDeleteUltraMapContext
 *     MiDeleteUltraThreadContext
 *     MiReuseUltraPageTable
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExAcquireSpinLockExclusive
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     KeFlushTb
 *     KiFlushAddressSpaceTb
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KxFlushEntireTb
 *     MiArePageContentsZero
 *     MiReleaseFreshPage
 *     MiReleaseFreshPageAtDpc
 *     MiReleaseNonPagedResources
 *     MiReleaseSpinLockExclusive
 */

unsigned __int64 __fastcall MiManageUltraSpacePageTable(__int64 *a1, unsigned int a2, int a3)
{
  int v5; // r13d
  __int64 v6; // rdi
  __int64 **v7; // rbx
  LONG *v8; // rcx
  int v9; // r15d
  unsigned int v10; // ebp
  unsigned int v11; // r14d
  unsigned __int64 v12; // rdx
  __int64 v13; // r9
  __int64 **v14; // rax
  __int64 **v15; // rcx
  int v16; // ecx
  _QWORD **v17; // rcx
  __int64 *v18; // rdx
  __int64 v19; // rax
  __int64 v20; // rcx
  unsigned __int64 v21; // rbp
  __int64 *v22; // rdi
  __int64 v24; // rax
  __int64 *v25; // rdx
  unsigned __int64 v26; // r14
  __int64 *v27; // rbx
  __int64 *v28; // rbx
  unsigned __int8 CurrentIrql; // di
  __int64 v30; // rdx
  signed __int32 v31[8]; // [rsp+0h] [rbp-68h] BYREF
  __int64 v32; // [rsp+20h] [rbp-48h]
  KIRQL v33; // [rsp+78h] [rbp+10h]
  int v34; // [rsp+88h] [rbp+20h]

  v34 = *(_DWORD *)(qword_140E38FB0 + 4);
  v5 = 0;
  v32 = *(_QWORD *)(qword_140E2DD78 + 384LL * ((a2 >> 9) & 0x3F) + 376);
  v6 = v32 + 648;
  v7 = (__int64 **)(v32 + 776);
  v8 = (LONG *)(v32 + 808);
  if ( KeGetCurrentIrql() == 2 )
  {
    v33 = 17;
    ExAcquireSpinLockExclusiveAtDpcLevel(v8);
  }
  else
  {
    v33 = ExAcquireSpinLockExclusive(v8);
  }
  _InterlockedOr(v31, 0);
  v9 = KiTbFlushTimeStamp;
  v10 = 0;
  v11 = KiTbFlushTimeStamp & 3;
  do
  {
    v12 = *(_QWORD *)(v6 + 16);
    if ( v12 )
    {
      v16 = *(_DWORD *)(v6 + 24);
      if ( (unsigned int)(v9 - v16) <= 2 && ((v16 & 1) != 0 || (unsigned int)(v9 - v16) < 2) )
      {
        if ( v34 && !v5 && v12 >= 8 )
        {
          KeFlushTb(2, 1);
          v5 = 1;
          --v10;
          v6 -= 32LL;
        }
      }
      else
      {
        *(_QWORD *)(*(_QWORD *)v6 + 8LL) = *(_QWORD *)(v6 + 8);
        **(_QWORD **)(v6 + 8) = *(_QWORD *)v6;
        v17 = *(_QWORD ***)v6;
        v18 = v7[1];
        if ( (__int64 **)(*v7)[1] != v7
          || (__int64 **)*v18 != v7
          || (_QWORD **)(*v17)[1] != v17
          || (_QWORD **)*v17[1] != v17 )
        {
          goto LABEL_10;
        }
        *v18 = (__int64)v17;
        v7[1] = v17[1];
        *v17[1] = v7;
        v17[1] = v18;
        v7[2] = (__int64 *)((char *)v7[2] + *(_QWORD *)(v6 + 16));
        *(_QWORD *)(v6 + 8) = v6;
        *(_QWORD *)v6 = v6;
        *(_QWORD *)(v6 + 16) = 0LL;
      }
    }
    ++v10;
    v6 += 32LL;
  }
  while ( v10 < 4 );
  if ( a3 )
  {
    if ( (a3 & 2) != 0 )
    {
      v13 = v32;
      v14 = v7;
      goto LABEL_9;
    }
  }
  else if ( !v7[2] )
  {
    if ( (HvlEnlightenments & 4) != 0
      && ((HvlEnlightenments & 2) != 0
       || (HvlEnlightenments & 0x800000) != 0 && !KiFlushPcid
       || (_DWORD)KeNumberProcessors_0 != 1) )
    {
      KiFlushAddressSpaceTb(0LL, 0LL, 1, 1);
    }
    else
    {
      KxFlushEntireTb(1);
    }
    if ( ExTbFlushActive )
    {
      CurrentIrql = KeGetCurrentIrql();
      __writecr8(0xFuLL);
      if ( KiIrqlFlags )
      {
        KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 15);
      }
      guard_dispatch_icall_no_overrides(ExpSvmIommuSystemContext, 0LL, 0LL);
      if ( KiIrqlFlags )
      {
        LOBYTE(v30) = CurrentIrql;
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v30);
      }
      __writecr8(CurrentIrql);
    }
    v13 = v32;
    goto LABEL_39;
  }
  v13 = v32;
  v14 = (__int64 **)(v32 + 32LL * v11 + 648);
  if ( !v14[2] )
  {
    *((_DWORD *)v14 + 6) = v9;
  }
LABEL_9:
  v15 = (__int64 **)v14[1];
  if ( *v15 != (__int64 *)v14 )
  {
    goto LABEL_10;
  }
  *a1 = (__int64)v14;
  a1[1] = (__int64)v15;
  *v15 = a1;
  v14[1] = a1;
  a1 = 0LL;
  v14[2] = (__int64 *)((char *)v14[2] + 1);
  if ( !a3 && v7[2] )
  {
    a1 = *v7;
    v19 = **v7;
    if ( (__int64 **)(*v7)[1] != v7 || *(__int64 **)(v19 + 8) != a1 )
    {
      goto LABEL_10;
    }
    *v7 = (__int64 *)v19;
    *(_QWORD *)(v19 + 8) = v7;
    v7[2] = (__int64 *)((char *)v7[2] - 1);
  }
LABEL_39:
  v20 = 256LL;
  if ( (unsigned __int64)v7[2] <= 0x100 || !a3 )
  {
    v21 = 0LL;
    v22 = 0LL;
    goto LABEL_41;
  }
  v22 = *v7;
  if ( v34 )
  {
    *v7 = (__int64 *)v7;
    v25 = (__int64 *)v7;
    v20 = 0LL;
    goto LABEL_52;
  }
  v24 = 256LL;
  do
  {
    v22 = (__int64 *)*v22;
    --v24;
  }
  while ( v24 );
  v25 = (__int64 *)v22[1];
  if ( *(__int64 **)(*v22 + 8) != v22 || (__int64 *)*v25 != v22 )
  {
LABEL_10:
    __fastfail(3u);
  }
  *v25 = (__int64)v7;
LABEL_52:
  v7[1] = v25;
  v21 = (unsigned __int64)&v7[2][v20 / 0xFFFFFFFFFFFFFFF8uLL];
  v7[2] = (__int64 *)v20;
LABEL_41:
  MiReleaseSpinLockExclusive((_DWORD *)(v13 + 808), v33);
  if ( v22 )
  {
    if ( v21 )
    {
      v26 = v21;
      if ( v33 == 2 )
      {
        do
        {
          if ( (MiFlags & 0x80u) != 0LL && (++dword_140E303F0 & MmPageValidationFrequency) == 0 )
          {
            MiArePageContentsZero(0xAAAAAAAAAAAAAAABuLL * ((__int64)(v22 + 0x44000000000LL) >> 4), 1uLL);
          }
          v28 = (__int64 *)*v22;
          MiReleaseFreshPageAtDpc((__int64)v22);
          v22 = v28;
          --v26;
        }
        while ( v26 );
      }
      else
      {
        do
        {
          if ( (MiFlags & 0x80u) != 0LL && (++dword_140E303F0 & MmPageValidationFrequency) == 0 )
          {
            MiArePageContentsZero(0xAAAAAAAAAAAAAAABuLL * ((__int64)(v22 + 0x44000000000LL) >> 4), 1uLL);
          }
          v27 = (__int64 *)*v22;
          MiReleaseFreshPage((__int64)v22);
          v22 = v27;
          --v26;
        }
        while ( v26 );
      }
    }
    MiReleaseNonPagedResources((__int64)&MiSystemPartition, v21);
  }
  if ( a1 )
  {
    return 0xAAAAAAAAAAAAAAABuLL * ((__int64)(a1 + 0x44000000000LL) >> 4);
  }
  else
  {
    return -1LL;
  }
}
