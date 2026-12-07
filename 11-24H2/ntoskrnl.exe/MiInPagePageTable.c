/*
 * XREFs of MiInPagePageTable
 * Callers:
 *     MiResolvePageTablePage
 * Callees:
 *     __security_check_cookie
 *     ExReleaseSpinLockSharedFromDpcLevel
 *     KeBugCheckEx
 *     memset_0
 *     MI_READ_PTE_LOCK_FREE
 *     MiAdvanceFaultList
 *     MiCheckFatalAccessViolation
 *     MiCheckVirtualAddress
 *     MiDispatchFault
 *     MiGetClosestImplicitNode
 *     MiGetLargeVadMappingIndex
 *     MiGetLeafVa
 *     MiIncreaseUsedPtes
 *     MiInsertLargeVadMapping
 *     MiIssueHardFault
 *     MiIsVadLarge
 *     MiLargePageFault
 *     MiLeapPrefetch
 *     MiLockWorkingSetShared
 *     MiMakeDemandZeroPte
 *     MiNodeFromFaultPacket
 *     MiPropagateFaultPacketFields
 *     MiReleaseFaultState
 *     MiUnlockVadTree
 *     MiVadPureReserve
 *     MmAccessFault
 */

__int64 __fastcall MiInPagePageTable(__int64 a1, int a2)
{
  __int64 v3; // rbx
  __int64 v4; // rdi
  _KPROCESS *Process; // r14
  unsigned __int64 v6; // rdi
  unsigned __int64 v7; // rsi
  __int64 v8; // rbx
  unsigned __int64 v9; // r12
  ULONG_PTR v10; // rcx
  int v11; // r13d
  __int64 v12; // r14
  struct _KTHREAD *v13; // rcx
  __int64 DemandZeroPte; // rax
  __int64 v15; // rcx
  BOOL v16; // ebx
  __int128 v17; // xmm1
  __int64 v18; // rax
  __int128 v19; // xmm0
  __int128 v20; // xmm1
  __int128 v21; // xmm0
  __int128 v22; // xmm1
  __int128 v23; // xmm0
  __int128 v24; // xmm1
  unsigned int v25; // eax
  int ClosestImplicitNode; // eax
  __int64 v27; // r10
  char *v28; // rdx
  __int64 v29; // rcx
  int v30; // r9d
  __int64 v32; // rbx
  unsigned __int64 LeafVa; // rax
  unsigned __int64 v34; // r9
  unsigned __int64 v35; // rbx
  int v36; // ecx
  char v37; // cl
  __int64 v38; // rdx
  _BYTE *v39; // rax
  unsigned __int64 v40; // rbx
  ULONG_PTR v41; // rdx
  int LargeVadMappingIndex; // ebx
  ULONG_PTR v43; // rdi
  __int64 v44; // rcx
  int v45; // eax
  unsigned int v46; // ecx
  __int64 v47; // rbx
  __int64 v48; // rcx
  __int64 v49; // rcx
  __int64 v50; // [rsp+30h] [rbp-D0h] BYREF
  unsigned int v51; // [rsp+38h] [rbp-C8h] BYREF
  ULONG_PTR v52; // [rsp+40h] [rbp-C0h] BYREF
  int v53; // [rsp+48h] [rbp-B8h]
  _KPROCESS *v54; // [rsp+50h] [rbp-B0h]
  ULONG_PTR BugCheckParameter1; // [rsp+58h] [rbp-A8h]
  __int64 v56; // [rsp+60h] [rbp-A0h]
  struct _LIST_ENTRY **p_Blink; // [rsp+68h] [rbp-98h]
  __int128 v58; // [rsp+78h] [rbp-88h] BYREF
  char v59; // [rsp+90h] [rbp-70h] BYREF
  _BYTE v60[15]; // [rsp+91h] [rbp-6Fh] BYREF
  __int64 v61; // [rsp+A0h] [rbp-60h]
  int v62; // [rsp+B8h] [rbp-48h]
  __int128 v63; // [rsp+110h] [rbp+10h] BYREF
  _OWORD v64[4]; // [rsp+120h] [rbp+20h]
  __int128 v65; // [rsp+160h] [rbp+60h]
  __int128 v66; // [rsp+170h] [rbp+70h]
  __int128 v67; // [rsp+180h] [rbp+80h]
  __int128 v68; // [rsp+190h] [rbp+90h]
  __int64 v69; // [rsp+1A0h] [rbp+A0h]

  v50 = 0LL;
  v51 = 0;
  v52 = 0LL;
  v3 = a2;
  v53 = a2;
  memset_0(&v63, 0, 0x98uLL);
  memset_0(&v59, 0, 0x78uLL);
  v58 = 0LL;
  v4 = *(_QWORD *)(a1 + 16);
  Process = KeGetCurrentThread()->ApcState.Process;
  v54 = Process;
  p_Blink = &Process[2].ReadyListHead.Blink;
  if ( (v4 & 1) == 0 || (v6 = v4 & 0xFFFFFFFFFFFFFFFEuLL, *(_BYTE *)v6 != 1) )
  {
    v6 = 0LL;
  }
  v7 = *(_QWORD *)(a1 + 8 * v3 + 24);
  v56 = a1 + 56;
  v8 = MI_READ_PTE_LOCK_FREE(v7);
  v9 = (__int64)(v7 << 25) >> 16;
  BugCheckParameter1 = MiCheckVirtualAddress(*(_QWORD *)a1, (int *)&v51, &v50);
  if ( v8 )
  {
    v12 = v50;
    if ( v50 )
    {
      ExReleaseSpinLockSharedFromDpcLevel((PEX_SPIN_LOCK)&KeGetCurrentThread()->ApcState.Process[2].ActiveProcessors[3].StaticBitmap[25] + 1);
      v12 = v50;
    }
LABEL_20:
    v17 = *(_OWORD *)(a1 + 16);
    v63 = *(_OWORD *)a1;
    v18 = *(_QWORD *)(a1 + 144);
    v19 = *(_OWORD *)(a1 + 32);
    v64[0] = v17;
    v20 = *(_OWORD *)(a1 + 48);
    v64[1] = v19;
    v21 = *(_OWORD *)(a1 + 64);
    v64[2] = v20;
    v22 = *(_OWORD *)(a1 + 80);
    v64[3] = v21;
    v23 = *(_OWORD *)(a1 + 96);
    v65 = v22;
    v24 = *(_OWORD *)(a1 + 128);
    v66 = v23;
    v67 = *(_OWORD *)(a1 + 112);
    v68 = v24;
    v69 = v18;
    LODWORD(v65) = 0;
    v25 = MiNodeFromFaultPacket(a1);
    ClosestImplicitNode = MiGetClosestImplicitNode(v25);
    v28 = (char *)(*(_QWORD *)(a1 + 16) & 0xFFFFFFFFFFFFFFFEuLL);
    if ( (*(_QWORD *)(a1 + 16) & 1) == 0 )
    {
      goto LABEL_21;
    }
    v37 = *v28;
    if ( *v28 == 1 || v37 == 3 )
    {
      goto LABEL_41;
    }
    if ( v37 == 2 )
    {
      v62 = ClosestImplicitNode;
      *(_QWORD *)&v58 = (__int64)(v7 << 25) >> 16;
      *((_QWORD *)&v58 + 1) = 4096LL;
      *(_QWORD *)&v64[0] = v60;
      v59 = 2;
      *(_QWORD *)&v60[7] = &v58;
      v61 = 1LL;
    }
    else if ( v37 == 5 )
    {
LABEL_41:
      *(_QWORD *)&v64[0] = 0LL;
    }
LABEL_21:
    *((_QWORD *)&v63 + 1) = 2LL;
    v29 = 0LL;
    *(_QWORD *)&v63 = (__int64)(v7 << 25) >> 16;
    *((_QWORD *)&v65 + 1) = v12;
    do
    {
      v9 = (v27 & (v9 >> 9)) - 0x98000000000LL;
      *((_QWORD *)v64 + ++v29) = v9;
    }
    while ( v29 < 4 );
    if ( (unsigned int)MiDispatchFault(&v63, &v52) == -1073532109 )
    {
      v41 = v52;
      if ( (v65 & 0x100) != 0 )
      {
        *(_DWORD *)(v52 + 192) |= 0x80000u;
      }
      MiIssueHardFault((__int64)&v63, v41);
    }
    MiPropagateFaultPacketFields(a1, (__int64)&v63);
    if ( v30 < 0 )
    {
      return (unsigned int)v30;
    }
    *(_DWORD *)(a1 + 80) &= ~0x10u;
    return 0LL;
  }
  v10 = *(_QWORD *)a1;
  if ( *(_QWORD *)a1 >= 0xFFFF800000000000uLL )
  {
    if ( v6 )
    {
      return 3221226548LL;
    }
    if ( v10 >= 0xFFFFF68000000000uLL && v10 <= 0xFFFFF6FFFFFFFFFFuLL )
    {
      v38 = *(_QWORD *)(a1 + 16);
      if ( v38 )
      {
        v39 = (_BYTE *)(v38 & 0xFFFFFFFFFFFFFFFEuLL);
        if ( (v38 & 1) == 0 || *v39 != 7 && *v39 != 8 )
        {
          KeBugCheckEx(0x50u, *(_QWORD *)a1, *(_QWORD *)(a1 + 8), v7, 6uLL);
        }
      }
    }
  }
  v11 = v51;
  if ( v51 == 24 )
  {
    v32 = v50;
    MiCheckFatalAccessViolation(v10, v50, *(_QWORD *)(a1 + 8), (__int64)Process);
    if ( v32 )
    {
      MiUnlockVadTree(1, 0x11u);
    }
    if ( *(_QWORD *)a1 <= 0x7FFFFFFEFFFFuLL && v32 && v6 )
    {
      LeafVa = MiGetLeafVa(v7 + 8);
      if ( LeafVa >= v34 )
      {
        MiLeapPrefetch((_QWORD *)v6, LeafVa);
      }
      else
      {
        ++*(_QWORD *)(v6 + 24);
        *(_QWORD *)(v6 + 32) = 0LL;
      }
      *(_BYTE *)(v6 + 1) = 1;
    }
    return 3221225477LL;
  }
  v12 = v50;
  if ( v50 )
  {
    if ( (*(_DWORD *)(v50 + 48) & 0x200000) != 0 )
    {
      if ( v6 )
      {
        v35 = *(_QWORD *)(a1 + 16) & 0xFFFFFFFFFFFFFFFEuLL;
        v36 = *(_DWORD *)(v35 + 80);
        if ( (v36 & 0x40000) == 0 && ((v51 >> 3 != 3 || (v51 & 7) == 0) && v51 >> 3 != 1 || (v36 & 0x4000) == 0) )
        {
          MiUnlockVadTree(1, 0x11u);
          MiAdvanceFaultList((_QWORD *)v35);
          return 3221226548LL;
        }
      }
    }
  }
  v13 = (struct _KTHREAD *)v54[1].ActiveGroupPadding[0];
  if ( v13 )
  {
    if ( v6 && *(_QWORD *)(v6 + 56) != v6 + 56 )
    {
      if ( v50 )
      {
        MiUnlockVadTree(1, 0x11u);
      }
      return 3221226548LL;
    }
    if ( v13 != KeGetCurrentThread() )
    {
      if ( v50 )
      {
        MiUnlockVadTree(1, 0x11u);
      }
      *(_DWORD *)(a1 + 80) |= 2u;
      return 3221226548LL;
    }
    v12 = v50;
    v11 = v51;
  }
  if ( !v12 )
  {
    goto LABEL_12;
  }
  if ( v6 && MiIsVadLarge(v12) )
  {
    v40 = *(unsigned int *)(v12 + 28) | ((unsigned __int64)*(unsigned __int8 *)(v12 + 33) << 32);
    MiUnlockVadTree(1, 0x11u);
    MiLeapPrefetch((_QWORD *)v6, ((v40 << 12) | 0xFFF) + 4096);
    *(_BYTE *)(v6 + 1) = 1;
    return 3221226548LL;
  }
  if ( (*(_BYTE *)(v12 + 48) & 0x70) != 0x50
    || MiVadPureReserve(v12)
    || (LargeVadMappingIndex = MiGetLargeVadMappingIndex(v12, *(_QWORD *)a1), v53 != LargeVadMappingIndex) )
  {
LABEL_12:
    DemandZeroPte = MiMakeDemandZeroPte(4);
    v15 = 0xFFFFF6FB7DBED000uLL;
    v16 = 0;
    if ( v7 >= 0xFFFFF6FB7DBED000uLL )
    {
      v15 = 0xFFFFF6FB7DBEDFFFuLL;
      if ( v7 <= 0xFFFFF6FB7DBEDFFFuLL )
      {
        v16 = 1;
      }
    }
    *(_QWORD *)v7 = DemandZeroPte;
    if ( v12 )
    {
      ExReleaseSpinLockSharedFromDpcLevel((PEX_SPIN_LOCK)&KeGetCurrentThread()->ApcState.Process[2].ActiveProcessors[3].StaticBitmap[25] + 1);
      v12 = v50;
    }
    if ( !v16 )
    {
      MiIncreaseUsedPtes(v15, ((v7 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL, 1u, 2);
    }
    goto LABEL_20;
  }
  *(_QWORD *)v7 = MiMakeDemandZeroPte(4);
  MiUnlockVadTree(1, 0x11u);
  v43 = BugCheckParameter1;
  if ( !(unsigned int)MiInsertLargeVadMapping(
                        *(_QWORD *)a1,
                        (unsigned __int64 *)BugCheckParameter1,
                        LargeVadMappingIndex,
                        (unsigned __int64 *)v7,
                        v11) )
  {
    v47 = v56;
    v48 = v56;
    *(_QWORD *)v7 = CLFS_LSN_NULL_EXT;
    MiReleaseFaultState(v48, 0x11u, 0LL);
    MmAccessFault(0LL, v43);
    v49 = (__int64)p_Blink;
    *(_BYTE *)(v47 + 13) &= ~1u;
    *(_BYTE *)(v47 + 12) = MiLockWorkingSetShared(v49);
    return 3221226548LL;
  }
  v44 = 0xFFFFF6FB7DBED000uLL;
  if ( v7 < 0xFFFFF6FB7DBED000uLL || (v44 = 0xFFFFF6FB7DBEDFFFuLL, v7 > 0xFFFFF6FB7DBEDFFFuLL) )
  {
    MiIncreaseUsedPtes(v44, ((v7 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL, 1u, 2);
  }
  v45 = MiLargePageFault(a1, v7);
  v46 = -1073740748;
  if ( v45 < 0 )
  {
    return (unsigned int)v45;
  }
  return v46;
}
