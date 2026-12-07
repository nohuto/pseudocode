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
  __int64 v7; // rdx
  char v8; // r12
  unsigned __int64 v9; // rbx
  ULONG_PTR v10; // r11
  __int64 v11; // rdi
  unsigned int v12; // r9d
  __int64 v13; // r13
  bool v14; // zf
  __int64 v15; // r8
  unsigned __int64 v16; // rdx
  __int64 v17; // r15
  __int64 v18; // r15
  __int64 v19; // r10
  int v20; // eax
  __int64 *v21; // rdx
  int v22; // edi
  int v23; // r14d
  struct _LIST_ENTRY *v24; // r14
  __int64 Blink; // rcx
  PSLIST_ENTRY v26; // r14
  char v27; // cl
  __int64 v28; // rdi
  unsigned __int64 v29; // r9
  ULONG *v30; // r12
  unsigned __int32 v31; // eax
  unsigned int v32; // edi
  __int64 SlabPage; // rax
  __int64 v34; // r9
  unsigned __int64 v35; // r9
  unsigned __int64 v36; // rbx
  unsigned int v37; // eax
  __int64 v38; // rdi
  unsigned int v40; // r12d
  unsigned __int64 v41; // rbx
  struct _LIST_ENTRY *v42; // r14
  int v43; // eax
  _QWORD *v44; // r9
  unsigned __int64 v45; // rax
  unsigned int v46; // edi
  _BYTE *v47; // rdx
  __int64 v48; // r8
  __int64 *SharedProtos; // rax
  __int64 v50; // rax
  unsigned int v51; // [rsp+58h] [rbp-79h]
  int v52; // [rsp+5Ch] [rbp-75h]
  int v53; // [rsp+60h] [rbp-71h]
  unsigned int SessionIdForVa; // [rsp+64h] [rbp-6Dh]
  ULONG *v55; // [rsp+68h] [rbp-69h]
  unsigned __int64 v56; // [rsp+70h] [rbp-61h]
  unsigned int v57; // [rsp+78h] [rbp-59h] BYREF
  struct _LIST_ENTRY *Address; // [rsp+80h] [rbp-51h] BYREF
  __int64 v59; // [rsp+88h] [rbp-49h]
  volatile signed __int64 *v60; // [rsp+90h] [rbp-41h]
  __int64 v61; // [rsp+98h] [rbp-39h]
  unsigned __int64 v62; // [rsp+A0h] [rbp-31h]
  _QWORD *v63; // [rsp+A8h] [rbp-29h]
  __int64 v64; // [rsp+B0h] [rbp-21h]
  __int64 *v65; // [rsp+B8h] [rbp-19h]
  unsigned __int64 v66; // [rsp+C0h] [rbp-11h] BYREF
  _QWORD *v67; // [rsp+C8h] [rbp-9h] BYREF
  _OWORD v68[5]; // [rsp+D0h] [rbp-1h] BYREF
  __int64 v71; // [rsp+148h] [rbp+77h]

  v71 = a3;
  v4 = 0;
  v56 = *(_QWORD *)a1;
  v7 = *(_QWORD *)(a1 + 16);
  v64 = *(_QWORD *)(a1 + 56);
  v8 = 2;
  v9 = *a2;
  v10 = a3;
  v11 = a1;
  v67 = 0LL;
  v12 = 0;
  v66 = 0LL;
  v13 = 0LL;
  v14 = ((__int64)KeGetCurrentThread()[1].Queue & 4) == 0;
  v68[0] = 0LL;
  v57 = 0;
  v59 = v7;
  *a4 = 0LL;
  v60 = 0LL;
  if ( !v14 )
  {
    v4 = -1073741663;
    goto LABEL_56;
  }
  v15 = v7 & 1;
  v52 = 256;
  v16 = v7 & 0xFFFFFFFFFFFFFFFEuLL;
  if ( v15 )
  {
    switch ( *(_BYTE *)v16 )
    {
      case 5:
        if ( (*(_DWORD *)(v16 + 56) & 4) != 0 )
        {
          v4 = -1073741801;
          goto LABEL_56;
        }
        break;
      case 1:
        v13 = v16;
        if ( (*(_DWORD *)(v16 + 80) & 0x100) != 0 )
        {
          goto LABEL_56;
        }
        v8 = 0;
        v60 = *(volatile signed __int64 **)(v16 + 112);
        break;
      case 2:
        v13 = v16;
        break;
    }
  }
  if ( (v9 & 0x400) != 0 )
  {
    v17 = v9;
    if ( qword_140E2DE00 )
    {
      if ( (v9 & 0x10) != 0 )
      {
        v17 = v9 & 0xFFFFFFFFFFFFFFEFuLL;
      }
      else
      {
        v17 = v9 & ~qword_140E2DE00;
      }
    }
    v63 = 0LL;
  }
  else
  {
    v45 = v9;
    if ( qword_140E2DE00 )
    {
      if ( (v9 & 0x10) != 0 )
      {
        v45 = v9 & 0xFFFFFFFFFFFFFFEFuLL;
      }
      else
      {
        v45 = v9 & ~qword_140E2DE00;
      }
    }
    v63 = (_QWORD *)(48 * ((v45 >> 12) & 0xFFFFFFFFFFLL) - 0x220000000000LL);
    v17 = v63[2];
    if ( qword_140E2DE00 && (v17 & 0x10) == 0 )
    {
      v17 &= ~qword_140E2DE00;
    }
    v11 = a1;
  }
  v18 = v17 >> 16;
  v19 = *(_QWORD *)v18;
  v61 = v19;
  if ( (*(_DWORD *)(v19 + 56) & 0x10) != 0 )
  {
    v4 = -1073741818;
LABEL_56:
    MiUnlockProtoPoolPage(v10, 0x11u);
    return v4;
  }
  SessionIdForVa = -1;
  v62 = *(_QWORD *)(v18 + 8);
  v20 = *(_DWORD *)(v18 + 32);
  v65 = 0LL;
  if ( (v20 & 0x20000) == 0 || (*(_DWORD *)(v19 + 56) & 0x8000000) == 0 )
  {
    v21 = 0LL;
    goto LABEL_11;
  }
  SessionIdForVa = MiGetSessionIdForVa(v56);
  if ( v56 >= 0xFFFF800000000000uLL )
  {
    if ( v48 )
    {
      if ( *v47 != 1 && *v47 != 3 && *(_BYTE *)(v59 & 0xFFFFFFFFFFFFFFFEuLL) != 6 )
      {
        goto LABEL_110;
      }
LABEL_122:
      v50 = *(_QWORD *)(v11 + 16);
      if ( (v50 & 1) == 0 || *(_BYTE *)(v50 & 0xFFFFFFFFFFFFFFFEuLL) != 6 )
      {
        goto LABEL_124;
      }
      goto LABEL_110;
    }
    if ( KeInvalidAccessAllowed(v59, 0) )
    {
      v10 = v71;
      goto LABEL_122;
    }
  }
