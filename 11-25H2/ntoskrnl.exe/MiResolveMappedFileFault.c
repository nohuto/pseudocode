/*
 * XREFs of MiResolveMappedFileFault
 * Callers:
 *     MiIssueFlowThroughFault
 *     MiResolveProtoPteFault
 * Callees:
 *     KeInvalidAccessAllowed
 *     MiBuildMdlForMappedFileFault
 *     MiComputeFaultCluster
 *     MiComputeFaultNode
 *     MiCopyDataPageToImagePage
 *     MiCopyFileOnlyGlobalSubsectionPage
 *     MiFinishMdlForMappedFileFault
 *     MiFreeInPageSupportBlock
 *     MiGetAvailablePagesBelowPriority
 *     MiGetInPageSupportBlock
 *     MiGetPage
 *     MiGetSessionIdForVa
 *     MiGetSharedProtos
 *     MiGetSlabPage
 *     MiInitializePageColorBase
 *     MiLocateAddress
 *     MiLockProtoPoolPage
 *     MiLockVadTree
 *     MiObtainFaultCharges
 *     MiPickClusterForMappedFileFault
 *     MiReturnCommit
 *     MiReturnFaultCharges
 *     MiReturnResident
 *     MiSanitizePfnProtection
 *     MiSetInPagePrefetchPriority
 *     MiUnlockProtoPoolPage
 *     MiUnlockVadTree
 *     MiUseSlabAllocator
 */

