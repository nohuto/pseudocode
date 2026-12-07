/*
 * XREFs of MiProtectAweRegion
 * Callers:
 *     MmProtectVirtualMemory
 * Callees:
 *     MI_GET_GRAPHICS_PROTECTION_FROM_VAD
 *     MI_READ_PTE_LOCK_FREE
 *     MiCaptureWriteWatchDirtyBit
 *     MiCheckLinearProtectedPteAccessedBit
 *     MiFlushGraphicsPtes
 *     MiFlushTbList
 *     MiGetAweNode
 *     MiGetAweViewPageSize
 *     MiGetLeafVa
 *     MiGetProcessorFlushList
 *     MiGetVadCacheAttribute
 *     MiInitializeTbFlushList
 *     MiInsertLargeTbFlushEntry
 *     MiInsertTbFlushEntry
 *     MiLockAweVadsShared
 *     MiLockLowestValidPageTableEx
 *     MiLockWorkingSetShared
 *     MiMakeTransitionPte
 *     MiMakeTransitionPteValid
 *     MiMakeValidPte
 *     MiPageSizeToPteLevel
 *     MiPteInShadowRange
 *     MiReleaseProcessorFlushList
 *     MiRewritePteWithLockBit
 *     MiSanitizeShadowPxe
 *     MiUnlockAweVadsShared
 *     MiUnlockPageTable
 *     MiUnlockWorkingSetShared
 *     MiWritePteShadow
 *     MiWriteValidPteNewProtection
 */

