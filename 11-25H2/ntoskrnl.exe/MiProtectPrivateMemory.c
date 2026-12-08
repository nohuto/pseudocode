/*
 * XREFs of MiProtectPrivateMemory
 * Callers:
 *     MmProtectVirtualMemory
 * Callees:
 *     HvlNotifyLongSpinWait
 *     KeBugCheckEx
 *     KeShouldYieldProcessor
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     MI_GET_GRAPHICS_PROTECTION_FROM_VAD
 *     MiChargeFullProcessCommitment
 *     MiComputePageCommitment
 *     MiFaultInPagedPool
 *     MiFlushGraphicsPtes
 *     MiFlushTbList
 *     MiGetPageProtection
 *     MiGetProcessorFlushList
 *     MiIncreaseUsedPtes
 *     MiLockWorkingSetShared
 *     MiMakeDemandZeroPte
 *     MiMakeProtoLeafValid
 *     MiMakeProtoPrivate
 *     MiMakeSystemAddressValid
 *     MiMakeVaRangeNoAccess
 *     MiReleaseProcessorFlushList
 *     MiReturnFullProcessCommitment
 *     MiRevertValidPte
 *     MiRotatedToFrameBuffer
 *     MiSetProtectionOnTransitionPte
 *     MiUnlockPageTable
 *     MiUnlockWorkingSetShared
 */