__int64 __fastcall MiResolveMappedFileFault(__int64 a1, unsigned __int64 *a2, ULONG_PTR a3, PSLIST_ENTRY *a4)
{
  unsigned int v4; // esi
  PSLIST_ENTRY *v6; // r10
  __int64 v7; // rdx
  char v8; // r12
  unsigned __int64 v9; // rbx
  ULONG_PTR v10; // r11
  __int64 v11; // rdi
  __int64 v12; // r13
  bool v13; // zf
  __int64 v14; // r8
  unsigned __int64 v15; // rdx
  __int64 v16; // r15
  __int64 v17; // r15
  __int64 v18; // r10
  int v19; // eax
  __int64 *v20; // rdx
  int v21; // edi
  int v22; // r14d
  struct _LIST_ENTRY *v23; // r14
  __int64 Blink; // rcx
  PSLIST_ENTRY v25; // r14
  char v26; // cl
  __int64 v27; // rdi
  unsigned __int64 v28; // r9
  ULONG *v29; // r12
  unsigned __int32 v30; // eax
  unsigned int v31; // edi
  __int64 SlabPage; // rax
  __int64 v33; // r9
  unsigned __int64 v34; // r9
  unsigned __int64 v35; // rbx
  unsigned int v36; // eax
  __int64 v37; // rdi
  unsigned int v39; // r12d
  unsigned __int64 v40; // rbx
  struct _LIST_ENTRY *v41; // r14
  int v42; // eax
  unsigned __int64 *v43; // r9
  unsigned __int64 v44; // rax
  unsigned int v45; // edi
  _BYTE *v46; // rdx
  __int64 v47; // r8
  __int64 *SharedProtos; // rax
  __int64 v49; // rax
  unsigned int v50; // [rsp+58h] [rbp-79h]
  int v51; // [rsp+5Ch] [rbp-75h]
  int v52; // [rsp+60h] [rbp-71h]
  unsigned int SessionIdForVa; // [rsp+64h] [rbp-6Dh]
  ULONG *v54; // [rsp+68h] [rbp-69h]
  unsigned __int64 v55; // [rsp+70h] [rbp-61h]
  unsigned int v56; // [rsp+78h] [rbp-59h] BYREF
  struct _LIST_ENTRY *Address; // [rsp+80h] [rbp-51h] BYREF
  __int64 v58; // [rsp+88h] [rbp-49h]
  volatile signed __int64 *v59; // [rsp+90h] [rbp-41h]
  __int64 v60; // [rsp+98h] [rbp-39h]
  unsigned __int64 v61; // [rsp+A0h] [rbp-31h]
  _QWORD *v62; // [rsp+A8h] [rbp-29h]
  __int64 v63; // [rsp+B0h] [rbp-21h]
  __int64 *v64; // [rsp+B8h] [rbp-19h]
  unsigned __int64 v65; // [rsp+C0h] [rbp-11h] BYREF
  _QWORD *v66; // [rsp+C8h] [rbp-9h] BYREF
  _OWORD v67[5]; // [rsp+D0h] [rbp-1h] BYREF
  ULONG_PTR v70; // [rsp+148h] [rbp+77h]
  PSLIST_ENTRY *v71; // [rsp+150h] [rbp+7Fh]

  v71 = a4;
  v70 = a3;
  v4 = 0;
  v55 = *(_QWORD *)a1;
  v6 = a4;
  v7 = *(_QWORD *)(a1 + 16);
  v63 = *(_QWORD *)(a1 + 56);
  v8 = 2;
  v9 = *a2;
  v10 = a3;
  v11 = a1;
  v66 = 0LL;
  LODWORD(a4) = 0;
  v65 = 0LL;
  v12 = 0LL;
  v13 = ((__int64)KeGetCurrentThread()[1].Queue & 4) == 0;
  v67[0] = 0LL;
  v56 = 0;
  v58 = v7;
  *v6 = 0LL;
  v59 = 0LL;
  if ( !v13 )
  {
    v4 = -1073741663;
    goto LABEL_56;
  }
  v14 = v7 & 1;
  v51 = 256;
  v15 = v7 & 0xFFFFFFFFFFFFFFFEuLL;
  if ( v14 )
  {
    switch ( *(_BYTE *)v15 )
    {
      case 5:
        if ( (*(_DWORD *)(v15 + 56) & 4) != 0 )
        {
          v4 = -1073741801;
          goto LABEL_56;
        }
        break;
      case 1:
        v12 = v15;
        if ( (*(_DWORD *)(v15 + 80) & 0x100) != 0 )
        {
          goto LABEL_56;
        }
        v8 = 0;
        v59 = *(volatile signed __int64 **)(v15 + 112);
        break;
      case 2:
        v12 = v15;
        break;
    }
  }
  if ( (v9 & 0x400) != 0 )
  {
    v16 = v9;
    if ( qword_140E2DE00 )
    {
      if ( (v9 & 0x10) != 0 )
      {
        v16 = v9 & 0xFFFFFFFFFFFFFFEFuLL;
      }
      else
      {
        v16 = v9 & ~qword_140E2DE00;
      }
    }
    v62 = 0LL;
  }
  else
  {
    v44 = v9;
    if ( qword_140E2DE00 )
    {
      if ( (v9 & 0x10) != 0 )
      {
        v44 = v9 & 0xFFFFFFFFFFFFFFEFuLL;
      }
      else
      {
        v44 = v9 & ~qword_140E2DE00;
      }
    }
    v62 = (_QWORD *)(48 * ((v44 >> 12) & 0xFFFFFFFFFFLL) - 0x220000000000LL);
    v16 = v62[2];
    if ( qword_140E2DE00 && (v16 & 0x10) == 0 )
    {
      v16 &= ~qword_140E2DE00;
    }
    v11 = a1;
  }
  v17 = v16 >> 16;
  v18 = *(_QWORD *)v17;
  v60 = v18;
  if ( (*(_DWORD *)(v18 + 56) & 0x10) != 0 )
  {
    v4 = -1073741818;
LABEL_56:
    MiUnlockProtoPoolPage(v10, 0x11u);
    return v4;
  }
  SessionIdForVa = -1;
  v61 = *(_QWORD *)(v17 + 8);
  v19 = *(_DWORD *)(v17 + 32);
  v64 = 0LL;
  if ( (v19 & 0x20000) == 0 || (*(_DWORD *)(v18 + 56) & 0x8000000) == 0 )
  {
    v20 = 0LL;
    goto LABEL_11;
  }
  SessionIdForVa = MiGetSessionIdForVa(v55);
  if ( v55 >= 0xFFFF800000000000uLL )
  {
    if ( v47 )
    {
      if ( *v46 != 1 && *v46 != 3 && *(_BYTE *)(v58 & 0xFFFFFFFFFFFFFFFEuLL) != 6 )
      {
        goto LABEL_110;
      }
LABEL_122:
      v49 = *(_QWORD *)(v11 + 16);
      if ( (v49 & 1) == 0 || *(_BYTE *)(v49 & 0xFFFFFFFFFFFFFFFEuLL) != 6 )
      {
        goto LABEL_124;
      }
      goto LABEL_110;
    }
    if ( KeInvalidAccessAllowed(v58, 0) )
    {
      v10 = v70;
      goto LABEL_122;
    }
  }
LABEL_110:
  SharedProtos = MiGetSharedProtos(v60, SessionIdForVa, v17);
  LODWORD(a4) = 0;
  v20 = SharedProtos;
  v18 = v60;
  v10 = v70;
  v64 = SharedProtos;
  v61 = SharedProtos[9];
LABEL_11:
  if ( (unsigned __int64)a2 >= v61 - 8LL * (*(_DWORD *)(v17 + 52) & 0x3FFFFFFF) + 8LL * *(unsigned int *)(v17 + 44) )
  {
LABEL_124:
    v4 = -1073741819;
    goto LABEL_56;
  }
  v21 = 0;
  v22 = 0;
  v52 = 0;
  v54 = (ULONG *)*((_QWORD *)qword_140E30208 + (*(_WORD *)(v18 + 60) & 0x3FF));
  if ( (*(_BYTE *)(v18 + 62) & 0xC) == 4 )
  {
    v8 = 0;
    v22 = 2 - (v20 != 0LL);
    v52 = v22;
    a4 = (PSLIST_ENTRY *)(v20 == 0LL);
  }
  if ( v22 != 2 )
  {
    Address = 0LL;
    v21 = MiComputeFaultNode(a1, (struct _LIST_ENTRY *)v18, &Address);
    LODWORD(a4) = 0;
    if ( v22 == 1 )
    {
      v51 = 1;
      goto LABEL_25;
    }
    if ( v12 )
    {
      v41 = Address;
      if ( !Address && v55 <= 0x7FFFFFFEFFFFLL )
      {
        MiLockVadTree(1);
        Address = MiLocateAddress(v55);
        v41 = Address;
        MiUnlockVadTree(1, 0x11u);
      }
      LODWORD(a4) = MiComputeFaultCluster((__int64)v54, (_QWORD *)v12, (__int64)v41, 2);
    }
    else if ( (v9 & 0x400) != 0 && (*(_DWORD *)(v60 + 56) & 0x20) == 0 && (*(_DWORD *)(v63 + 184) & 0xF) == 0 )
    {
      v23 = Address;
      if ( !Address )
      {
        MiLockVadTree(1);
        Address = MiLocateAddress(v55);
        v23 = Address;
        MiUnlockVadTree(1, 0x11u);
        LODWORD(a4) = 0;
      }
      Blink = (__int64)v23[7].Blink;
      if ( Blink >= 0
        && ((unsigned __int64)v23[7].Blink & 0xFFF) >= 0x11
        && (v55 & 0xFFFFFFFFFFFFF000uLL) == (((__int64)v23[7].Blink & 0xFFF)
                                           - 1
                                           + (((unsigned __int64)v23[7].Blink >> 12) & 0x7FFFFFFFFFFFFLL)) << 12 )
      {
        v43 = a2 + 1;
        if ( (((_DWORD)a2 + 8) & 0xFFF) != 0
          && (unsigned __int64)v43 < -8LL * (*(_DWORD *)(v17 + 52) & 0x3FFFFFFF)
                                   + v61
                                   + 8LL * *(unsigned int *)(v17 + 44)
          && *v43 == v9 )
        {
          LODWORD(a4) = (Blink & 0xFFF) - 1;
        }
        else
        {
          LODWORD(a4) = 0;
        }
      }
    }
  }
  if ( (unsigned int)a4 > 0x100 || (v51 = (int)a4, (unsigned int)a4 > 0x10) )
  {
    v8 |= 1u;
  }
LABEL_25:
  v25 = MiGetInPageSupportBlock(v8 | 4u, v59);
  if ( !v25 )
  {
    MiUnlockProtoPoolPage(v70, 0x11u);
    v25 = MiGetInPageSupportBlock(v8, v59);
    if ( !v25 )
    {
      if ( (v8 & 1) == 0 )
      {
        goto LABEL_28;
      }
      v51 = 16;
      v25 = MiGetInPageSupportBlock(v8 & 0xFE, v59);
      if ( !v25 )
      {
        goto LABEL_119;
      }
    }
    v70 = MiLockProtoPoolPage((unsigned __int64)a2, 0LL);
    if ( !v70 )
    {
      MiFreeInPageSupportBlock(v25);
      goto LABEL_119;
    }
LABEL_28:
    if ( v25 )
    {
      goto LABEL_29;
    }
LABEL_119:
    v45 = -1073741670;
    goto LABEL_98;
  }
LABEL_29:
  if ( *a2 == v9
    && ((v9 & 0x400) != 0 || (*((_BYTE *)v62 + 34) & 0x20) != 0 && (*(_DWORD *)(*v62 + 160LL) & 0x80u) == 0) )
  {
    if ( v52 == 2 )
    {
      goto LABEL_73;
    }
    if ( v12 && *(_BYTE *)v12 == 1 )
    {
      MiSetInPagePrefetchPriority(v12, (__int64)v25);
    }
    v50 = MiSanitizePfnProtection(0LL, (*(_DWORD *)(v17 + 32) >> 1) & 0x1F, (v9 >> 5) & 0x1F);
    MiInitializePageColorBase(v63, v26 + 3, v21, (__int64)v67);
    v27 = -1LL;
    v28 = 1LL;
    if ( v52 == 1 )
    {
      goto LABEL_37;
    }
    if ( (*(_BYTE *)(v60 + 62) & 0xC) != 0
      || (*(_DWORD *)(v60 + 56) & 0x40020) != 32
      || (v9 & 0x400) == 0
      || dword_140E37518 )
    {
      v29 = v54;
      goto LABEL_47;
    }
    if ( v12 )
    {
      v29 = v54;
      if ( *(_BYTE *)v12 == 1 && !MiGetAvailablePagesBelowPriority(v54, ((*(_DWORD *)(v12 + 80) >> 3) & 7u) + 1) )
      {
        goto LABEL_47;
      }
    }
    else
    {
LABEL_37:
      v29 = v54;
    }
    if ( MiObtainFaultCharges(v29, v28, v28) )
    {
      v30 = _InterlockedExchangeAdd(*(volatile signed __int32 **)&v67[0], 1u);
      v31 = DWORD2(v67[0]) ^ (unsigned __int8)(BYTE8(v67[0]) ^ (v30
                                                              % dword_140E2DE40[(*((_QWORD *)&v67[0] + 1) >> 16) & 3LL]));
      if ( (v9 & 0x400) != 0
        && (unsigned int)MiUseSlabAllocator((__int64)v29, (_DWORD *)v17, v9, (DWORD2(v67[0]) >> 9) & 0x3F, &v56)
        && v56 <= 4 )
      {
        SlabPage = MiGetSlabPage((__int64)v29, v56, v31, 0x10u, 0LL, 0);
      }
      else
      {
        SlabPage = MiGetPage((__int64)v29, v31, 1);
      }
      v27 = SlabPage;
      if ( SlabPage != -1 )
      {
        v33 = v58;
        if ( v52 != 1 )
        {
          v25[14].Next = (_SLIST_ENTRY *)v55;
          if ( (unsigned int)MiCopyDataPageToImagePage(
                               (__int64)v25,
                               (_DWORD *)v17,
                               (unsigned __int64)a2,
                               v33,
                               SlabPage,
                               v70) )
          {
LABEL_51:
            *v71 = v25;
            return 3221435187LL;
          }
          goto LABEL_47;
        }
        v42 = MiCopyFileOnlyGlobalSubsectionPage((__int64)v25, (_QWORD *)v17, a2, v58, SlabPage, v70, (__int64)v64);
        v39 = v42;
        if ( v42 >= 0 )
        {
          goto LABEL_51;
        }
        if ( v42 == -1073741739 )
        {
          v39 = 0;
          goto LABEL_54;
        }
        if ( v42 != -1073740748 )
        {
          if ( v42 == -1073532109 )
          {
            v39 = -1073741802;
            *(_DWORD *)(a1 + 80) |= 8u;
          }
          goto LABEL_54;
        }
LABEL_73:
        MiUnlockProtoPoolPage(v70, 0x11u);
        *((_QWORD *)&v25[14].Next + 1) = a2;
        *((_DWORD *)&v25[19].Next + 2) = 0;
        v25[13].Next = (_SLIST_ENTRY *)v17;
        *((_DWORD *)&v25[11].Next + 2) = 0;
        *((_QWORD *)&v25[10].Next + 1) = v9;
        v25[10].Next = 0LL;
        v25[16].Next = 0LL;
        LODWORD(v25[12].Next) = (__int64)v25[12].Next & 0xFFF7FFFE | 1;
        LODWORD(v25[5].Next) = 0;
        goto LABEL_51;
      }
      MiReturnFaultCharges((__int64)v29, 1uLL, 1LL);
    }
    if ( v52 == 1 )
    {
LABEL_53:
      v39 = -1073741801;
LABEL_54:
      MiUnlockProtoPoolPage(v70, 0x11u);
      MiFreeInPageSupportBlock(v25);
      return v39;
    }
LABEL_47:
    v34 = v61;
    v25[10].Next = (_SLIST_ENTRY *)v70;
    *((_QWORD *)&v25[14].Next + 1) = a2;
    *((_DWORD *)&v25[11].Next + 2) = v51;
    *((_QWORD *)&v25[10].Next + 1) = v9;
    v25[13].Next = (_SLIST_ENTRY *)v17;
    v35 = MiPickClusterForMappedFileFault(
            (__int64)v29,
            (__int64)v25,
            (_BYTE *)v12,
            v34,
            v27,
            (unsigned __int64 *)&v66,
            &v65);
    v36 = MiBuildMdlForMappedFileFault(
            (__int64)v25,
            v66,
            v65,
            (_EX_RUNDOWN_REF *)v29,
            v35,
            v27,
            v50,
            (_QWORD *)v12,
            a1,
            (__int64)v67);
    v37 = v36;
    if ( v36 != v35 )
    {
      v40 = v35 - v36;
      MiReturnResident((__int64)v29, v40);
      MiReturnCommit((__int64)v29, v40, 0);
    }
    if ( v37 )
    {
      MiFinishMdlForMappedFileFault((__int64)v25, v58, v37, v62, SessionIdForVa);
      goto LABEL_51;
    }
    goto LABEL_53;
  }
  v45 = -1073740748;
  MiUnlockProtoPoolPage(v70, 0x11u);
  MiFreeInPageSupportBlock(v25);
LABEL_98:
  if ( v12 )
  {
    *(_BYTE *)(v12 + 1) = (v45 == -1073741670) + 1;
  }
  return v45;
}