__int64 __fastcall MiProtectAweRegion(unsigned __int64 a1, unsigned __int64 a2, unsigned int a3, int a4, int *a5)
{
  struct _KTHREAD *CurrentThread; // rbp
  unsigned int v8; // r13d
  unsigned __int64 v9; // rdi
  unsigned __int64 v10; // r12
  ULONG_PTR v11; // r11
  _QWORD *AweNode; // r15
  __int64 v13; // rcx
  __int64 v14; // r14
  int v15; // r13d
  int VadCacheAttribute; // r8d
  int v17; // r9d
  int v18; // eax
  int *v19; // rbx
  int v20; // r9d
  int v21; // r8d
  int v22; // eax
  int v23; // eax
  unsigned int v24; // r8d
  __int64 v26; // r8
  __int64 AweViewPageSize; // rax
  unsigned __int64 v28; // r10
  unsigned __int64 v29; // rcx
  unsigned __int64 v30; // rcx
  int v31; // r9d
  __int64 v32; // r10
  int v33; // ebp
  int v34; // ecx
  __int64 v35; // r12
  unsigned __int64 v36; // rsi
  unsigned __int64 v37; // r14
  unsigned __int8 v38; // bl
  __int64 v39; // r8
  unsigned __int64 v40; // r15
  unsigned __int64 valid; // rdx
  __int64 v42; // rax
  unsigned __int64 v43; // rbx
  int v44; // ecx
  int v45; // edx
  unsigned __int64 LeafVa; // r14
  unsigned __int64 v47; // r15
  __int64 v48; // rsi
  __int64 v49; // rbx
  __int64 TransitionPte; // rax
  ULONG_PTR v51; // rbx
  __int64 v52; // rbx
  __int64 v53; // rcx
  __int64 v54; // r11
  unsigned __int64 ValidPte; // rax
  ULONG_PTR v56; // r9
  int v57; // eax
  unsigned __int64 TransitionPteValid; // rax
  __int64 v59; // rbx
  int v60; // esi
  __int64 v61; // rcx
  int v62; // eax
  int v63; // [rsp+30h] [rbp-D8h]
  __int64 p_Blink; // [rsp+38h] [rbp-D0h]
  int v65; // [rsp+40h] [rbp-C8h]
  int v66; // [rsp+44h] [rbp-C4h]
  int v67; // [rsp+48h] [rbp-C0h]
  int v68; // [rsp+4Ch] [rbp-BCh]
  unsigned __int64 v69; // [rsp+50h] [rbp-B8h]
  unsigned int v70; // [rsp+58h] [rbp-B0h]
  __int64 *ProcessorFlushList; // [rsp+60h] [rbp-A8h]
  int v72; // [rsp+68h] [rbp-A0h]
  unsigned __int64 v73; // [rsp+70h] [rbp-98h]
  __int64 v74; // [rsp+78h] [rbp-90h]
  struct _LIST_ENTRY *v75; // [rsp+80h] [rbp-88h]
  __int64 v76; // [rsp+88h] [rbp-80h] BYREF
  ULONG_PTR v77; // [rsp+90h] [rbp-78h] BYREF
  unsigned __int64 v78; // [rsp+98h] [rbp-70h]
  _KPROCESS *Process; // [rsp+A0h] [rbp-68h]
  __int64 v80; // [rsp+B0h] [rbp-58h]
  unsigned __int64 v81; // [rsp+B8h] [rbp-50h]
  unsigned __int8 v82; // [rsp+110h] [rbp+8h]
  unsigned __int64 v83; // [rsp+118h] [rbp+10h]
  unsigned int v84; // [rsp+120h] [rbp+18h]

  v84 = a3;
  v77 = 0LL;
  CurrentThread = KeGetCurrentThread();
  v68 = 0;
  v69 = 0LL;
  ProcessorFlushList = 0LL;
  Process = CurrentThread->ApcState.Process;
  p_Blink = (__int64)&Process[2].ReadyListHead.Blink;
  v8 = a3;
  v63 = 1;
  v9 = ((a1 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v10 = ((a2 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v83 = v10;
  MiLockAweVadsShared((__int64)CurrentThread);
  AweNode = MiGetAweNode(a1);
  v13 = AweNode[3];
  v14 = AweNode[4];
  v75 = (struct _LIST_ENTRY *)v13;
  *((_BYTE *)AweNode + 64) = 0;
  if ( v8 != 24 )
  {
    v15 = v8 & 7;
    if ( v15 != 1 && v15 != 4 )
    {
      goto LABEL_26;
    }
    VadCacheAttribute = MiGetVadCacheAttribute(v13);
    if ( VadCacheAttribute )
    {
      v18 = 0;
      if ( VadCacheAttribute == 2 )
      {
        v18 = v17;
      }
    }
    else
    {
      v18 = 8;
    }
    v13 = (__int64)v75;
    v8 = v18 | v15;
    v84 = v8;
  }
  v19 = (int *)(v13 + 48);
  if ( (*(_DWORD *)(v14 + 8) & 1) != 0 )
  {
    v70 = 4;
    goto LABEL_30;
  }
  v20 = *v19;
  v70 = ((unsigned int)*v19 >> 7) & 0x1F;
  if ( (((unsigned int)*v19 >> 7) & 7) == 1 && (v8 & 7) != 1 )
  {
    goto LABEL_26;
  }
  if ( !a4 )
  {
    goto LABEL_28;
  }
  v21 = MI_GET_GRAPHICS_PROTECTION_FROM_VAD(v13);
  v22 = a4 & 0x20000;
  if ( (v21 & 0x20000) != 0 )
  {
    if ( !v22 )
    {
      goto LABEL_26;
    }
  }
  else if ( v22 )
  {
    goto LABEL_26;
  }
  v23 = a4 & 0x40000;
  if ( (v21 & 0x40000) != 0 )
  {
    if ( !v23 )
    {
      goto LABEL_26;
    }
    goto LABEL_22;
  }
  if ( v23 )
  {
LABEL_26:
    MiUnlockAweVadsShared((__int64)CurrentThread, v11);
    return 3221225496LL;
  }
LABEL_22:
  v24 = v21 & 0xFFF9FFFF;
  if ( (v24 & 0x1C000) == 0 && (a4 & 0x1C000) != 0
    || (v24 & 0x12000) == 0 && (a4 & 0x12000) != 0
    || v24 == 2048 && (a4 & 0xFFF9F7FF) != 0 )
  {
    goto LABEL_26;
  }
LABEL_28:
  if ( (v20 & 0x4200000) == 0x4200000 )
  {
    v68 = 1;
  }
LABEL_30:
  MiUnlockAweVadsShared((__int64)CurrentThread, v11);
  v66 = *v19 & 0x600000;
  v73 = *(_QWORD *)(v14 + 16);
  v65 = 0;
  AweViewPageSize = MiGetAweViewPageSize((__int64)AweNode, 6291456LL, v26, v66 != 6291456 ? 0x80000000 : 0);
  v29 = v28;
  if ( AweViewPageSize )
  {
    v29 = AweViewPageSize;
  }
  v78 = v29;
  v72 = MiPageSizeToPteLevel(v29);
  v33 = v72;
  if ( v72 < 1 )
  {
    v74 = v32;
  }
  else
  {
    v74 = 1LL;
    v31 |= 0x4000000u;
  }
  v67 = v31;
  if ( v32 != 1 && (((v9 >> 3) & 0x1FF) % v30 || (((__int64)(v10 - v9) >> 3) + 1) % v30) )
  {
    return 3221225496LL;
  }
  v34 = v72;
  if ( v72 )
  {
    do
    {
      v9 = ((v9 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
      v10 = ((v10 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
      --v34;
    }
    while ( v34 );
    v83 = v10;
  }
  v35 = 0LL;
  v36 = 0LL;
  v81 = v9;
  v37 = v9;
  v38 = MiLockWorkingSetShared(p_Blink);
  v82 = v38;
  if ( v9 <= v83 )
  {
    v40 = v73;
    valid = 0LL;
    while ( !valid || (v9 & 0xFFF) == 0 )
    {
      if ( ProcessorFlushList )
      {
        MiFlushTbList(ProcessorFlushList, valid, v39);
        MiReleaseProcessorFlushList();
        valid = v69;
        ProcessorFlushList = 0LL;
      }
      if ( valid )
      {
        if ( v35 )
        {
          if ( v68 )
          {
            MiFlushGraphicsPtes(v35, ((__int64)(v36 - v35) >> 3) + 1);
            valid = v69;
          }
          v35 = 0LL;
        }
        MiUnlockPageTable(p_Blink, valid);
        MiUnlockWorkingSetShared(p_Blink, v38);
        MiLockWorkingSetShared(p_Blink);
      }
      valid = MiLockLowestValidPageTableEx(p_Blink, v9, &v77, 0);
      v69 = valid;
      if ( valid == ((v9 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL )
      {
        break;
      }
      v9 = v9 & 0xFFFFFFFFFFFFF000uLL | 0xFF8;
LABEL_112:
      v9 += 8LL;
      if ( v9 > v83 )
      {
        if ( ProcessorFlushList )
        {
          MiFlushTbList(ProcessorFlushList, valid, v39);
          MiReleaseProcessorFlushList();
        }
        if ( v69 )
        {
          if ( v68 )
          {
            if ( v35 )
            {
              MiFlushGraphicsPtes(v35, ((__int64)(v36 - v35) >> 3) + 1);
            }
          }
          MiUnlockPageTable(p_Blink, v69);
        }
        goto LABEL_120;
      }
    }
    if ( v66 == 6291456 && (v74 == 1 || !(((v9 >> 3) & 0x1FF) % v40)) )
    {
      v65 = 0;
    }
    v42 = MI_READ_PTE_LOCK_FREE(v9);
    v80 = v42;
    v43 = v42;
    if ( !v42 )
    {
LABEL_111:
      v38 = v82;
      valid = v69;
      goto LABEL_112;
    }
    v39 = 1LL;
    if ( (v42 & 1) == 0 )
    {
      if ( (v42 & 0xC00) == 0x800 )
      {
        v57 = v63;
        if ( v9 == v37 )
        {
          v57 = 1;
        }
        v63 = v57;
        if ( v8 != 24 )
        {
          *(_QWORD *)v9 = (32LL * v8) ^ (v43 ^ (32LL * v8)) & 0xFFFFFFFFFFFFFC1FuLL;
          TransitionPteValid = MiMakeTransitionPteValid(v9);
          v59 = TransitionPteValid;
          if ( (v67 & 0x4000000) != 0 )
          {
            v59 = TransitionPteValid | 0x80;
          }
          v76 = v59;
          v60 = 0;
          if ( MiPteInShadowRange(v9) )
          {
            v62 = MiSanitizeShadowPxe(v61, (__int64)&v76);
            v59 = v76;
            v60 = v62;
          }
          if ( _bittest64(&MiFlags, 0x24u) && (v59 & 0x20) == 0 && v9 >= 0xFFFFF6C000000000uLL )
          {
            MiCheckLinearProtectedPteAccessedBit(v9, v59, 128);
          }
          *(_QWORD *)v9 = v59;
          if ( v60 )
          {
            MiWritePteShadow(v9, v59);
          }
          v36 = v9;
          if ( !v35 )
          {
            v35 = v9;
          }
        }
      }
      goto LABEL_111;
    }
    v36 = v9;
    if ( !v35 )
    {
      v35 = v9;
    }
    if ( v9 == v37 )
    {
      v44 = (v42 & 0x800) != 0 ? 4 : 2;
      if ( v70 >> 3 == 1 )
      {
        v45 = v44 | 0x200;
LABEL_69:
        v63 = v45;
        goto LABEL_70;
      }
      v63 = (v42 & 0x800) != 0 ? 4 : 2;
      if ( v70 >> 3 == 3 )
      {
        v63 = (v42 & 0x800) != 0 ? 4 : 2;
        if ( (v70 & 7) != 0 )
        {
          v45 = v44 | 0x400;
          goto LABEL_69;
        }
      }
    }
LABEL_70:
    if ( v66 == 6291456 && !v65 && (v42 & 0x42) != 0 )
    {
      LeafVa = MiGetLeafVa(v9);
      v47 = v78 / v73;
      if ( v78 / v73 )
      {
        v48 = (__int64)Process;
        do
        {
          MiCaptureWriteWatchDirtyBit(v48, LeafVa, v75);
          LeafVa += v73 << 12;
          --v47;
        }
        while ( v47 );
        v43 = v80;
        v36 = v9;
        v8 = v84;
        v33 = v72;
      }
      v37 = v81;
      v40 = v73;
      v65 = 1;
    }
    v49 = (v43 >> 12) & 0xFFFFFFFFFFLL;
    if ( v8 == 24 )
    {
      TransitionPte = MiMakeTransitionPte(v49, 24);
      v51 = TransitionPte;
      if ( !v33 )
      {
        *(_QWORD *)v9 = TransitionPte;
LABEL_81:
        v52 = p_Blink;
LABEL_82:
        v53 = (__int64)ProcessorFlushList;
        if ( ProcessorFlushList )
        {
          v54 = 1LL;
        }
        else
        {
          ProcessorFlushList = MiGetProcessorFlushList();
          MiInitializeTbFlushList((__int64)ProcessorFlushList, v52, *((_DWORD *)ProcessorFlushList + 3), 0, 1);
        }
        if ( v33 )
        {
          MiInsertLargeTbFlushEntry(v53, v33, v9);
        }
        else
        {
          MiInsertTbFlushEntry(v53, (__int64)(v9 << 25) >> 16, v54, 0);
        }
        goto LABEL_111;
      }
    }
    else
    {
      ValidPte = MiMakeValidPte(v9, v49, v8 | v67);
      v51 = ValidPte;
      if ( !v33 )
      {
        MiWriteValidPteNewProtection(v9, ValidPte);
      }
      if ( (v8 & 4) != 0 && v66 != 6291456 )
      {
        v51 |= 0x42uLL;
      }
      if ( !v33 )
      {
        goto LABEL_81;
      }
    }
    v56 = v51;
    v52 = p_Blink;
    MiRewritePteWithLockBit(p_Blink, 0, (volatile __int64 *)v9, v56);
    goto LABEL_82;
  }
LABEL_120:
  MiUnlockWorkingSetShared(p_Blink, v38);
  *a5 = v63;
  return 0LL;
}
