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
  __int64 p_Blink; // r13
  ULONG_PTR v13; // r12
  unsigned __int64 v14; // rbp
  unsigned int v15; // esi
  unsigned __int64 v16; // rdx
  __int64 v17; // rax
  unsigned __int8 v18; // dl
  unsigned __int64 v19; // rbx
  __int64 v20; // rdi
  ULONG_PTR v21; // rbx
  __int64 v22; // rsi
  unsigned __int64 v23; // r13
  int PageProtection; // eax
  __int64 v25; // rdx
  __int64 v26; // rcx
  int v27; // r8d
  int v28; // eax
  __int64 v29; // r8
  ULONG_PTR v30; // rdi
  __int64 *ProcessorFlushList; // rax
  BOOL v32; // ecx
  unsigned __int64 v33; // rdi
  ULONG_PTR v34; // r8
  __int64 v35; // rsi
  unsigned int v36; // ebp
  unsigned __int64 v37; // rcx
  __int64 v38; // rax
  int v39; // eax
  int v40; // eax
  unsigned __int64 DemandZeroPte; // rax
  int v42; // eax
  ULONG_PTR v43; // rax
  int v44; // eax
  int v45; // eax
  int v46; // eax
  __int64 result; // rax
  __int64 *v48; // rax
  __int64 v49; // rdx
  unsigned int *MmInternal; // rcx
  __int64 v51; // rax
  unsigned int v52; // edx
  int v53; // edx
  int v54; // edx
  unsigned int v55; // ecx
  int v56; // ecx
  int v57; // ecx
  int ProtoPrivate; // eax
  __int64 v59; // rax
  __int64 v60; // rax
  __int64 v61; // rax
  __int64 v62; // rcx
  __int64 v63; // rax
  __int64 v64; // rcx
  __int64 v65; // rax
  bool v66; // zf
  int v67; // ecx
  int v68; // [rsp+40h] [rbp-A8h]
  __int64 v69; // [rsp+48h] [rbp-A0h]
  __int64 v70; // [rsp+50h] [rbp-98h]
  __int64 v71; // [rsp+58h] [rbp-90h]
  int v72; // [rsp+60h] [rbp-88h] BYREF
  int v73; // [rsp+64h] [rbp-84h]
  ULONG_PTR v74; // [rsp+68h] [rbp-80h]
  __int64 v75; // [rsp+70h] [rbp-78h]
  unsigned __int64 v76; // [rsp+78h] [rbp-70h] BYREF
  __int64 v77; // [rsp+80h] [rbp-68h]
  ULONG_PTR BugCheckParameter2; // [rsp+88h] [rbp-60h] BYREF
  __int64 v79; // [rsp+90h] [rbp-58h]
  unsigned __int64 v80; // [rsp+98h] [rbp-50h]
  _KPROCESS *Process; // [rsp+A0h] [rbp-48h]
  __int64 v83; // [rsp+100h] [rbp+18h] BYREF

  BugCheckParameter2 = 0LL;
  LOWORD(v83) = 0;
  v72 = 0;
  v76 = 0LL;
  v11 = 0LL;
  v69 = 0LL;
  Process = KeGetCurrentThread()->ApcState.Process;
  p_Blink = (__int64)&Process[2].ReadyListHead.Blink;
  v71 = (__int64)&Process[2].ReadyListHead.Blink;
  v13 = ((a2 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v14 = ((a3 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v73 = 0;
  v15 = 3;
  v16 = *(unsigned int *)(a1 + 48);
  v80 = v14;
  v70 = 0LL;
  v74 = 0LL;
  v75 = 1LL;
  if ( (v16 & 0xA00000) == 0xA00000 )
  {
    v63 = (v16 >> 19) & 3;
    v64 = MiVadPageSizes[v63];
    v15 = MiVadPageIndices[v63];
    v65 = 16LL;
    v66 = v64 == 16;
    v77 = v64;
    v67 = 0;
    if ( !v66 )
    {
      v65 = 1LL;
    }
    v75 = v65;
    LOBYTE(v67) = (v16 & 0x4200000) == 69206016;
    v73 = v67;
  }
  else
  {
    v77 = 1LL;
  }
  v68 = 0;
  v79 = ((unsigned int)v16 >> 12) & 0x7F;
  a6 = MiLockWorkingSetShared((__int64)&Process[2].ReadyListHead.Blink);
  v17 = MiComputePageCommitment(a2, a3, a1, a6, 0, &v76, 0LL);
  v18 = a6;
  if ( v17 != ((__int64)(v14 - v13) >> 3) + 1 )
  {
    MiUnlockWorkingSetShared(p_Blink, a6);
    return 3221225517LL;
  }
  v19 = v76;
  v20 = p_Blink;
  if ( v76 )
  {
    MiUnlockWorkingSetShared(p_Blink, a6);
    result = MiChargeFullProcessCommitment((unsigned __int64)Process, v19);
    if ( (int)result < 0 )
    {
      return result;
    }
    v18 = MiLockWorkingSetShared(p_Blink);
    a6 = v18;
  }
  v21 = v13;
  if ( v15 <= 1 )
  {
    v62 = 2 - v15;
    do
    {
      v21 = ((v21 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
      v14 = ((v14 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
      --v62;
    }
    while ( v62 );
    v80 = v14;
  }
  v22 = a1;
  v23 = ((v21 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  while ( 1 )
  {
    MiMakeSystemAddressValid(v21, v79, v18, 0);
    if ( !*(_QWORD *)v21 )
    {
      break;
    }
    PageProtection = MiGetPageProtection(a1, v21, (__int64 **)&BugCheckParameter2, &v72, (__int16 *)&v83);
    if ( !BugCheckParameter2 )
    {
      v68 = 1;
      v27 = MmProtectToValue[PageProtection];
      v28 = v72;
      goto LABEL_10;
    }
    MiUnlockPageTable(v20, v23);
    MiUnlockWorkingSetShared(v20, a6);
    MiFaultInPagedPool(BugCheckParameter2);
    MiLockWorkingSetShared(v20);
    v18 = a6;
  }
  v28 = MI_GET_GRAPHICS_PROTECTION_FROM_VAD(a1);
  v72 = v28;
LABEL_10:
  v29 = v28 | (unsigned int)v27;
  *a7 = v29;
  while ( v21 <= v14 )
  {
    if ( (v21 & 0xFFF) == 0 || v68 )
    {
      v68 = 0;
      if ( v23 && v69 )
      {
        MiFlushTbList(v69, v25, v29);
        MiReleaseProcessorFlushList();
        v11 = 0LL;
        v69 = 0LL;
      }
      if ( v70 )
      {
        MiFlushGraphicsPtes(v70, ((__int64)(v74 - v70) >> 3) + 1);
        v70 = 0LL;
      }
      if ( v23 )
      {
        MiUnlockPageTable(v20, v23);
      }
      if ( (*(_DWORD *)(v20 + 184) & 0xFu) <= 5
        && ((*(_DWORD *)(v20 + 184) & 0xF) != 1 ? (v48 = (__int64 *)(v20 + 192)) : (v48 = (__int64 *)&unk_140E389C0),
            (v49 = *v48, (MmInternal = (unsigned int *)KeGetCurrentPrcb()->MmInternal) == 0LL)
          ? (v51 = 0LL)
          : (v51 = MmInternal[81]),
            (*(_DWORD *)((v51 << 6) + v49) & 0x40000000) != 0)
        || KeShouldYieldProcessor() )
      {
        MiUnlockWorkingSetShared(v20, a6);
        MiLockWorkingSetShared(v20);
      }
      v23 = ((v21 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
      MiMakeSystemAddressValid(v21, v79, a6, 0);
    }
    v30 = *(_QWORD *)v21;
    if ( (*(_QWORD *)v21 & 1) != 0 )
    {
      if ( !v69 )
      {
        ProcessorFlushList = MiGetProcessorFlushList();
        v25 = v71;
        v11 = (__int64)ProcessorFlushList;
        v69 = (__int64)ProcessorFlushList;
        *((_DWORD *)ProcessorFlushList + 4) = 0;
        *((_DWORD *)ProcessorFlushList + 5) = 32;
        *ProcessorFlushList = v71;
        *((_BYTE *)ProcessorFlushList + 24) = (*(_DWORD *)(v71 + 184) & 0x800) != 0;
        if ( (*(_DWORD *)(v71 + 184) & 0xF) != 0
          || (struct _LIST_ENTRY **)v71 == &KeGetCurrentThread()->ApcState.Process[2].ReadyListHead.Blink )
        {
          v32 = (*(_DWORD *)(v71 + 184) & 0xF) == 0;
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
      v33 = (v30 >> 12) & 0xFFFFFFFFFFLL;
      v34 = a1;
      v35 = 48 * v33 - 0x220000000000LL;
      if ( (*(_DWORD *)(a1 + 48) & 0x70) == 0x40 && (unsigned int)MiRotatedToFrameBuffer(v21) )
      {
        goto LABEL_34;
      }
      if ( *(__int64 *)(v35 + 40) < 0 )
      {
        MiFlushTbList(v69, v25, v34);
        MiReleaseProcessorFlushList();
        v69 = 0LL;
        v11 = 0LL;
        if ( v70 )
        {
          MiFlushGraphicsPtes(v70, ((__int64)(v74 - v70) >> 3) + 1);
          v70 = 0LL;
        }
        v20 = v71;
        ProtoPrivate = MiMakeProtoPrivate(v71, a6, (volatile signed __int64 *)v21);
        if ( ProtoPrivate )
        {
          if ( ProtoPrivate != 1 )
          {
            v23 = 0LL;
            v68 = 1;
            MiLockWorkingSetShared(v71);
            goto LABEL_99;
          }
          --v76;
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
          v36 = 0;
          while ( _interlockedbittestandset64((volatile signed __int32 *)(v35 + 24), 0x3FuLL) )
          {
            do
            {
              if ( (++v36 & HvlLongSpinCountMask) == 0
                && (HvlEnlightenments & 0x40) != 0
                && KiCheckVpBackingLongSpinWaitHypercall() )
              {
                HvlNotifyLongSpinWait(v36);
              }
              else
              {
                _mm_pause();
              }
            }
            while ( *(__int64 *)(v35 + 24) < 0 );
          }
          v37 = *(_QWORD *)(v35 + 16);
          v38 = (v37 >> 5) & 0x1F;
          if ( a4 == 24 )
          {
            a4 = 24;
          }
          else if ( (_DWORD)v38 == 24
                 && ((v52 = *(_DWORD *)(a1 + 48), (v52 & 0x200000) == 0)
                   ? (v53 = *(_DWORD *)(*(_QWORD *)(a1 + 72) + 32LL) >> 1)
                   : (v53 = v52 >> 7),
                     v54 = v53 & 0x1F,
                     LOBYTE(v38) = v54,
                     v54 == 24)
                 || (v39 = v38 & 0x18) == 0 )
          {
            v40 = a4 & 0x18;
            if ( v40 == 24 )
            {
              a4 &= 0xFFFFFFE7;
            }
            else if ( v40 == 8 )
            {
              goto LABEL_30;
            }
          }
          else
          {
            switch ( v39 )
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
          if ( v37 )
          {
            DemandZeroPte = (32LL * a4) ^ (v37 ^ (32LL * a4)) & 0xFFFFFFFFFFFFFC1FuLL;
          }
          else
          {
            DemandZeroPte = MiMakeDemandZeroPte(a4);
          }
          *(_QWORD *)(v35 + 16) = DemandZeroPte;
          _InterlockedAnd64((volatile signed __int64 *)(v35 + 24), 0x7FFFFFFFFFFFFFFFuLL);
          v14 = v80;
LABEL_34:
          v22 = a1;
          MiRevertValidPte(a1, v21, a4, v33, v69);
          goto LABEL_35;
        }
        v22 = a1;
        if ( (unsigned int)MiMakeVaRangeNoAccess(a1, (ULONG_PTR *)v21, v14, v11, a8) )
        {
LABEL_35:
          if ( v73 )
          {
            v59 = v70;
            if ( !v70 )
            {
              v59 = v21;
            }
            v70 = v59;
            v74 = v21 + 8 * (v75 - 1);
          }
          v20 = v71;
          v13 += 8 * v77;
          v21 += 8 * v75;
        }
        else
        {
          v20 = v71;
          *(_DWORD *)(v69 + 20) |= 1u;
        }
      }
    }
    else if ( (v30 & 0x400) != 0 )
    {
      if ( v69 )
      {
        MiFlushTbList(v69, v25, v29);
        MiReleaseProcessorFlushList();
        v11 = 0LL;
        v69 = 0LL;
      }
      if ( v70 )
      {
        MiFlushGraphicsPtes(v70, ((__int64)(v74 - v70) >> 3) + 1);
        v70 = 0LL;
      }
      if ( (int)MiMakeProtoLeafValid(v21, 1LL, a6) < 0 )
      {
        v13 += 8LL;
        v21 += 8LL;
      }
      v68 = 1;
      v20 = v71;
    }
    else if ( (v30 & 0x800) != 0 )
    {
      v42 = MiSetProtectionOnTransitionPte(v22, (ULONG_PTR *)v21, a4, 1);
      v26 = v77;
      if ( v77 == 1 )
      {
        if ( !v42 )
        {
          goto LABEL_41;
        }
        v20 = v71;
      }
      else
      {
        if ( v73 )
        {
          v60 = v70;
          if ( !v70 )
          {
            v60 = v21;
          }
          v70 = v60;
          v61 = v75;
          v25 = v21 + 8 * (v75 - 1);
          v74 = v25;
        }
        else
        {
          v61 = v75;
        }
        v20 = v71;
        v13 += 8 * v77;
        v21 += 8 * v61;
      }
    }
    else
    {
      if ( v77 != 1 )
      {
        KeBugCheckEx(0x1Au, 0x44000uLL, v13, *(_QWORD *)v21, 0LL);
      }
      if ( v30 )
      {
        v43 = v30 >> 5;
      }
      else
      {
        MiIncreaseUsedPtes(v26, ((v13 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL, 1u, 0);
        LODWORD(v43) = *(_DWORD *)(v22 + 48) >> 7;
      }
      v44 = v43 & 0x1F;
      if ( a4 == 24 )
      {
        a4 = 24;
      }
      else
      {
        if ( v44 != 24
          || ((v55 = *(_DWORD *)(v22 + 48), (v55 & 0x200000) == 0)
            ? (v56 = *(_DWORD *)(*(_QWORD *)(v22 + 72) + 32LL) >> 1)
            : (v56 = v55 >> 7),
              v57 = v56 & 0x1F,
              LOBYTE(v44) = v57,
              v57 != 24) )
        {
          v45 = v44 & 0x18;
          if ( v45 )
          {
            if ( v45 != 16 )
            {
              if ( v45 == 8 )
              {
                a4 = a4 & 0xFFFFFFE7 | 8;
              }
              else if ( v45 == 24 )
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
        v46 = a4 & 0x18;
        if ( v46 != 24 )
        {
          if ( v46 != 8 )
          {
            goto LABEL_55;
          }
          goto LABEL_54;
        }
        a4 &= 0xFFFFFFE7;
      }
LABEL_55:
      if ( v30 )
      {
        v26 = 32LL * a4;
        *(_QWORD *)v13 = v26 ^ (v30 ^ v26) & 0xFFFFFFFFFFFFFC1FuLL;
      }
      else
      {
        *(_QWORD *)v13 = MiMakeDemandZeroPte(a4);
      }
LABEL_41:
      v20 = v71;
      v13 += 8LL;
      v21 += 8LL;
    }
  }
  if ( v69 )
  {
    MiFlushTbList(v69, v25, v29);
    MiReleaseProcessorFlushList();
  }
  if ( v70 )
  {
    MiFlushGraphicsPtes(v70, ((__int64)(v74 - v70) >> 3) + 1);
  }
  if ( v23 )
  {
    MiUnlockPageTable(v20, v23);
  }
  MiUnlockWorkingSetShared(v20, a6);
  if ( v76 )
  {
    MiReturnFullProcessCommitment((unsigned __int64)Process, v76);
  }
  return 0LL;
}
