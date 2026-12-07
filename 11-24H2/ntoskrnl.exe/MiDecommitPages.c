/*
 * XREFs of MiDecommitPages
 * Callers:
 *     MiDecommitRegion
 *     MiDeleteBootRange
 *     MiDeleteKernelStackPages
 *     MiFreeBootDriverPages
 *     MiFreeInitializationCode
 *     MiMapImageScpCfgPages
 *     MiRemoveMappedPtes
 *     MiUnloadSystemImage
 *     MmFreePoolMemory
 *     MmReturnChargesToLockPagedPool
 *     MmStoreAllocateVirtualMemory
 *     MmStoreDecommitVirtualMemory
 * Callees:
 *     EtwTraceShouldYieldProcessor
 *     KiRemoveSystemWorkPriorityKick
 *     memset_0
 *     MiDecommitAddToList
 *     MiDecommitHandlePageFileFormatPte
 *     MiDecommitHandleProtoFormatPte
 *     MiDecommitHandleTransitionPte
 *     MiDecommitInitializePacket
 *     MiDecommitLargePte
 *     MiDecommitLockNewPageTable
 *     MiDecommitPagesTail
 *     MiGetProcessorFlushList
 *     MiIncreaseUsedPtes
 *     MiReturnPagedPoolLockCharge
 */