// local variable allocation has failed, the output may be wrong!
__int64 __fastcall MiProtectPrivateMemory(
        ULONG_PTR a1,
        unsigned __int64 a2,
        unsigned __int64 a3,
        unsigned int a4,
        __int16 a5,
        char a6,
        _DWORD *a7,
        _DWORD *a8)
{
  __int64 v11; // r15
  _KPROCESS *v12; // r13
  ULONG_PTR v13; // r12
  unsigned __int64 v14; // rbp
  unsigned int v15; // esi
  unsigned __int64 v16; // rdx
  __int64 v17; // rax
  char v18; // dl
  unsigned __int64 v19; // rbx
  __int64 v20; // rdi
  ULONG_PTR v21; // rbx
  ULONG_PTR v22; // rsi
  unsigned __int64 v23; // r13
  int PageProtection; // eax
  __int64 v25; // rcx
  int v26; // r8d
  int v27; // eax
  ULONG_PTR v28; // rdi
  __int64 *ProcessorFlushList; // rax
  BOOL v30; // ecx
  unsigned __int64 v31; // rdi
  __int64 v32; // rsi
  unsigned int v33; // ebp
  unsigned __int64 v34; // rcx
  __int64 v35; // rax
  int v36; // eax
  unsigned int v37; // eax
  unsigned __int64 DemandZeroPte; // rax
  int v39; // eax
  ULONG_PTR v40; // rax
  int v41; // eax
  int v42; // eax
  unsigned int v43; // eax
  __int64 result; // rax
  __int64 *v45; // rax
  __int64 v46; // rdx
  unsigned int *MmInternal; // rcx
  __int64 v48; // rax
  unsigned int v49; // edx
  int v50; // edx
  int v51; // edx
  unsigned int v52; // ecx
  int v53; // ecx
  int v54; // ecx
  int ProtoPrivate; // eax
  __int64 v56; // rax
  __int64 v57; // rax
  __int64 v58; // rax
  __int64 v59; // rcx
  __int64 v60; // rax
  __int64 v61; // rcx
  __int64 v62; // rax
  bool v63; // zf
  int v64; // ecx
  int v65; // [rsp+40h] [rbp-A8h]
  __int64 v66; // [rsp+48h] [rbp-A0h]
  __int64 v67; // [rsp+50h] [rbp-98h]
  __int64 p_Blink; // [rsp+58h] [rbp-90h]
  int v69; // [rsp+60h] [rbp-88h] BYREF
  int v70; // [rsp+64h] [rbp-84h]
  ULONG_PTR v71; // [rsp+68h] [rbp-80h]
  __int64 v72; // [rsp+70h] [rbp-78h]
  unsigned __int64 v73; // [rsp+78h] [rbp-70h] BYREF
  __int64 v74; // [rsp+80h] [rbp-68h]
  ULONG_PTR BugCheckParameter2; // [rsp+88h] [rbp-60h] BYREF
  __int64 v76; // [rsp+90h] [rbp-58h]
  unsigned __int64 v77; // [rsp+98h] [rbp-50h]
  _KPROCESS *Process; // [rsp+A0h] [rbp-48h]
  __int64 v80; // [rsp+100h] [rbp+18h] BYREF

  BugCheckParameter2 = 0LL;
  LOWORD(v80) = 0;
  v69 = 0;
  v73 = 0LL;
  v11 = 0LL;
  v66 = 0LL;
  Process = KeGetCurrentThread()->ApcState.Process;
  v12 = (_KPROCESS *)((char *)Process + 1024);
  p_Blink = (__int64)&Process[2].ReadyListHead.Blink;
  v13 = ((a2 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v14 = ((a3 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v70 = 0;
  v15 = 3;
  v16 = *(unsigned int *)(a1 + 48);
  v77 = v14;
  v67 = 0LL;
  v71 = 0LL;
  v72 = 1LL;
  if ( (v16 & 0xA00000) == 0xA00000 )
  {
    v60 = (v16 >> 19) & 3;
    v61 = MiVadPageSizes[v60];
    v15 = MiVadPageIndices[v60];
    v62 = 16LL;
    v63 = v61 == 16;
    v74 = v61;
    v64 = 0;
    if ( !v63 )
    {
      v62 = 1LL;
    }
    v72 = v62;
    LOBYTE(v64) = (v16 & 0x4200000) == 69206016;
    v70 = v64;
  }
  else
  {
    v74 = 1LL;
  }
  v65 = 0;
  v76 = ((unsigned int)v16 >> 12) & 0x7F;
  a6 = MiLockWorkingSetShared((_KPROCESS *)((char *)Process + 1024));
  v17 = MiComputePageCommitment(a2, a3, a1, a6, 0, &v73, 0LL);
  v18 = a6;
  if ( v17 != ((__int64)(v14 - v13) >> 3) + 1 )
  {
    MiUnlockWorkingSetShared((__int64)v12, a6);
    return 3221225517LL;
  }
  v19 = v73;
  v20 = (__int64)v12;
  if ( v73 )
  {
    MiUnlockWorkingSetShared((__int64)v12, a6);
    result = MiChargeFullProcessCommitment((unsigned __int64)Process, v19);
    if ( (int)result < 0 )
    {
      return result;
    }
    v18 = MiLockWorkingSetShared(v12);
    a6 = v18;
  }
  v21 = v13;
  if ( v15 <= 1 )
  {
    v59 = 2 - v15;
    do
    {
      v21 = ((v21 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
      v14 = ((v14 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
      --v59;
    }
    while ( v59 );
    v77 = v14;
  }
  v22 = a1;
  v23 = ((v21 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  while ( 1 )
  {
    MiMakeSystemAddressValid(v21, v76, v18, 0);
    if ( !*(_QWORD *)v21 )
    {
      break;
    }
    PageProtection = MiGetPageProtection(a1, v21, (__int64 **)&BugCheckParameter2, &v69, (__int16 *)&v80);
    if ( !BugCheckParameter2 )
    {
      v65 = 1;
      v26 = MmProtectToValue[PageProtection];
      v27 = v69;
      goto LABEL_10;
    }
    MiUnlockPageTable(v20, v23);
    MiUnlockWorkingSetShared(v20, a6);
    MiFaultInPagedPool(BugCheckParameter2);
    MiLockWorkingSetShared((_KPROCESS *)v20);
    v18 = a6;
  }
  v27 = MI_GET_GRAPHICS_PROTECTION_FROM_VAD(a1);
  v69 = v27;
LABEL_10:
  *a7 = v27 | v26;
  while ( v21 <= v14 )
  {
    if ( (v21 & 0xFFF) == 0 || v65 )
    {
      v65 = 0;
      if ( v23 && v66 )
      {
        MiFlushTbList(v66);
        MiReleaseProcessorFlushList();
        v11 = 0LL;
        v66 = 0LL;
      }
      if ( v67 )
      {
        MiFlushGraphicsPtes(v67, ((__int64)(v71 - v67) >> 3) + 1);
        v67 = 0LL;
      }
      if ( v23 )
      {
        MiUnlockPageTable(v20, v23);
      }
      if ( (*(_DWORD *)(v20 + 184) & 0xFu) <= 5
        && ((*(_DWORD *)(v20 + 184) & 0xF) != 1 ? (v45 = (__int64 *)(v20 + 192)) : (v45 = (__int64 *)&unk_140E389C0),
            (v46 = *v45, (MmInternal = (unsigned int *)KeGetCurrentPrcb()->MmInternal) == 0LL)
          ? (v48 = 0LL)
          : (v48 = MmInternal[81]),
            (*(_DWORD *)((v48 << 6) + v46) & 0x40000000) != 0)
        || KeShouldYieldProcessor() )
      {
        MiUnlockWorkingSetShared(v20, a6);
        MiLockWorkingSetShared((_KPROCESS *)v20);
      }
      v23 = ((v21 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
      MiMakeSystemAddressValid(v21, v76, a6, 0);
    }
    v28 = *(_QWORD *)v21;
    if ( (*(_QWORD *)v21 & 1) != 0 )
    {
      if ( !v66 )
      {
        ProcessorFlushList = MiGetProcessorFlushList();
        v11 = (__int64)ProcessorFlushList;
        v66 = (__int64)ProcessorFlushList;
        *((_DWORD *)ProcessorFlushList + 4) = 0;
        *((_DWORD *)ProcessorFlushList + 5) = 32;
        *ProcessorFlushList = p_Blink;
        *((_BYTE *)ProcessorFlushList + 24) = (*(_DWORD *)(p_Blink + 184) & 0x800) != 0;
        if ( (*(_DWORD *)(p_Blink + 184) & 0xF) != 0
          || (struct _LIST_ENTRY **)p_Blink == &KeGetCurrentThread()->ApcState.Process[2].ReadyListHead.Blink )
        {
          v30 = (*(_DWORD *)(p_Blink + 184) & 0xF) == 0;
        }
        else
        {
          *((_DWORD *)ProcessorFlushList + 4) |= 9u;
          v30 = 0;
        }
        *((_DWORD *)ProcessorFlushList + 4) &= 0xFFFFFFDB;
        *((_DWORD *)ProcessorFlushList + 2) = v30;
        *(_WORD *)((char *)ProcessorFlushList + 25) = 0;
        *((_DWORD *)ProcessorFlushList + 7) = 0;
        ProcessorFlushList[4] = 0LL;
        ProcessorFlushList[5] = 0LL;
      }
      v31 = (v28 >> 12) & 0xFFFFFFFFFFLL;
      v32 = 48 * v31 - 0x220000000000LL;
      if ( (*(_DWORD *)(a1 + 48) & 0x70) == 0x40 && (unsigned int)MiRotatedToFrameBuffer(v21) )
      {
        goto LABEL_34;
      }
      if ( *(__int64 *)(v32 + 40) < 0 )
      {
        MiFlushTbList(v66);
        MiReleaseProcessorFlushList();
        v66 = 0LL;
        v11 = 0LL;
        if ( v67 )
        {
          MiFlushGraphicsPtes(v67, ((__int64)(v71 - v67) >> 3) + 1);
          v67 = 0LL;
        }
        v20 = p_Blink;
        ProtoPrivate = MiMakeProtoPrivate(p_Blink, a6, (volatile signed __int64 *)v21);
        if ( ProtoPrivate )
        {
          if ( ProtoPrivate != 1 )
          {
            v23 = 0LL;
            v65 = 1;
            MiLockWorkingSetShared((_KPROCESS *)p_Blink);
            goto LABEL_99;
          }
          --v73;
          v22 = a1;
        }
        else
        {
LABEL_99:
          v22 = a1;
        }
      }
      else
      {
        if ( (a5 & 0x101) == 0 )
        {
          v33 = 0;
          while ( _interlockedbittestandset64((volatile signed __int32 *)(v32 + 24), 0x3FuLL) )
          {
            do
            {
              if ( (++v33 & HvlLongSpinCountMask) == 0
                && (HvlEnlightenments & 0x40) != 0
                && KiCheckVpBackingLongSpinWaitHypercall() )
              {
                HvlNotifyLongSpinWait(v33);
              }
              else
              {
                _mm_pause();
              }
            }
            while ( *(__int64 *)(v32 + 24) < 0 );
          }
          v34 = *(_QWORD *)(v32 + 16);
          v35 = (v34 >> 5) & 0x1F;
          if ( a4 == 24 )
          {
            a4 = 24;
          }
          else if ( (_DWORD)v35 == 24
                 && ((v49 = *(_DWORD *)(a1 + 48), (v49 & 0x200000) == 0)
                   ? (v50 = *(_DWORD *)(*(_QWORD *)(a1 + 72) + 32LL) >> 1)
                   : (v50 = v49 >> 7),
                     v51 = v50 & 0x1F,
                     LOBYTE(v35) = v51,
                     v51 == 24)
                 || (v36 = v35 & 0x18) == 0 )
          {
            v37 = a4 & 0x18;
            if ( v37 == 24 )
            {
              a4 &= 0xFFFFFFE7;
            }
            else if ( v37 == 8 )
            {
              goto LABEL_30;
            }
          }
          else
          {
            switch ( v36 )
            {
              case 16:
LABEL_30:
                a4 &= ~8u;
                break;
              case 8:
                a4 = a4 & 0xFFFFFFE7 | 8;
                break;
              case 24:
                a4 |= 0x18u;
                break;
            }
          }
          if ( v34 )
          {
            DemandZeroPte = (32LL * a4) ^ (v34 ^ (32LL * a4)) & 0xFFFFFFFFFFFFFC1FuLL;
          }
          else
          {
            DemandZeroPte = MiMakeDemandZeroPte(a4);
          }
          *(_QWORD *)(v32 + 16) = DemandZeroPte;
          _InterlockedAnd64((volatile signed __int64 *)(v32 + 24), 0x7FFFFFFFFFFFFFFFuLL);
          v14 = v77;
LABEL_34:
          v22 = a1;
          MiRevertValidPte(a1, v21, a4, v31, v66);
          goto LABEL_35;
        }
        v22 = a1;
        if ( (unsigned int)MiMakeVaRangeNoAccess(a1, (ULONG_PTR *)v21, v14, v11, a8) )
        {
LABEL_35:
          if ( v70 )
          {
            v56 = v67;
            if ( !v67 )
            {
              v56 = v21;
            }
            v67 = v56;
            v71 = v21 + 8 * (v72 - 1);
          }
          v20 = p_Blink;
          v13 += 8 * v74;
          v21 += 8 * v72;
        }
        else
        {
          v20 = p_Blink;
          *(_DWORD *)(v66 + 20) |= 1u;
        }
      }
    }
    else if ( (v28 & 0x400) != 0 )
    {
      if ( v66 )
      {
        MiFlushTbList(v66);
        MiReleaseProcessorFlushList();
        v11 = 0LL;
        v66 = 0LL;
      }
      if ( v67 )
      {
        MiFlushGraphicsPtes(v67, ((__int64)(v71 - v67) >> 3) + 1);
        v67 = 0LL;
      }
      if ( (int)MiMakeProtoLeafValid(v21, 1LL, a6) < 0 )
      {
        v13 += 8LL;
        v21 += 8LL;
      }
      v65 = 1;
      v20 = p_Blink;
    }
    else if ( (v28 & 0x800) != 0 )
    {
      v39 = MiSetProtectionOnTransitionPte(v22, (ULONG_PTR *)v21, a4, 1);
      v25 = v74;
      if ( v74 == 1 )
      {
        if ( !v39 )
        {
          goto LABEL_41;
        }
        v20 = p_Blink;
      }
      else
      {
        if ( v70 )
        {
          v57 = v67;
          if ( !v67 )
          {
            v57 = v21;
          }
          v67 = v57;
          v58 = v72;
          v71 = v21 + 8 * (v72 - 1);
        }
        else
        {
          v58 = v72;
        }
        v20 = p_Blink;
        v13 += 8 * v74;
        v21 += 8 * v58;
      }
    }
    else
    {
      if ( v74 != 1 )
      {
        KeBugCheckEx(0x1Au, 0x44000uLL, v13, *(_QWORD *)v21, 0LL);
      }
      if ( v28 )
      {
        v40 = v28 >> 5;
      }
      else
      {
        MiIncreaseUsedPtes(v25, ((v13 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL, 1u, 0);
        LODWORD(v40) = *(_DWORD *)(v22 + 48) >> 7;
      }
      v41 = v40 & 0x1F;
      if ( a4 == 24 )
      {
        a4 = 24;
      }
      else
      {
        if ( v41 != 24
          || ((v52 = *(_DWORD *)(v22 + 48), (v52 & 0x200000) == 0)
            ? (v53 = *(_DWORD *)(*(_QWORD *)(v22 + 72) + 32LL) >> 1)
            : (v53 = v52 >> 7),
              v54 = v53 & 0x1F,
              LOBYTE(v41) = v54,
              v54 != 24) )
        {
          v42 = v41 & 0x18;
          if ( v42 )
          {
            if ( v42 != 16 )
            {
              if ( v42 == 8 )
              {
                a4 = a4 & 0xFFFFFFE7 | 8;
              }
              else if ( v42 == 24 )
              {
                a4 |= 0x18u;
              }
              goto LABEL_55;
            }
LABEL_54:
            a4 &= ~8u;
            goto LABEL_55;
          }
        }
        v43 = a4 & 0x18;
        if ( v43 != 24 )
        {
          if ( v43 != 8 )
          {
            goto LABEL_55;
          }
          goto LABEL_54;
        }
        a4 &= 0xFFFFFFE7;
      }
LABEL_55:
      if ( v28 )
      {
        v25 = 32LL * a4;
        *(_QWORD *)v13 = v25 ^ (v28 ^ v25) & 0xFFFFFFFFFFFFFC1FuLL;
      }
      else
      {
        *(_QWORD *)v13 = MiMakeDemandZeroPte(a4);
      }
LABEL_41:
      v20 = p_Blink;
      v13 += 8LL;
      v21 += 8LL;
    }
  }
  if ( v66 )
  {
    MiFlushTbList(v66);
    MiReleaseProcessorFlushList();
  }
  if ( v67 )
  {
    MiFlushGraphicsPtes(v67, ((__int64)(v71 - v67) >> 3) + 1);
  }
  if ( v23 )
  {
    MiUnlockPageTable(v20, v23);
  }
  MiUnlockWorkingSetShared(v20, a6);
  if ( v73 )
  {
    MiReturnFullProcessCommitment((unsigned __int64)Process, v73);
  }
  return 0LL;
}
