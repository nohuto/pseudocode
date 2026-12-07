/*
 * XREFs of MmDeleteKernelStack
 * Callers:
 *     KeAllocateCalloutStackEx
 *     KeEnableOptionalXStateFeaturesApc
 *     KeFreeCalloutStack
 *     KeInitThread
 *     KeUninitThread
 *     KeUserModeCallback
 *     KiDeleteKernelShadowStack
 *     KiDeleteXStateStack
 *     KiEnableOptionalXStateFeatures
 *     KiExpandKernelStackAndCalloutOnStackSegment
 *     KiFreeProcessorStacks
 *     KiFreeTemporaryStacks
 *     PspDeleteKernelStack
 *     PspEnableProcessOptionalXStateFeatures
 * Callees:
 *     KeBugCheckEx
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     memset_0
 *     MiAddKernelStackToPrcbCache
 *     MiClearStackOwners
 *     MiDeleteKernelStackPages
 *     MiKernelShadowStackIdealForCaching
 *     MiLogKernelStackEvent
 *     MiPageToNode
 *     MiReleasePtes
 *     RtlpInterlockedPopEntrySList
 *     RtlpInterlockedPushEntrySList
 *     VslResetKernelShadowStack
 */

char __fastcall MmDeleteKernelStack(__int64 a1)
{
  int v1; // edx
  unsigned __int64 v3; // rbp
  int v4; // esi
  __int64 v5; // rdi
  int v6; // r14d
  char v7; // r13
  __int64 v8; // r15
  int v9; // r12d
  unsigned __int64 v10; // r9
  unsigned __int64 v11; // r8
  unsigned __int64 v12; // rbp
  __int64 v13; // rbp
  int v14; // r11d
  unsigned __int64 v15; // rbp
  ULONG_PTR v16; // rcx
  ULONG *v17; // rdi
  __int64 v18; // rdx
  __int64 v19; // rdx
  int v20; // eax
  int v21; // eax
  __int64 v22; // r9
  int v23; // eax
  unsigned __int16 *v24; // r8
  unsigned int v25; // edx
  unsigned int v26; // ecx
  __int64 v27; // rax
  int v28; // eax
  unsigned int v29; // eax
  __int64 v30; // rsi
  unsigned __int8 CurrentIrql; // r12
  unsigned int v32; // eax
  void *v33; // rcx
  PSLIST_ENTRY v34; // r13
  ULONG_PTR v35; // rcx
  int v36; // eax
  PSLIST_HEADER v37; // rdi
  int v38; // ebx
  int v39; // eax
  void *v40; // rcx
  size_t v41; // r8
  __int64 v43; // [rsp+30h] [rbp-98h]
  __int64 v44; // [rsp+38h] [rbp-90h]
  int v45; // [rsp+40h] [rbp-88h]
  __int64 v46; // [rsp+48h] [rbp-80h]
  unsigned __int64 v47; // [rsp+50h] [rbp-78h]
  __int64 v48; // [rsp+60h] [rbp-68h]
  int v49; // [rsp+D0h] [rbp+8h] BYREF
  ULONG_PTR BugCheckParameter4; // [rsp+D8h] [rbp+10h] BYREF
  PSLIST_HEADER ListHead; // [rsp+E0h] [rbp+18h]
  __int64 v52; // [rsp+E8h] [rbp+20h] BYREF

  v1 = *(_DWORD *)a1;
  v3 = *(_QWORD *)(a1 + 24);
  v4 = 0;
  v5 = *(_QWORD *)(a1 + 16);
  v6 = *(_DWORD *)(a1 + 4);
  v7 = 0;
  LODWORD(v52) = *(_DWORD *)a1;
  v49 = 0;
  v8 = ((v3 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000008LL;
  if ( v6 == 5 )
  {
    if ( (v1 & 8) != 0 )
    {
      v9 = 2;
      v10 = (unsigned __int64)(unsigned int)KeXStateStackSize >> 12;
      LODWORD(BugCheckParameter4) = 2;
    }
    else
    {
      LODWORD(BugCheckParameter4) = 0;
      v9 = 0;
      if ( (v1 & 1) != 0 )
      {
        v10 = (unsigned __int64)(unsigned int)KeKernelLargeStackSize >> 12;
        v47 = v10;
        v11 = v10;
        v43 = v10;
LABEL_12:
        v14 = v10 + 1;
        LODWORD(ListHead) = v10 + 1;
        v15 = v3 - (unsigned int)(((_DWORD)v10 + 1) << 12);
        v48 = v11;
        v44 = ((v15 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
        if ( (v1 & 2) != 0 && (BYTE4(PerfGlobalGroupMask[0]) & 1) != 0 )
        {
          MiLogKernelStackEvent(v15 + 4096, v10, 0);
          v10 = v47;
          v14 = (int)ListHead;
        }
        v46 = v10;
        v16 = v15 + 4096;
        v13 = ((v15 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
        v45 = v14;
        if ( byte_140FCFC68 )
        {
          if ( v16 < 0xFFFF800000000000uLL )
          {
            KeBugCheckEx(0x1F1u, 2uLL, 1uLL, v16, 0LL);
          }
          if ( (v16 & 7) != 0 )
          {
            KeBugCheckEx(0x1F1u, 2uLL, 2uLL, v16, 8uLL);
          }
          if ( v16 + (v10 << 12) < v16 )
          {
            KeBugCheckEx(0x1F1u, 2uLL, 3uLL, v16, v10 << 12);
          }
          v9 = BugCheckParameter4;
          v7 = v49;
          v40 = (void *)(KasaniShadow + ((v16 + 0x800000000000LL) >> 3));
          v41 = (v10 << 9) & 0x1FFFFFFFFFFFFFFFLL;
          v43 = v48;
          v46 = v10;
          v45 = v14;
          if ( v41 )
          {
            memset_0(v40, 0, v41);
            v13 = v44;
            v46 = v47;
            v43 = v48;
            v45 = (int)ListHead;
          }
          else
          {
            v13 = v44;
          }
        }
        goto LABEL_14;
      }
      v10 = (unsigned __int8)byte_140E36124;
    }
    v43 = v10;
    v11 = v10;
    v47 = v10;
    v7 = 2;
    v49 = 2;
    if ( (v1 & 4) != 0 )
    {
      v7 = 3;
      v49 = 3;
    }
    goto LABEL_12;
  }
  v8 = ((v3 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000010LL;
  v46 = 1LL;
  v9 = v6 + 3;
  v7 = 2;
  v45 = 3;
  if ( v6 + 3 > 5 )
  {
    v7 = 0;
  }
  v12 = ((v3 - 12288) >> 9) & 0x7FFFFFFFF8LL;
  if ( (v1 & 4) != 0 )
  {
    if ( v6 == 2 )
    {
      v7 |= 1u;
    }
    v13 = v12 - 0x98000000000LL;
    v43 = 1LL;
    v44 = v13;
  }
  else
  {
    v43 = 1LL;
    v13 = v12 - 0x98000000000LL;
    v46 = 1LL;
    v44 = v13;
    v45 = 3;
  }
LABEL_14:
  if ( v5 )
  {
    v17 = (ULONG *)*((_QWORD *)qword_140E30208 + *(unsigned __int16 *)(*(_QWORD *)(v5 + 544) + 1198LL));
  }
  else
  {
    v17 = &MiSystemPartition;
  }
  v18 = ((*(_QWORD *)(a1 + 24) >> 9) & 0x7FFFFFFFF8LL) - 0x98000000008LL;
  if ( *(_DWORD *)(a1 + 4) == 5 )
  {
    v18 = ((*(_QWORD *)(a1 + 24) >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  }
  *(_DWORD *)(a1 + 8) = MiPageToNode((*(_QWORD *)(v18 - 8) >> 12) & 0xFFFFFFFFFFLL);
  if ( (v7 & 1) != 0 && v17 == &MiSystemPartition && MiAddKernelStackToPrcbCache((int *)a1, v46) )
  {
    if ( v6 == 5 )
    {
      v9 = 1;
    }
    v19 = *((_QWORD *)v17 + 2) + 48 * (v9 + 1192LL * *(unsigned int *)(a1 + 8) + 319);
    v20 = *(_DWORD *)(v19 + 36) - 1;
    if ( v20 >= 0 )
    {
      v4 = *(_DWORD *)(v19 + 36) - 1;
    }
    *(_DWORD *)(v19 + 36) = v4;
    return v20;
  }
  if ( (v7 & 2) == 0 )
  {
LABEL_47:
    MiDeleteKernelStackPages(v17, v13, v46, v6, *(_QWORD *)(a1 + 40));
    v32 = v45;
    if ( v6 == 5 )
    {
LABEL_48:
      v33 = &unk_140E36060;
LABEL_49:
      LOBYTE(v20) = MiReleasePtes((__int64)v33, v13, v32);
      return v20;
    }
LABEL_61:
    v33 = &unk_140E360C0;
    goto LABEL_49;
  }
  v21 = 0;
  v22 = *((_QWORD *)v17 + 2) + 57216LL * *(unsigned int *)(a1 + 8);
  if ( *(_DWORD *)(v22 + 48 * (v9 + 319LL) + 36) - 1 >= 0 )
  {
    v21 = *(_DWORD *)(v22 + 48 * (v9 + 319LL) + 36) - 1;
  }
  *(_DWORD *)(v22 + 48 * (v9 + 319LL) + 36) = v21;
  v23 = 0;
  v24 = (unsigned __int16 *)(v22 + 16 * (3LL * v9 + 957));
  if ( *((_DWORD *)v24 + 9) - 1 >= 0 )
  {
    v23 = *((_DWORD *)v24 + 9) - 1;
  }
  *((_DWORD *)v24 + 9) = v23;
  while ( 1 )
  {
    v25 = *((_DWORD *)v24 + 10);
    v26 = 0;
    v27 = *((unsigned int *)v24 + 8);
    ListHead = (PSLIST_HEADER)v24;
    v28 = *(_DWORD *)&v24[2 * v27 + 8];
    if ( v28 >= 0 )
    {
      v26 = v28;
    }
    v29 = *v24;
    if ( v25 < v26 )
    {
      v25 = v26;
    }
    v49 = v45;
    if ( v29 < v25 )
    {
      break;
    }
    if ( v9 != 1 )
    {
      goto LABEL_47;
    }
    v24 = (unsigned __int16 *)(v22 + 15312);
    v9 = 0;
  }
  if ( v6 == 5 )
  {
    v30 = v8 << 25 >> 16;
    *(_QWORD *)(v30 + 4064) = qword_140E37780 ^ v30;
    *(_DWORD *)(v30 + 4088) = v9;
    if ( v9 == 1 )
    {
      LOBYTE(v20) = (unsigned __int8)RtlpInterlockedPushEntrySList((PSLIST_HEADER)v24, (PSLIST_ENTRY)(v30 + 4080));
      return v20;
    }
    CurrentIrql = KeGetCurrentIrql();
    __writecr8(2uLL);
    if ( KiIrqlFlags )
    {
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
    }
    if ( (unsigned int)MiClearStackOwners(v8, v52) )
    {
      RtlpInterlockedPushEntrySList(ListHead, (PSLIST_ENTRY)(v30 + 4080));
      if ( KiIrqlFlags )
      {
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
      }
      LOBYTE(v20) = CurrentIrql;
      __writecr8(CurrentIrql);
      return v20;
    }
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
    }
    __writecr8(CurrentIrql);
    MiDeleteKernelStackPages(v17, v13, v46, 5, *(_QWORD *)(a1 + 40));
    v32 = v49;
    goto LABEL_48;
  }
  v34 = RtlpInterlockedPopEntrySList((PSLIST_HEADER)v17 + 28);
  if ( !v34 )
  {
    MiDeleteKernelStackPages(v17, v44, v43, v6, *(_QWORD *)(a1 + 40));
    v32 = v49;
    goto LABEL_61;
  }
  v35 = *(_QWORD *)(a1 + 40);
  BugCheckParameter4 = v35;
  v49 = 0;
  v52 = 0LL;
  if ( v9 != 5 )
  {
    v39 = VslResetKernelShadowStack(v6, (__int64 *)&BugCheckParameter4);
    if ( v39 < 0 )
    {
      KeBugCheckEx(0x1Au, 0x51542uLL, v13, v39, BugCheckParameter4);
    }
    v35 = BugCheckParameter4;
  }
  v34[1].Next = (_SLIST_ENTRY *)v35;
  v36 = MiKernelShadowStackIdealForCaching((_QWORD *)(v13 + 8), v8 + 8, &v52, &v49);
  v37 = ListHead;
  v38 = v36;
  LOBYTE(v20) = (unsigned __int8)RtlpInterlockedPushEntrySList(ListHead, v34);
  if ( v38 )
  {
    *((_BYTE *)&v37[2].HeaderX64 + 12) = 1;
  }
  return v20;
}