__int64 __fastcall MiDecommitPages(
        unsigned __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        int a6,
        __int64 *a7,
        __int64 a8)
{
  _KPROCESS *Process; // rcx
  unsigned __int64 *v13; // rbx
  unsigned __int64 v14; // rbx
  int v15; // r8d
  unsigned int v16; // r8d
  unsigned __int64 v17; // rdx
  int v18; // r8d
  int UserWaitTime_high; // edx
  unsigned int v20; // edi
  unsigned int v21; // esi
  struct _LIST_ENTRY *Blink; // rax
  int v23; // ebx
  unsigned __int64 KernelWaitTime; // rdx
  __int64 v26; // rax
  unsigned __int64 v27; // rbx
  unsigned __int64 i; // rdx
  _QWORD *v29; // rcx
  __int64 *ProcessorFlushList; // rax
  __int64 v31; // r8
  BOOL v32; // ecx
  unsigned __int32 *v33; // r8
  __int64 *v34; // rax
  __int64 v35; // rcx
  unsigned int *MmInternal; // rax
  __int64 v37; // rax
  unsigned __int32 v38; // eax
  __int64 v39; // rdx
  unsigned __int32 v40; // ett
  __int64 v41; // r9
  unsigned __int64 v42; // rcx
  _BYTE v43[16]; // [rsp+60h] [rbp-A0h] BYREF
  __int64 *v44; // [rsp+70h] [rbp-90h]
  _KPROCESS *v45; // [rsp+78h] [rbp-88h]
  __int64 v46; // [rsp+80h] [rbp-80h]
  int v47; // [rsp+88h] [rbp-78h]
  char v48; // [rsp+8Ch] [rbp-74h]
  __int64 v49; // [rsp+98h] [rbp-68h]
  unsigned __int64 v50; // [rsp+A0h] [rbp-60h]
  unsigned __int64 v51; // [rsp+A8h] [rbp-58h]
  unsigned __int64 v52; // [rsp+B0h] [rbp-50h]
  unsigned __int64 v53; // [rsp+B8h] [rbp-48h]
  unsigned int v54; // [rsp+C0h] [rbp-40h]
  unsigned int v55; // [rsp+E4h] [rbp-1Ch]
  int v56; // [rsp+E8h] [rbp-18h]
  __int64 v57; // [rsp+F0h] [rbp-10h]
  char v58; // [rsp+FCh] [rbp-4h]
  __int64 v59; // [rsp+110h] [rbp+10h]
  unsigned __int64 v60; // [rsp+118h] [rbp+18h]
  unsigned __int64 v61; // [rsp+120h] [rbp+20h]
  unsigned int v62; // [rsp+12Ch] [rbp+2Ch]
  unsigned __int64 v63; // [rsp+130h] [rbp+30h]
  __int64 v64; // [rsp+138h] [rbp+38h]

  memset_0(v43, 0, 0xE0uLL);
  MiDecommitInitializePacket((__int64)v43, a1, a2, a3, a4, a5, a6, a7, a8);
  if ( v51 <= v52 )
  {
    while ( 1 )
    {
      if ( v48 == 17 || (v13 = (unsigned __int64 *)v53, (v53 & 0xFFF) == 0) )
      {
        MiDecommitPagesTail((__int64)v43);
        if ( !(unsigned int)MiDecommitLockNewPageTable((__int64)v43) )
        {
          goto LABEL_35;
        }
        v13 = (unsigned __int64 *)v53;
      }
      v14 = *v13;
      if ( v53 >= 0xFFFFF6FB7DBED000uLL && v53 <= 0xFFFFF6FB7DBED7F8uLL && (v14 & 1) != 0 )
      {
        LOBYTE(Process) = (v14 & 0x42) != 0;
        if ( ((unsigned __int8)Process & ((v14 & 0x20) != 0)) == 0 && (MiFlags & 0x600000) != 0 )
        {
          Process = KeGetCurrentThread()->ApcState.Process;
          if ( Process->AddressPolicy != 1 )
          {
            KernelWaitTime = Process[2].KernelWaitTime;
            if ( KernelWaitTime )
            {
              v26 = *(_QWORD *)(KernelWaitTime + 8 * ((v53 >> 3) & 0x1FF));
              if ( (v26 & 0x20) != 0 )
              {
                v14 |= 0x20uLL;
              }
              Process = (_KPROCESS *)v14;
              v14 |= 0x42uLL;
              if ( (v26 & 0x42) == 0 )
              {
                v14 = (unsigned __int64)Process;
              }
            }
          }
        }
      }
      if ( !v14 )
      {
        if ( !v47 )
        {
          v27 = v61;
          if ( v54 )
          {
            v27 = 1LL;
          }
          if ( v51 > v60 )
          {
            Process = v45;
            v45->ProfileListHead.Flink = (struct _LIST_ENTRY *)((char *)v45->ProfileListHead.Flink + v57);
          }
          if ( v59 )
          {
            MiIncreaseUsedPtes((__int64)Process, v50, v27, 0);
            for ( i = 0LL; i < v27; *v29 = v59 )
            {
              v29 = (_QWORD *)(v53 + 8 * i++);
            }
          }
        }
        goto LABEL_19;
      }
      if ( (v14 & 1) == 0 )
      {
        if ( (v14 & 0x400) != 0 )
        {
          MiDecommitHandleProtoFormatPte((__int64)v43, v14);
        }
        else if ( (v14 & 0x800) != 0 )
        {
          if ( !(unsigned int)MiDecommitHandleTransitionPte((__int64)v43, v14) )
          {
            goto LABEL_34;
          }
        }
        else
        {
          MiDecommitHandlePageFileFormatPte((__int64)v43, v14);
        }
        goto LABEL_19;
      }
      if ( (v58 & 8) != 0 )
      {
        MiReturnPagedPoolLockCharge((__int64)v43, v14);
        goto LABEL_19;
      }
      if ( !v44 )
      {
        ProcessorFlushList = MiGetProcessorFlushList();
        v31 = v46;
        v44 = ProcessorFlushList;
        *((_DWORD *)ProcessorFlushList + 4) = 0;
        *((_DWORD *)ProcessorFlushList + 5) = 1;
        *ProcessorFlushList = v31;
        *((_BYTE *)ProcessorFlushList + 24) = (*(_DWORD *)(v31 + 184) & 0x800) != 0;
        if ( (*(_DWORD *)(v31 + 184) & 0xF) != 0
          || (struct _LIST_ENTRY **)v31 == &KeGetCurrentThread()->ApcState.Process[2].ReadyListHead.Blink )
        {
          v32 = (*(_DWORD *)(v31 + 184) & 0xF) == 0;
        }
        else
        {
          *((_DWORD *)ProcessorFlushList + 4) |= 9u;
          v32 = 0;
        }
        *((_DWORD *)ProcessorFlushList + 4) &= 0xFFFFFFDB;
        *((_DWORD *)ProcessorFlushList + 2) = v32;
        *(_WORD *)((char *)ProcessorFlushList + 25) = 0;
        *((_DWORD *)ProcessorFlushList + 7) = 0;
        ProcessorFlushList[4] = 0LL;
        ProcessorFlushList[5] = 0LL;
      }
      if ( (v14 & 0x80u) != 0LL && v54 )
      {
        break;
      }
      if ( v54 )
      {
        v15 = 2;
      }
      else
      {
        if ( v61 != 1 )
        {
          break;
        }
        v15 = 1;
      }
LABEL_16:
      if ( v56 )
      {
        if ( v15 == 2 )
        {
LABEL_18:
          MiDecommitAddToList((__int64)v43, v49);
          goto LABEL_19;
        }
        v42 = v63;
        if ( !v63 )
        {
          v42 = v53;
        }
        v63 = v42;
        v64 = (__int64)(v53 + 8 * v61 - v42) >> 3;
      }
      if ( v15 )
      {
        goto LABEL_18;
      }
      MiDecommitLargePte((__int64)v43);
LABEL_19:
      v51 += 8 * v57;
      v16 = 0;
      v49 = (__int64)(v51 << 25) >> 16;
      v17 = v51;
      if ( v62 <= 1 )
      {
        v16 = 2 - v62;
        v41 = 2 - v62;
        do
        {
          v17 = ((v17 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
          --v41;
        }
        while ( v41 );
      }
      v53 = v17;
      v54 = v16;
      if ( (v51 & 0x78) == 0 && (*(_DWORD *)(v46 + 184) & 0xFu) <= 5 )
      {
        v34 = (*(_DWORD *)(v46 + 184) & 0xF) == 1 ? (__int64 *)&unk_140E388C0 : (__int64 *)(v46 + 192);
        v35 = *v34;
        MmInternal = (unsigned int *)KeGetCurrentPrcb()->MmInternal;
        v37 = MmInternal ? MmInternal[81] : 0LL;
        if ( (*(_DWORD *)(v35 + (v37 << 6)) & 0x40000000) != 0 )
        {
          goto LABEL_85;
        }
      }
      Process = (_KPROCESS *)KeGetCurrentPrcb();
      v18 = 0;
      UserWaitTime_high = HIDWORD(Process[31].UserWaitTime);
      v20 = *(_DWORD *)&Process[73].Spare3[1];
      v21 = HIDWORD(Process[75].Padding[0]);
      if ( (UserWaitTime_high & 1) != 0 )
      {
        v18 = 1;
        if ( v21 > 7 )
        {
          if ( BYTE1(Process[31].UserWaitTime) )
          {
            v23 = 1;
            goto LABEL_31;
          }
          goto LABEL_28;
        }
LABEL_26:
        if ( v20 > 7 )
        {
          if ( v18 )
          {
            goto LABEL_28;
          }
          goto LABEL_73;
        }
        goto LABEL_34;
      }
      if ( !LOBYTE(Process->ProfileListHead.Blink) )
      {
        if ( (UserWaitTime_high & 0x1E) != 0 )
        {
          v23 = 2;
          goto LABEL_31;
        }
        if ( BYTE1(Process[31].UserWaitTime) )
        {
          v23 = 3;
          goto LABEL_31;
        }
        Blink = Process->Header.WaitListHead.Blink;
        if ( Blink && Blink != Process->Header.WaitListHead.Flink )
        {
          v23 = 4;
          goto LABEL_31;
        }
        goto LABEL_26;
      }
      if ( v20 > 7 )
      {
        if ( BYTE1(Process[31].UserWaitTime) )
        {
          v23 = 7;
          goto LABEL_31;
        }
LABEL_28:
        if ( (UserWaitTime_high & 0x1E) != 0 )
        {
          v23 = 5;
          goto LABEL_31;
        }
        if ( Process->Header.WaitListHead.Flink != Process->ProfileListHead.Flink )
        {
          v23 = 6;
          goto LABEL_31;
        }
LABEL_73:
        _disable();
        *(_DWORD *)&Process[73].Spare3[1] = 0;
        HIDWORD(Process[75].Padding[0]) = 0;
        Process = (_KPROCESS *)KeGetCurrentPrcb();
        v33 = (unsigned __int32 *)Process[80].ThreadListHead.Blink;
        if ( v33 )
        {
          _m_prefetchw(v33);
          v38 = *v33;
          do
          {
            v39 = v38;
            LODWORD(v39) = v38 & 0xFFDFFFFF;
            v40 = v38;
            v38 = _InterlockedCompareExchange((volatile signed __int32 *)v33, v38 & 0xFFDFFFFF, v38);
          }
          while ( v40 != v38 );
          if ( (v38 & 0x200000) != 0 )
          {
            KiRemoveSystemWorkPriorityKick(Process, v39, v33);
          }
        }
        _enable();
        v23 = 0;
LABEL_31:
        if ( (DWORD1(PerfGlobalGroupMask) & 0x4000000) != 0 )
        {
          EtwTraceShouldYieldProcessor(v23, v20, v21);
        }
        if ( !v23 )
        {
          goto LABEL_34;
        }
LABEL_85:
        MiDecommitPagesTail((__int64)v43);
      }
LABEL_34:
      if ( v51 > v52 )
      {
        goto LABEL_35;
      }
    }
    v15 = 0;
    goto LABEL_16;
  }
LABEL_35:
  MiDecommitPagesTail((__int64)v43);
  return v55;
}
