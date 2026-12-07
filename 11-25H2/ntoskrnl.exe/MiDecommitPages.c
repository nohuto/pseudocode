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
  unsigned __int64 UserWaitTime_high; // rdx
  _KPROCESS *Process; // rcx
  unsigned __int64 *v14; // rbx
  unsigned __int64 v15; // rbx
  int v16; // r8d
  unsigned int v17; // r8d
  int v18; // r8d
  unsigned int v19; // edi
  unsigned int v20; // esi
  struct _LIST_ENTRY *Blink; // rax
  int v22; // ebx
  unsigned __int64 KernelWaitTime; // rdx
  __int64 v25; // rax
  unsigned __int64 v26; // rbx
  unsigned __int64 i; // rdx
  _QWORD *v28; // rcx
  __int64 *ProcessorFlushList; // rax
  __int64 v30; // r8
  BOOL v31; // ecx
  unsigned __int32 *v32; // r8
  __int64 *v33; // rax
  __int64 v34; // rcx
  unsigned int *MmInternal; // rax
  __int64 v36; // rax
  unsigned __int32 v37; // eax
  unsigned __int32 v38; // ett
  __int64 v39; // r9
  unsigned __int64 v40; // rcx
  _BYTE v41[16]; // [rsp+60h] [rbp-A0h] BYREF
  __int64 *v42; // [rsp+70h] [rbp-90h]
  _KPROCESS *v43; // [rsp+78h] [rbp-88h]
  __int64 v44; // [rsp+80h] [rbp-80h]
  int v45; // [rsp+88h] [rbp-78h]
  char v46; // [rsp+8Ch] [rbp-74h]
  __int64 v47; // [rsp+98h] [rbp-68h]
  unsigned __int64 v48; // [rsp+A0h] [rbp-60h]
  unsigned __int64 v49; // [rsp+A8h] [rbp-58h]
  unsigned __int64 v50; // [rsp+B0h] [rbp-50h]
  unsigned __int64 v51; // [rsp+B8h] [rbp-48h]
  unsigned int v52; // [rsp+C0h] [rbp-40h]
  unsigned int v53; // [rsp+E4h] [rbp-1Ch]
  int v54; // [rsp+E8h] [rbp-18h]
  __int64 v55; // [rsp+F0h] [rbp-10h]
  char v56; // [rsp+FCh] [rbp-4h]
  __int64 v57; // [rsp+110h] [rbp+10h]
  unsigned __int64 v58; // [rsp+118h] [rbp+18h]
  unsigned __int64 v59; // [rsp+120h] [rbp+20h]
  unsigned int v60; // [rsp+12Ch] [rbp+2Ch]
  unsigned __int64 v61; // [rsp+130h] [rbp+30h]
  __int64 v62; // [rsp+138h] [rbp+38h]

  memset_0(v41, 0, 0xE0uLL);
  MiDecommitInitializePacket((__int64)v41, a1, a2, a3, a4, a5, a6, a7, a8);
  if ( v49 <= v50 )
  {
    while ( 1 )
    {
      if ( v46 == 17 || (v14 = (unsigned __int64 *)v51, (v51 & 0xFFF) == 0) )
      {
        MiDecommitPagesTail((__int64)v41, UserWaitTime_high);
        if ( !(unsigned int)MiDecommitLockNewPageTable((__int64)v41) )
        {
          goto LABEL_35;
        }
        v14 = (unsigned __int64 *)v51;
      }
      v15 = *v14;
      if ( v51 >= 0xFFFFF6FB7DBED000uLL && v51 <= 0xFFFFF6FB7DBED7F8uLL && (v15 & 1) != 0 )
      {
        LOBYTE(Process) = (v15 & 0x42) != 0;
        if ( ((unsigned __int8)Process & ((v15 & 0x20) != 0)) == 0 && (MiFlags & 0x600000) != 0 )
        {
          Process = KeGetCurrentThread()->ApcState.Process;
          if ( Process->AddressPolicy != 1 )
          {
            KernelWaitTime = Process[2].KernelWaitTime;
            if ( KernelWaitTime )
            {
              v25 = *(_QWORD *)(KernelWaitTime + 8 * ((v51 >> 3) & 0x1FF));
              if ( (v25 & 0x20) != 0 )
              {
                v15 |= 0x20uLL;
              }
              Process = (_KPROCESS *)v15;
              v15 |= 0x42uLL;
              if ( (v25 & 0x42) == 0 )
              {
                v15 = (unsigned __int64)Process;
              }
            }
          }
        }
      }
      if ( !v15 )
      {
        if ( !v45 )
        {
          v26 = v59;
          if ( v52 )
          {
            v26 = 1LL;
          }
          if ( v49 > v58 )
          {
            Process = v43;
            v43->ProfileListHead.Flink = (struct _LIST_ENTRY *)((char *)v43->ProfileListHead.Flink + v55);
          }
          if ( v57 )
          {
            MiIncreaseUsedPtes((__int64)Process, v48, v26, 0);
            for ( i = 0LL; i < v26; *v28 = v57 )
            {
              v28 = (_QWORD *)(v51 + 8 * i++);
            }
          }
        }
        goto LABEL_19;
      }
      if ( (v15 & 1) == 0 )
      {
        if ( (v15 & 0x400) != 0 )
        {
          MiDecommitHandleProtoFormatPte((__int64)v41, v15);
        }
        else if ( (v15 & 0x800) != 0 )
        {
          if ( !(unsigned int)MiDecommitHandleTransitionPte((__int64)v41, v15) )
          {
            goto LABEL_34;
          }
        }
        else
        {
          MiDecommitHandlePageFileFormatPte((__int64)v41, v15);
        }
        goto LABEL_19;
      }
      if ( (v56 & 8) != 0 )
      {
        MiReturnPagedPoolLockCharge((__int64)v41, v15);
        goto LABEL_19;
      }
      if ( !v42 )
      {
        ProcessorFlushList = MiGetProcessorFlushList();
        v30 = v44;
        v42 = ProcessorFlushList;
        *((_DWORD *)ProcessorFlushList + 4) = 0;
        *((_DWORD *)ProcessorFlushList + 5) = 1;
        *ProcessorFlushList = v30;
        *((_BYTE *)ProcessorFlushList + 24) = (*(_DWORD *)(v30 + 184) & 0x800) != 0;
        if ( (*(_DWORD *)(v30 + 184) & 0xF) != 0
          || (struct _LIST_ENTRY **)v30 == &KeGetCurrentThread()->ApcState.Process[2].ReadyListHead.Blink )
        {
          v31 = (*(_DWORD *)(v30 + 184) & 0xF) == 0;
        }
        else
        {
          *((_DWORD *)ProcessorFlushList + 4) |= 9u;
          v31 = 0;
        }
        *((_DWORD *)ProcessorFlushList + 4) &= 0xFFFFFFDB;
        *((_DWORD *)ProcessorFlushList + 2) = v31;
        *(_WORD *)((char *)ProcessorFlushList + 25) = 0;
        *((_DWORD *)ProcessorFlushList + 7) = 0;
        ProcessorFlushList[4] = 0LL;
        ProcessorFlushList[5] = 0LL;
      }
      if ( (v15 & 0x80u) != 0LL && v52 )
      {
        break;
      }
      if ( v52 )
      {
        v16 = 2;
      }
      else
      {
        if ( v59 != 1 )
        {
          break;
        }
        v16 = 1;
      }
LABEL_16:
      if ( v54 )
      {
        if ( v16 == 2 )
        {
LABEL_18:
          MiDecommitAddToList((__int64)v41, v47);
          goto LABEL_19;
        }
        v40 = v61;
        if ( !v61 )
        {
          v40 = v51;
        }
        v61 = v40;
        v62 = (__int64)(v51 + 8 * v59 - v40) >> 3;
      }
      if ( v16 )
      {
        goto LABEL_18;
      }
      MiDecommitLargePte((__int64)v41);
LABEL_19:
      v49 += 8 * v55;
      v17 = 0;
      v47 = (__int64)(v49 << 25) >> 16;
      UserWaitTime_high = v49;
      if ( v60 <= 1 )
      {
        v17 = 2 - v60;
        v39 = 2 - v60;
        do
        {
          UserWaitTime_high = ((UserWaitTime_high >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
          --v39;
        }
        while ( v39 );
      }
      v51 = UserWaitTime_high;
      v52 = v17;
      if ( (v49 & 0x78) == 0 && (*(_DWORD *)(v44 + 184) & 0xFu) <= 5 )
      {
        v33 = (*(_DWORD *)(v44 + 184) & 0xF) == 1 ? (__int64 *)&unk_140E389C0 : (__int64 *)(v44 + 192);
        v34 = *v33;
        MmInternal = (unsigned int *)KeGetCurrentPrcb()->MmInternal;
        v36 = MmInternal ? MmInternal[81] : 0LL;
        if ( (*(_DWORD *)(v34 + (v36 << 6)) & 0x40000000) != 0 )
        {
          goto LABEL_85;
        }
      }
      Process = (_KPROCESS *)KeGetCurrentPrcb();
      v18 = 0;
      UserWaitTime_high = HIDWORD(Process[31].UserWaitTime);
      v19 = *(_DWORD *)&Process[73].Spare3[1];
      v20 = HIDWORD(Process[75].Padding[0]);
      if ( (UserWaitTime_high & 1) != 0 )
      {
        v18 = 1;
        if ( v20 > 7 )
        {
          if ( BYTE1(Process[31].UserWaitTime) )
          {
            v22 = 1;
            goto LABEL_31;
          }
          goto LABEL_28;
        }
LABEL_26:
        if ( v19 > 7 )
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
          v22 = 2;
          goto LABEL_31;
        }
        if ( BYTE1(Process[31].UserWaitTime) )
        {
          v22 = 3;
          goto LABEL_31;
        }
        Blink = Process->Header.WaitListHead.Blink;
        if ( Blink && Blink != Process->Header.WaitListHead.Flink )
        {
          v22 = 4;
          goto LABEL_31;
        }
        goto LABEL_26;
      }
      if ( v19 > 7 )
      {
        if ( BYTE1(Process[31].UserWaitTime) )
        {
          v22 = 7;
          goto LABEL_31;
        }
LABEL_28:
        if ( (UserWaitTime_high & 0x1E) != 0 )
        {
          v22 = 5;
          goto LABEL_31;
        }
        if ( Process->Header.WaitListHead.Flink != Process->ProfileListHead.Flink )
        {
          v22 = 6;
          goto LABEL_31;
        }
LABEL_73:
        _disable();
        *(_DWORD *)&Process[73].Spare3[1] = 0;
        HIDWORD(Process[75].Padding[0]) = 0;
        Process = (_KPROCESS *)KeGetCurrentPrcb();
        v32 = (unsigned __int32 *)Process[80].ThreadListHead.Blink;
        if ( v32 )
        {
          _m_prefetchw(v32);
          v37 = *v32;
          do
          {
            UserWaitTime_high = v37;
            LODWORD(UserWaitTime_high) = v37 & 0xFFDFFFFF;
            v38 = v37;
            v37 = _InterlockedCompareExchange((volatile signed __int32 *)v32, v37 & 0xFFDFFFFF, v37);
          }
          while ( v38 != v37 );
          if ( (v37 & 0x200000) != 0 )
          {
            KiRemoveSystemWorkPriorityKick(Process, UserWaitTime_high, v32);
          }
        }
        _enable();
        v22 = 0;
LABEL_31:
        if ( (DWORD1(PerfGlobalGroupMask) & 0x4000000) != 0 )
        {
          EtwTraceShouldYieldProcessor(v22, v19, v20);
        }
        if ( !v22 )
        {
          goto LABEL_34;
        }
LABEL_85:
        MiDecommitPagesTail((__int64)v41, UserWaitTime_high);
      }
LABEL_34:
      if ( v49 > v50 )
      {
        goto LABEL_35;
      }
    }
    v16 = 0;
    goto LABEL_16;
  }
LABEL_35:
  MiDecommitPagesTail((__int64)v41, UserWaitTime_high);
  return v53;
}