LABEL_110:
  SharedProtos = MiGetSharedProtos(v61, SessionIdForVa, v18);
  v12 = 0;
  v21 = SharedProtos;
  v19 = v61;
  v10 = v71;
  v65 = SharedProtos;
  v62 = SharedProtos[9];
LABEL_11:
  if ( (unsigned __int64)a2 >= v62 - 8LL * (*(_DWORD *)(v18 + 52) & 0x3FFFFFFF) + 8LL * *(unsigned int *)(v18 + 44) )
  {
LABEL_124:
    v4 = -1073741819;
    goto LABEL_56;
  }
  v22 = 0;
  v23 = 0;
  v53 = 0;
  v55 = (ULONG *)*((_QWORD *)qword_140E30208 + (*(_WORD *)(v19 + 60) & 0x3FF));
  if ( (*(_BYTE *)(v19 + 62) & 0xC) == 4 )
  {
    v8 = 0;
    v23 = 2 - (v21 != 0LL);
    v53 = v23;
    v12 = v21 == 0LL;
  }
  if ( v23 != 2 )
  {
    Address = 0LL;
    v22 = MiComputeFaultNode(a1, (struct _LIST_ENTRY *)v19, &Address);
    v12 = 0;
    if ( v23 == 1 )
    {
      v52 = 1;
      goto LABEL_25;
    }
    if ( v13 )
    {
      v42 = Address;
      if ( !Address && v56 <= 0x7FFFFFFEFFFFLL )
      {
        MiLockVadTree(1);
        Address = MiLocateAddress(v56);
        v42 = Address;
        MiUnlockVadTree(1, 0x11u);
      }
      v12 = MiComputeFaultCluster((__int64)v55, (_QWORD *)v13, (__int64)v42, 2);
    }
    else if ( (v9 & 0x400) != 0 && (*(_DWORD *)(v61 + 56) & 0x20) == 0 && (*(_DWORD *)(v64 + 184) & 0xF) == 0 )
    {
      v24 = Address;
      if ( !Address )
      {
        MiLockVadTree(1);
        Address = MiLocateAddress(v56);
        v24 = Address;
        MiUnlockVadTree(1, 0x11u);
        v12 = 0;
      }
      Blink = (__int64)v24[7].Blink;
      if ( Blink >= 0
        && ((unsigned __int64)v24[7].Blink & 0xFFF) >= 0x11
        && (v56 & 0xFFFFFFFFFFFFF000uLL) == (((__int64)v24[7].Blink & 0xFFF)
                                           - 1
                                           + (((unsigned __int64)v24[7].Blink >> 12) & 0x7FFFFFFFFFFFFLL)) << 12 )
      {
        v44 = a2 + 1;
        if ( (((_DWORD)a2 + 8) & 0xFFF) != 0
          && (unsigned __int64)v44 < -8LL * (*(_DWORD *)(v18 + 52) & 0x3FFFFFFF)
                                   + v62
                                   + 8LL * *(unsigned int *)(v18 + 44)
          && *v44 == v9 )
        {
          v12 = (Blink & 0xFFF) - 1;
        }
        else
        {
          v12 = 0;
        }
      }
    }
  }
  if ( v12 > 0x100 || (v52 = v12, v12 > 0x10) )
  {
    v8 |= 1u;
  }
