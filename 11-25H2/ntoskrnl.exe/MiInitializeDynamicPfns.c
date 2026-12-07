/*
 * XREFs of MiInitializeDynamicPfns
 * Callers:
 *     MiMapNewPfns
 *     MiUnmapPfns
 * Callees:
 *     __security_check_cookie
 *     KeShouldYieldProcessor
 *     KeYieldProcessorEx
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     memset_0
 *     MiAbortCombineScan
 *     MiCopyPfnEntryRaw
 *     MiCreatePfnTemplate
 *     MiInitializeAllResidentPageBasePfns
 *     MiInitializeDpcGang
 *     MiInitializeNewPfns
 *     MiLockProtoPoolPageForce
 *     MiPageCombiningActive
 *     MiPageToNode
 *     MiReferenceControlAreaPfn
 *     MiRestrictRangeToNode
 *     MiSetPfnRemovalRequested
 *     MiStartDpcGang
 *     MiUnlockProtoPoolPage
 *     MiUpdateLargePageBitMap
 *     MiUpdatePartitionChildPageCounts
 *     MiUpdatePhysicalPages
 */

void __fastcall MiInitializeDynamicPfns(
        ULONG_PTR BugCheckParameter2,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        __int64 a5)
{
  unsigned int v5; // r14d
  ULONG_PTR v6; // rdi
  ULONG_PTR v7; // r15
  ULONG_PTR v8; // rsi
  char v9; // bl
  unsigned __int16 *v10; // rsi
  __int64 *v11; // rax
  __int64 v12; // rax
  unsigned __int8 CurrentIrql; // si
  __int64 v14; // rdx
  ULONG_PTR v15; // rsi
  unsigned __int64 v16; // rcx
  unsigned int v17; // eax
  int v18; // eax
  ULONG *v19; // r10
  __int64 v20; // rdx
  __int64 v21; // rdx
  unsigned __int64 v22; // rsi
  unsigned __int8 v23; // r15
  int v24; // r14d
  unsigned __int64 v25; // r12
  int v26; // eax
  __int64 v27; // rcx
  __int64 *v28; // rdx
  unsigned __int8 v29[8]; // [rsp+40h] [rbp-C0h] BYREF
  int v30[2]; // [rsp+48h] [rbp-B8h] BYREF
  ULONG_PTR v31; // [rsp+50h] [rbp-B0h]
  ULONG_PTR v32; // [rsp+58h] [rbp-A8h]
  ULONG *v33; // [rsp+60h] [rbp-A0h]
  __int128 v34; // [rsp+68h] [rbp-98h] BYREF
  __int128 v35; // [rsp+78h] [rbp-88h]
  __int128 v36; // [rsp+88h] [rbp-78h]
  __int128 v37; // [rsp+98h] [rbp-68h] BYREF
  __int128 v38; // [rsp+A8h] [rbp-58h]
  __int128 v39; // [rsp+B8h] [rbp-48h]
  int v40[4]; // [rsp+C8h] [rbp-38h] BYREF
  __int128 v41; // [rsp+D8h] [rbp-28h]
  __int128 v42; // [rsp+E8h] [rbp-18h]
  ULONG_PTR BugCheckParameter2a[22]; // [rsp+100h] [rbp+0h] BYREF
  unsigned int v44; // [rsp+1B4h] [rbp+B4h]
  int v45; // [rsp+1B8h] [rbp+B8h]

  *(_QWORD *)v30 = a3;
  v37 = 0LL;
  v5 = a4;
  v6 = a2;
  v38 = 0LL;
  v7 = BugCheckParameter2;
  v39 = 0LL;
  v34 = 0LL;
  v35 = 0LL;
  v36 = 0LL;
  v8 = 48 * BugCheckParameter2 - 0x220000000000LL;
  v9 = 5;
  if ( (a4 & 0x8000A) == 8 )
  {
    MiUpdatePhysicalPages((__int64)&MiSystemPartition, a2, 1);
    v9 = 6;
  }
  if ( (v5 & 1) != 0 )
  {
    v10 = *(unsigned __int16 **)v30;
    *(_OWORD *)v40 = 0LL;
    v41 = 0LL;
    v42 = 0LL;
    if ( (v5 & 0x3000) != 0 )
    {
      MiInitializeAllResidentPageBasePfns(*(unsigned __int16 **)v30, v7, v6, (v5 >> 12) & 1, 1, 1, 0);
    }
    if ( (v5 & 2) != 0 )
    {
      v11 = *(__int64 **)a5;
      v31 = *(_QWORD *)(a5 + 8);
      v12 = *v11;
      v32 = v12;
      CurrentIrql = KeGetCurrentIrql();
      __writecr8(2uLL);
      if ( KiIrqlFlags )
      {
        LOBYTE(a2) = 2;
        KiRaiseIrqlProcessIrqlFlags(CurrentIrql, a2);
        v12 = v32;
      }
      MiReferenceControlAreaPfn(v12, *(_QWORD *)a5, v6);
      if ( KiIrqlFlags )
      {
        LOBYTE(v14) = CurrentIrql;
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v14);
      }
      __writecr8(CurrentIrql);
      v5 |= *(_DWORD *)(a5 + 16);
      v10 = *(unsigned __int16 **)v30;
    }
    else
    {
      if ( *(ULONG **)v30 != &MiSystemPartition )
      {
        MiUpdatePartitionChildPageCounts(*(ULONG **)v30, &MiSystemPartition, v7, v6);
      }
      v31 = 0LL;
    }
    v32 = 0LL;
    v29[0] = 17;
    if ( a5 )
    {
      MiCreatePfnTemplate((__int64)v40, v5, *v10);
    }
    for ( ; v6; v6 -= v15 )
    {
      v15 = MiRestrictRangeToNode(v7, v6);
      if ( a5 )
      {
        v16 = (unsigned __int64)(4096 - (unsigned int)(v31 & 0xFFF)) >> 3;
        if ( v15 <= v16 )
        {
          v16 = v15;
        }
        v15 = v16;
        v32 = MiLockProtoPoolPageForce(v31, v29);
        MiInitializeNewPfns(
          48 * v7 - 0x220000000000LL,
          v15,
          (__m128i *)v40,
          *(__int64 *)v30,
          v5,
          *(_QWORD *)a5,
          (ULONG_PTR *)v31);
      }
      else
      {
        memset_0(BugCheckParameter2a, 0, 0x168uLL);
        v17 = MiPageToNode(v7);
        MiInitializeDpcGang((__int64 *)BugCheckParameter2a, v17, 1);
        BugCheckParameter2a[21] = *(_QWORD *)v30;
        v18 = v45 | 4;
        v44 = v5;
        BugCheckParameter2a[0] = v7;
        BugCheckParameter2a[1] = v15;
        v45 |= 4u;
        if ( (v5 & 0x40000) == 0 )
        {
          v45 = v18 | 2;
        }
        MiStartDpcGang((__int64 *)BugCheckParameter2a);
      }
      if ( v31 )
      {
        MiUnlockProtoPoolPage(v32, v29[0]);
        v31 += 8 * v15;
      }
      v7 += v15;
    }
    return;
  }
  LODWORD(v31) = v5 & 2;
  if ( (v5 & 2) == 0 )
  {
    MiUpdateLargePageBitMap((__int64)&MiSystemPartition, v7, v6, 0);
  }
  v19 = (ULONG *)*((_QWORD *)qword_140E30208 + ((*(_QWORD *)(v8 + 40) >> 43) & 0x3FFLL));
  *((_QWORD *)&v38 + 1) = 0x8000000000000000uLL;
  *((_QWORD *)&v35 + 1) = 0x8000000000000000uLL;
  v20 = *(unsigned __int16 *)v19;
  v30[0] = v36;
  v21 = v20 << 43;
  v33 = v19;
  BYTE2(v30[0]) = v9 | BYTE2(v36) & 0xF8;
  LODWORD(v36) = v30[0];
  *((_QWORD *)&v36 + 1) = v21 ^ (*((_QWORD *)&v36 + 1) ^ v21) & 0xFFE007FFFFFFFFFFuLL;
  if ( v19 != &MiSystemPartition )
  {
    MiUpdatePartitionChildPageCounts(&MiSystemPartition, v19, v7, v6);
  }
  v22 = 48 * v6 + v8;
  v32 = 0LL;
  v23 = KeGetCurrentIrql();
  __writecr8(2uLL);
  if ( KiIrqlFlags != (unsigned __int8)v32 )
  {
    LOBYTE(v21) = 2;
    KiRaiseIrqlProcessIrqlFlags(v23, v21);
  }
  v29[0] = v23;
  if ( v6 )
  {
    v24 = v5 & 0x20;
    v25 = v22 + 24;
    while ( 1 )
    {
      v22 -= 48LL;
      v30[0] = 0;
      v25 -= 48LL;
      while ( _interlockedbittestandset64((volatile signed __int32 *)v25, 0x3FuLL) )
      {
        do
        {
          KeYieldProcessorEx(v30);
        }
        while ( *(__int64 *)v25 < 0 );
      }
      if ( (*(_DWORD *)(v25 + 8) & 0x40000000) != 0 )
      {
        MiSetPfnRemovalRequested(v22, 0, 1, 0LL);
      }
      LOBYTE(v26) = MiPageCombiningActive((__int64)v33);
      v27 = v22;
      if ( v26 )
      {
        break;
      }
      if ( v24 )
      {
        goto LABEL_48;
      }
      v28 = (__int64 *)&v34;
LABEL_49:
      MiCopyPfnEntryRaw(v27, v28);
LABEL_50:
      _InterlockedAnd64((volatile signed __int64 *)v25, 0x7FFFFFFFFFFFFFFFuLL);
      if ( (++v32 & 0x3F) != 0 || !KeShouldYieldProcessor() )
      {
        v23 = v29[0];
      }
      else
      {
        if ( KiIrqlFlags )
        {
          LOBYTE(v21) = v29[0];
          KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v21);
        }
        __writecr8(v29[0]);
        v23 = KeGetCurrentIrql();
        __writecr8(2uLL);
        if ( KiIrqlFlags )
        {
          LOBYTE(v21) = 2;
          KiRaiseIrqlProcessIrqlFlags(v23, v21);
        }
        v29[0] = v23;
      }
      if ( v32 >= v6 )
      {
        goto LABEL_59;
      }
    }
    MiCopyPfnEntryRaw(v22, (__int64 *)&v34);
    MiAbortCombineScan(v22);
    if ( !v24 )
    {
      goto LABEL_50;
    }
    v27 = v22;
LABEL_48:
    v28 = (__int64 *)&v37;
    goto LABEL_49;
  }
LABEL_59:
  if ( KiIrqlFlags )
  {
    LOBYTE(v21) = v23;
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v21);
  }
  __writecr8(v23);
}