LABEL_25:
  v26 = MiGetInPageSupportBlock(v8 | 4u, v60);
  if ( !v26 )
  {
    MiUnlockProtoPoolPage(v71, 0x11u);
    v26 = MiGetInPageSupportBlock(v8, v60);
    if ( !v26 )
    {
      if ( (v8 & 1) == 0 )
      {
        goto LABEL_28;
      }
      v52 = 16;
      v26 = MiGetInPageSupportBlock(v8 & 0xFE, v60);
      if ( !v26 )
      {
        goto LABEL_119;
      }
    }
    v71 = MiLockProtoPoolPage((unsigned __int64)a2, 0LL);
    if ( !v71 )
    {
      MiFreeInPageSupportBlock(v26);
      goto LABEL_119;
    }
LABEL_28:
    if ( v26 )
    {
      goto LABEL_29;
    }
LABEL_119:
    v46 = -1073741670;
    goto LABEL_98;
  }
LABEL_29:
  if ( *a2 == v9
    && ((v9 & 0x400) != 0 || (*((_BYTE *)v63 + 34) & 0x20) != 0 && (*(_DWORD *)(*v63 + 160LL) & 0x80u) == 0) )
  {
    if ( v53 == 2 )
    {
      goto LABEL_73;
    }
    if ( v13 && *(_BYTE *)v13 == 1 )
    {
      MiSetInPagePrefetchPriority(v13, (__int64)v26);
    }
    v51 = MiSanitizePfnProtection(0LL, (*(_DWORD *)(v18 + 32) >> 1) & 0x1F, (v9 >> 5) & 0x1F);
    MiInitializePageColorBase(v64, v27 + 3, v22, (__int64)v68);
    v28 = -1LL;
    v29 = 1LL;
    if ( v53 == 1 )
    {
      goto LABEL_37;
    }
    if ( (*(_BYTE *)(v61 + 62) & 0xC) != 0
      || (*(_DWORD *)(v61 + 56) & 0x40020) != 32
      || (v9 & 0x400) == 0
      || dword_140E37518 )
    {
      v30 = v55;
      goto LABEL_47;
    }
    if ( v13 )
    {
      v30 = v55;
      if ( *(_BYTE *)v13 == 1 && !MiGetAvailablePagesBelowPriority(v55, ((*(_DWORD *)(v13 + 80) >> 3) & 7u) + 1) )
      {
        goto LABEL_47;
      }
    }
    else
    {
LABEL_37:
      v30 = v55;
    }
    if ( MiObtainFaultCharges(v30, v29, v29) )
    {
      v31 = _InterlockedExchangeAdd(*(volatile signed __int32 **)&v68[0], 1u);
      v32 = DWORD2(v68[0]) ^ (unsigned __int8)(BYTE8(v68[0]) ^ (v31
                                                              % dword_140E2DE40[(*((_QWORD *)&v68[0] + 1) >> 16) & 3LL]));
      if ( (v9 & 0x400) != 0
        && (unsigned int)MiUseSlabAllocator((__int64)v30, (_DWORD *)v18, v9, (DWORD2(v68[0]) >> 9) & 0x3F, &v57)
        && v57 <= 4 )
      {
        SlabPage = MiGetSlabPage((_DWORD)v30, v57, v32, 16, 0LL, 0);
      }
      else
      {
        SlabPage = MiGetPage((__int64)v30, v32, 1);
      }
      v28 = SlabPage;
      if ( SlabPage != -1 )
      {
        v34 = v59;
        if ( v53 != 1 )
        {
          v26[14].Next = (_SLIST_ENTRY *)v56;
          if ( (unsigned int)MiCopyDataPageToImagePage(
                               (__int64)v26,
                               (_DWORD *)v18,
                               (unsigned __int64)a2,
                               v34,
                               SlabPage,
                               v71) )
          {
LABEL_51:
            *a4 = v26;
            return 3221435187LL;
          }
          goto LABEL_47;
        }
        v43 = MiCopyFileOnlyGlobalSubsectionPage((__int64)v26, (_QWORD *)v18, a2, v59, SlabPage, v71, (__int64)v65);
        v40 = v43;
        if ( v43 >= 0 )
        {
          goto LABEL_51;
        }
        if ( v43 == -1073741739 )
        {
          v40 = 0;
          goto LABEL_54;
        }
        if ( v43 != -1073740748 )
        {
          if ( v43 == -1073532109 )
          {
            v40 = -1073741802;
            *(_DWORD *)(a1 + 80) |= 8u;
          }
          goto LABEL_54;
        }
LABEL_73:
        MiUnlockProtoPoolPage(v71, 0x11u);
        *((_QWORD *)&v26[14].Next + 1) = a2;
        *((_DWORD *)&v26[19].Next + 2) = 0;
        v26[13].Next = (_SLIST_ENTRY *)v18;
        *((_DWORD *)&v26[11].Next + 2) = 0;
        *((_QWORD *)&v26[10].Next + 1) = v9;
        v26[10].Next = 0LL;
        v26[16].Next = 0LL;
        LODWORD(v26[12].Next) = (__int64)v26[12].Next & 0xFFF7FFFE | 1;
        LODWORD(v26[5].Next) = 0;
        goto LABEL_51;
      }
      MiReturnFaultCharges((__int64)v30, 1uLL, 1LL);
    }
    if ( v53 == 1 )
    {
LABEL_53:
      v40 = -1073741801;
LABEL_54:
      MiUnlockProtoPoolPage(v71, 0x11u);
      MiFreeInPageSupportBlock(v26);
      return v40;
    }
LABEL_47:
    v35 = v62;
    v26[10].Next = (_SLIST_ENTRY *)v71;
    *((_QWORD *)&v26[14].Next + 1) = a2;
    *((_DWORD *)&v26[11].Next + 2) = v52;
    *((_QWORD *)&v26[10].Next + 1) = v9;
    v26[13].Next = (_SLIST_ENTRY *)v18;
    v36 = MiPickClusterForMappedFileFault(
            (__int64)v30,
            (__int64)v26,
            (_BYTE *)v13,
            v35,
            v28,
            (unsigned __int64 *)&v67,
            &v66);
    v37 = MiBuildMdlForMappedFileFault(
            (__int64)v26,
            v67,
            v66,
            (_EX_RUNDOWN_REF *)v30,
            v36,
            v28,
            v51,
            (_QWORD *)v13,
            a1,
            (__int64)v68);
    v38 = v37;
    if ( v37 != v36 )
    {
      v41 = v36 - v37;
      MiReturnResident((__int64)v30, v41);
      MiReturnCommit((__int64)v30, v41, 0);
    }
    if ( v38 )
    {
      MiFinishMdlForMappedFileFault((__int64)v26, v59, v38, v63, SessionIdForVa);
      goto LABEL_51;
    }
    goto LABEL_53;
  }
  v46 = -1073740748;
  MiUnlockProtoPoolPage(v71, 0x11u);
  MiFreeInPageSupportBlock(v26);
LABEL_98:
  if ( v13 )
  {
    *(_BYTE *)(v13 + 1) = (v46 == -1073741670) + 1;
  }
  return v46;
}
