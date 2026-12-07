/*
 * XREFs of MiQueryAddressState
 * Callers:
 *     MiAllowProtectionChange
 *     MiComparePteProtections
 *     MiObtainRotateProtectionRanges
 *     MiQueryAddressSpan
 *     MiSetProtectionOnSection
 * Callees:
 *     EtwTraceShouldYieldProcessor
 *     KiRemoveSystemWorkPriorityKick
 *     memset_0
 *     MI_GET_GRAPHICS_PROTECTION_FROM_VAD
 *     MiFastLockLeafPageTable
 *     MiFaultInPagedPool
 *     MiGetAnyMultiplexedVm
 *     MiGetAweVadPartition
 *     MiGetLeafVa
 *     MiGetPageProtection
 *     MiGetProtectionFromPte
 *     MiGetProtoPteAddress
 *     MiGetSharedProtos
 *     MiIsLazyStampedPte
 *     MiLockWorkingSetShared
 *     MiPteHasShadow
 *     MiPureAweVad
 *     MiQueryStateMatches
 *     MiSkipEntirePagefileRegions
 *     MiSkipFractionalPagefileRegion
 *     MiUnlockPageTable
 *     MiUnlockWorkingSetShared
 *     MiVadPureReserve
 *     MiWalkPageTables
 *     PsDereferencePartition
 *     PsGetSessionIdEx
 *     PsReferencePartitionSafe
 */

__int64 __fastcall MiQueryAddressState(
        unsigned __int64 a1,
        unsigned __int64 a2,
        unsigned __int8 a3,
        ULONG_PTR a4,
        __int64 a5,
        int *a6,
        _DWORD *a7,
        _WORD *a8,
        _QWORD *a9)
{
  unsigned __int64 v9; // rdi
  __int64 v10; // r15
  __int64 v11; // rdx
  __int64 v12; // rsi
  __int64 v13; // r13
  BOOL v14; // r14d
  unsigned __int64 v15; // rbx
  unsigned __int64 v16; // r12
  unsigned __int64 LeafVa; // rax
  char *AnyMultiplexedVm; // rsi
  int v19; // eax
  unsigned int v20; // edx
  unsigned __int64 v21; // r12
  unsigned __int64 v22; // r13
  unsigned __int64 v23; // r13
  __int16 v24; // ax
  _DWORD *v25; // rcx
  __int64 v26; // rax
  ULONG_PTR v27; // r11
  int v28; // esi
  int v29; // r13d
  unsigned int v30; // r8d
  __int64 v31; // rdi
  ULONG_PTR v32; // r11
  _QWORD *v33; // rax
  int v34; // r8d
  unsigned __int64 v35; // r9
  unsigned int v36; // edx
  __int64 v37; // rdi
  unsigned __int64 v38; // rdx
  ULONG_PTR v39; // rsi
  int v40; // r8d
  int PageProtection; // eax
  __int64 *v42; // rcx
  __int64 v43; // rcx
  _DWORD *MmInternal; // rdx
  unsigned int v45; // eax
  unsigned int v46; // r14d
  unsigned __int64 v47; // rdx
  __int64 v48; // rdx
  bool v49; // zf
  unsigned __int64 v50; // rax
  __int64 result; // rax
  unsigned __int64 v52; // rcx
  _WORD **v53; // r8
  unsigned __int64 v54; // rcx
  _KPROCESS *v55; // rax
  unsigned __int64 v56; // r8
  unsigned __int64 KernelWaitTime; // rcx
  __int64 v58; // rax
  unsigned __int64 v59; // rcx
  struct _LIST_ENTRY **v60; // rbx
  __int64 v61; // r10
  struct _KPRCB *v62; // rcx
  int v63; // edi
  int v64; // r8d
  volatile int DpcRequestSummary; // edx
  unsigned int DpcWatchdogCount; // esi
  unsigned int DpcTimeCount; // r14d
  _KTHREAD *NextThread; // rax
  struct _KPRCB *v69; // rcx
  unsigned __int32 *SchedulerAssist; // r8
  struct _KPRCB *CurrentPrcb; // rdx
  char v72; // al
  __int64 v73; // rcx
  __int64 v74; // r14
  unsigned int SessionId; // eax
  ULONG_PTR v76; // r8
  ULONG_PTR v77; // r10
  ULONG_PTR v78; // r9
  __int64 v79; // rdx
  unsigned __int64 v80; // rcx
  int v81; // ecx
  __int64 v82; // r14
  unsigned __int64 v83; // r12
  unsigned __int64 v84; // rdi
  int v85; // r14d
  ULONG_PTR v86; // rax
  __int64 v87; // rax
  unsigned __int64 v88; // r12
  unsigned __int64 v89; // r10
  __int64 v90; // r12
  __int64 v91; // rdx
  unsigned __int64 v92; // r9
  unsigned __int64 v93; // rax
  __int64 v94; // rax
  unsigned __int32 v95; // eax
  __int64 v96; // rdx
  unsigned __int32 v97; // ett
  unsigned __int64 v98; // rsi
  signed __int64 v99; // rdx
  int v100; // eax
  unsigned __int64 v101; // rcx
  unsigned __int64 v102; // rcx
  unsigned __int64 v103; // rcx
  unsigned __int64 v104; // rcx
  _QWORD *v105; // r8
  unsigned __int64 v106; // rax
  __int16 v107; // cx
  __int64 v108; // rax
  unsigned int v109; // ecx
  int ProtectionFromPte; // ecx
  unsigned __int64 v111; // rax
  unsigned __int64 v112; // r10
  __int64 v113; // rcx
  int v114; // [rsp+30h] [rbp-D0h]
  int v115; // [rsp+34h] [rbp-CCh] BYREF
  ULONG_PTR ProtoPteAddress; // [rsp+38h] [rbp-C8h] BYREF
  __int16 v117; // [rsp+40h] [rbp-C0h]
  unsigned __int64 v118; // [rsp+48h] [rbp-B8h]
  unsigned __int64 v119; // [rsp+50h] [rbp-B0h]
  struct _LIST_ENTRY **p_Blink; // [rsp+58h] [rbp-A8h]
  int v121; // [rsp+60h] [rbp-A0h]
  __int64 v122; // [rsp+68h] [rbp-98h] BYREF
  int v123; // [rsp+70h] [rbp-90h]
  int v124; // [rsp+74h] [rbp-8Ch]
  int v125; // [rsp+78h] [rbp-88h]
  unsigned __int64 v126; // [rsp+80h] [rbp-80h]
  __int64 v127; // [rsp+88h] [rbp-78h]
  __int128 v128; // [rsp+90h] [rbp-70h] BYREF
  __int64 v129; // [rsp+A0h] [rbp-60h]
  __int64 v130; // [rsp+A8h] [rbp-58h]
  int v131; // [rsp+B0h] [rbp-50h] BYREF
  unsigned int v132; // [rsp+B4h] [rbp-4Ch] BYREF
  unsigned __int8 v133; // [rsp+B9h] [rbp-47h]
  char *v134; // [rsp+D0h] [rbp-30h]
  unsigned __int64 v135; // [rsp+D8h] [rbp-28h]
  __int64 v136; // [rsp+E0h] [rbp-20h]
  __int64 (__fastcall *v137)(); // [rsp+160h] [rbp+60h]
  __int128 *v138; // [rsp+168h] [rbp+68h]
  __int64 v139; // [rsp+1C0h] [rbp+C0h] BYREF
  unsigned __int64 v140; // [rsp+1C8h] [rbp+C8h]
  unsigned __int8 v141; // [rsp+1D0h] [rbp+D0h]
  ULONG_PTR BugCheckParameter2; // [rsp+1D8h] [rbp+D8h]

  BugCheckParameter2 = a4;
  v141 = a3;
  v9 = a1;
  ProtoPteAddress = 0LL;
  v115 = 0;
  v122 = 0LL;
  p_Blink = &KeGetCurrentThread()->ApcState.Process[2].ReadyListHead.Blink;
  v117 = **((_WORD **)qword_140E30208 + *((unsigned __int16 *)p_Blink + 87));
  LOWORD(v139) = v117;
  v10 = ((a1 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v129 = v10;
  v11 = ((a2 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v125 = 0;
  v140 = v11;
  v124 = 0x2000;
  v123 = 0;
  v119 = 0LL;
  v118 = 0LL;
  v12 = 0LL;
  v127 = 0LL;
  v13 = v11 << 25 >> 16;
  v130 = v13;
LABEL_2:
  v126 = v11;
  v121 = 0;
  v14 = 0;
  v15 = 0LL;
  v128 = 0LL;
  memset_0(&v132, 0, 0xBCuLL);
  v131 = 8289;
  v16 = ((v10 << 25) - v12) >> 16;
  LeafVa = MiGetLeafVa(v16);
  if ( LeafVa < 0xFFFF800000000000uLL || LeafVa >= qword_140E2F500 && LeafVa <= qword_140E2F510 )
  {
    AnyMultiplexedVm = (char *)&KeGetCurrentThread()->ApcState.Process[2].ReadyListHead.Blink;
  }
  else
  {
    AnyMultiplexedVm = MiGetAnyMultiplexedVm(2);
  }
  v19 = MiFastLockLeafPageTable((__int64)AnyMultiplexedVm, v16, 0);
  if ( v19 )
  {
    v20 = v19 - 1;
    LODWORD(v128) = v19 - 1;
    v21 = ((v16 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
    *((_QWORD *)&v128 + 1) = v21;
  }
  else
  {
    v131 |= 4u;
    v138 = &v128;
    v134 = AnyMultiplexedVm;
    v135 = v16;
    v132 = v132 & 0xFFFFFE3F | 0x40;
    v137 = MiGetNextPageTableTail;
    v133 = v141;
    v136 = v13;
    MiWalkPageTables(&v131);
    v20 = v128;
    v21 = *((_QWORD *)&v128 + 1);
  }
  if ( !v21 )
  {
    v21 = v140 + 8;
    goto LABEL_22;
  }
  v22 = ((v21 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v119 = v22;
  if ( !v20 )
  {
    if ( v10 == v21 )
    {
      v15 = *(_QWORD *)v10;
      v21 = v10 + 8;
      v121 = 1;
      v23 = (v10 & 0xFFFFFFFFFFFFF000uLL) + 4088;
      v14 = v15 == 0;
    }
    else
    {
LABEL_239:
      MiUnlockPageTable((__int64)p_Blink, v22);
      v119 = 0LL;
      v23 = (v21 & 0xFFFFFFFFFFFFF000uLL) - 8;
    }
    if ( v23 > v140 )
    {
      v23 = v140;
    }
    v126 = v23;
    goto LABEL_22;
  }
  v98 = ((v21 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  if ( v20 > 1 )
  {
    v113 = v20 - 1;
    do
    {
      v98 = ((v98 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
      --v113;
    }
    while ( v113 );
  }
  v22 = ((v98 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v119 = v22;
  if ( v21 != v10 )
  {
    goto LABEL_239;
  }
  v99 = *(_QWORD *)v98;
  if ( (*(_QWORD *)v98 & 1) != 0 )
  {
    v103 = *(_QWORD *)v98;
LABEL_254:
    v104 = (v103 >> 12) & 0xFFFFFFFFFFLL;
    if ( v104 <= qword_140E2DE60 && (v105 = (_QWORD *)(48 * v104 - 0x21FFFFFFFFD8LL), (*v105 & 0x40000000000000LL) != 0) )
    {
      v107 = 1023;
      v108 = *v105 >> 43;
    }
    else
    {
      v106 = *(unsigned int *)(qword_140E30240 + 8 * (v104 >> 18));
      v107 = 2047;
      v108 = v106 >> 4;
    }
    LOWORD(v139) = v107 & v108;
    v109 = *(_DWORD *)(BugCheckParameter2 + 48);
    if ( (*(_BYTE *)(BugCheckParameter2 + 48) & 0x70) == 0x30 || (v109 & 0xA00000) == 0xA00000 )
    {
      ProtectionFromPte = MiGetProtectionFromPte(BugCheckParameter2, v99);
    }
    else
    {
      ProtectionFromPte = (v109 >> 7) & 0x1F;
    }
    v22 = v119;
    *a6 = ProtectionFromPte;
    goto LABEL_260;
  }
  if ( (v99 & 0x800) != 0 )
  {
    v103 = *(_QWORD *)v98;
    if ( qword_140E2DE00 )
    {
      if ( (v99 & 0x10) != 0 )
      {
        v103 = v99 & 0xFFFFFFFFFFFFFFEFuLL;
      }
      else
      {
        v103 = v99 & ~qword_140E2DE00;
      }
    }
    goto LABEL_254;
  }
  if ( (*(_BYTE *)(BugCheckParameter2 + 48) & 0x70) != 0x30 || !MiIsLazyStampedPte(*(_QWORD *)v98) )
  {
    *a6 = 16;
LABEL_260:
    v115 = 0;
    MiUnlockPageTable((__int64)p_Blink, v22);
    *a7 = v115;
    *a8 = v139;
    v111 = MiGetLeafVa(v98 + 8);
    *a9 = v111;
    return 4096LL;
  }
  v15 = 0LL;
  while ( 1 )
  {
    v115 = 0;
    v114 = 0x2000;
    v28 = 0;
    v29 = 0;
    if ( !v15 )
    {
      goto LABEL_24;
    }
    if ( MiPureAweVad(v27) && MiIsLazyStampedPte(v15) )
    {
      v15 = v112;
LABEL_24:
      v30 = *(_DWORD *)(v27 + 48);
      if ( (*(_BYTE *)(v27 + 48) & 0x70) == 0x30 )
      {
        LOWORD(v139) = *(_WORD *)MiGetAweVadPartition(v27);
        goto LABEL_51;
      }
      if ( (v30 & 0x70) == 0x10 )
      {
        goto LABEL_51;
      }
      if ( (v30 & 0x200000) != 0 )
      {
        if ( (v30 & 0x2000000) != 0 )
        {
          v28 = (v30 >> 7) & 0x1F;
          v114 = 4096;
          v115 = MI_GET_GRAPHICS_PROTECTION_FROM_VAD(v27);
        }
        if ( (v30 & 0xA00000) == 0xA00000 )
        {
          v52 = *(_QWORD *)(v27 + 56) & 0xFFFFFFFFFFFFFFF0uLL;
          if ( v52 )
          {
            while ( (*(_DWORD *)(v52 + 80) & 0x10) == 0 )
            {
              v52 = *(_QWORD *)v52;
              if ( !v52 )
              {
                goto LABEL_51;
              }
            }
            if ( *(_QWORD *)(v52 + 24) && PsReferencePartitionSafe(*(_QWORD *)(v52 + 24)) )
            {
              LOWORD(v139) = **v53;
              PsDereferencePartition((__int64)v53, 1968270669LL);
            }
          }
        }
        goto LABEL_51;
      }
      v31 = v9 >> 12;
      LOWORD(v139) = **((_WORD **)qword_140E30208 + (*(_WORD *)(**(_QWORD **)(v27 + 72) + 60LL) & 0x3FF));
      ProtoPteAddress = MiGetProtoPteAddress(v27, v31, 12, &v122);
      if ( !ProtoPteAddress )
      {
        if ( a5 && (*(_DWORD *)(a5 + 32) != 0x2000 || *(_DWORD *)(a5 + 36) || (_WORD)v139 != *(_WORD *)(a5 + 20)) )
        {
          v29 = 1;
          v21 = v10;
        }
        else if ( !MiVadPureReserve(BugCheckParameter2)
               || !v122
               || *(_QWORD *)(v122 + 8)
               || (v21 = MiSkipEntirePagefileRegions(v61, v31, v10, v21, v122), v21 == v10) )
        {
          v21 = v10 + 8;
        }
        goto LABEL_51;
      }
      if ( v14 )
      {
        v76 = ((__int64)(v126 - v10) >> 3) + 1;
        if ( (__int64)v76 > 32 )
        {
          v76 = 32LL;
        }
        v77 = *(_QWORD *)(v122 + 8)
            + 8 * (*(unsigned int *)(v122 + 44) - (unsigned __int64)(*(_DWORD *)(v122 + 52) & 0x3FFFFFFF));
        v78 = ProtoPteAddress;
        v79 = v122;
        if ( (*(_DWORD *)(v122 + 32) & 0x20000) != 0
          || ProtoPteAddress >= v77
          || ProtoPteAddress < *(_QWORD *)(v122 + 8) )
        {
          v76 = 0LL;
        }
        else if ( ProtoPteAddress + 8 * v76 > v77 )
        {
          v76 = (__int64)(v77 - ProtoPteAddress) >> 3;
        }
        v80 = v10 + 8 * (v76 - 1);
        v21 = v10 + 8;
        if ( v10 + 8 <= v80 )
        {
          do
          {
            if ( *(_QWORD *)v21 )
            {
              break;
            }
            v21 += 8LL;
          }
          while ( v21 <= v80 );
          v78 = ProtoPteAddress;
          v79 = v122;
        }
        if ( v121 )
        {
          goto LABEL_30;
        }
      }
      else
      {
        if ( v121 )
        {
LABEL_30:
          v32 = BugCheckParameter2;
LABEL_31:
          v33 = *(_QWORD **)(v32 + 120);
          if ( (__int64)v33 < 0 )
          {
            v34 = 1;
            v35 = (unsigned __int64)(*v33 - 1LL) >> 12;
          }
          else
          {
            v34 = 0;
            v35 = -1LL;
          }
          if ( !ProtoPteAddress )
          {
            goto LABEL_51;
          }
          v36 = *(_DWORD *)(v32 + 48);
          if ( (v36 & 0x70) == 0x20 )
          {
            v37 = *(_QWORD *)(v32 + 72);
            v38 = 0LL;
            v39 = ProtoPteAddress;
            if ( v37 )
            {
              do
              {
                if ( (*(_DWORD *)(v37 + 32) & 0x20000) != 0
                  && (v74 = *(_QWORD *)v37, (*(_DWORD *)(*(_QWORD *)v37 + 56LL) & 0x8000000) != 0) )
                {
                  SessionId = PsGetSessionIdEx((__int64)KeGetCurrentThread()->ApcState.Process);
                  v38 = MiGetSharedProtos(v74, SessionId, v37)[9];
                }
                else
                {
                  v38 = *(_QWORD *)(v37 + 8);
                }
                if ( v39 >= v38 && v39 < v38 + 8LL * *(unsigned int *)(v37 + 44) )
                {
                  break;
                }
                v37 = *(_QWORD *)(v37 + 16);
              }
              while ( v37 );
              v32 = BugCheckParameter2;
            }
            if ( (__int64)(v39 - v38) >> 3 >= (unsigned __int64)(*(_DWORD *)(v37 + 44)
                                                               - (*(_DWORD *)(v37 + 52) & 0x3FFFFFFFu)) )
            {
              v28 = 0;
            }
            else
            {
              v28 = (*(_DWORD *)(v32 + 48) >> 7) & 0x1F;
              if ( v28 == 7 )
              {
                v28 = (*(_DWORD *)(v37 + 32) >> 1) & 0x1F;
              }
              if ( v28 )
              {
                v40 = 4096;
                v114 = 4096;
                goto LABEL_52;
              }
            }
            goto LABEL_51;
          }
          v82 = v122;
          if ( !*(_QWORD *)(*(_QWORD *)v122 + 64LL) && (*(_DWORD *)(*(_QWORD *)v122 + 56LL) & 0x2000) == 0 )
          {
            if ( v119 )
            {
              MiUnlockPageTable((__int64)p_Blink, v119);
              v119 = 0LL;
            }
            MiUnlockWorkingSetShared(p_Blink, v141);
            v83 = (__int64)(v21 - v10) >> 3;
            v84 = (__int64)(*(_QWORD *)(v82 + 8)
                          + 8 * (*(unsigned int *)(v82 + 44) - (unsigned __int64)(*(_DWORD *)(v82 + 52) & 0x3FFFFFFF))
                          - ProtoPteAddress) >> 3;
            if ( v84 > v83 )
            {
              v84 = v83;
            }
            if ( *(_QWORD *)ProtoPteAddress )
            {
              v85 = 4096;
              v114 = 4096;
              v28 = (*(_DWORD *)(BugCheckParameter2 + 48) >> 7) & 0x1F;
            }
            else
            {
              v85 = 0x2000;
            }
            if ( a5 )
            {
              LOBYTE(v100) = MiQueryStateMatches(a5, v85, v28, v115, v139);
              if ( !v100 )
              {
                v118 = 0LL;
                v29 = 1;
                v21 = v10;
                MiLockWorkingSetShared((__int64)p_Blink);
                goto LABEL_51;
              }
            }
            if ( v84 )
            {
LABEL_186:
              if ( *(_QWORD *)ProtoPteAddress )
              {
                if ( v85 == 4096 )
                {
LABEL_188:
                  ++v118;
                  --v84;
                  v85 = v114;
                  v86 = ProtoPteAddress + 8;
                  while ( 1 )
                  {
                    ProtoPteAddress = v86;
                    if ( !v84 )
                    {
                      break;
                    }
                    if ( (v86 & 0xFFF) != 0 )
                    {
                      goto LABEL_186;
                    }
                    v87 = *(_QWORD *)(((v86 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL);
                    if ( (v87 & 1) != 0 || (v87 & 0x3E0) != 0 )
                    {
                      if ( v114 == 4096 )
                      {
                        goto LABEL_186;
                      }
                      break;
                    }
                    if ( v114 == 4096 )
                    {
                      break;
                    }
                    if ( v84 <= 0x200 )
                    {
                      v118 += v84;
                      ProtoPteAddress += 8 * v84;
                      break;
                    }
                    v118 += 512LL;
                    v86 = ProtoPteAddress + 4096;
                    v84 -= 512LL;
                  }
                }
              }
              else if ( v85 != 4096 )
              {
                goto LABEL_188;
              }
            }
            v21 = v10 + 8 * v118;
            MiLockWorkingSetShared((__int64)p_Blink);
LABEL_51:
            v40 = v114;
            goto LABEL_52;
          }
          v88 = (__int64)(v21 - v10) >> 3;
          v89 = (__int64)(*(_QWORD *)(v122 + 8)
                        + 8 * (*(unsigned int *)(v122 + 44) - (unsigned __int64)(*(_DWORD *)(v122 + 52) & 0x3FFFFFFF))
                        - ProtoPteAddress) >> 3;
          if ( v89 > v88 )
          {
            v89 = v88;
          }
          v118 = v89;
          if ( v34
            && (v101 = *(unsigned int *)(v32 + 24) | ((unsigned __int64)*(unsigned __int8 *)(v32 + 32) << 32),
                v31 - v101 <= v35) )
          {
            v102 = v101 - v31;
            if ( v89 > v35 + v102 + 1 )
            {
              v89 = v35 + v102 + 1;
            }
            v118 = v89;
            v21 = v10 + 8 * v89;
          }
          else
          {
            v21 = v10 + 8 * v89;
            if ( v34 )
            {
              goto LABEL_51;
            }
          }
          v40 = 4096;
          v28 = (v36 >> 7) & 0x1F;
          v114 = 4096;
          goto LABEL_52;
        }
        v90 = (__int64)(v21 - v10) >> 3;
        v76 = *(_QWORD *)(v122 + 8)
            + 8 * (*(unsigned int *)(v122 + 44) - (unsigned __int64)(*(_DWORD *)(v122 + 52) & 0x3FFFFFFF));
        v78 = ProtoPteAddress;
        v79 = v122;
        if ( (*(_DWORD *)(v122 + 32) & 0x20000) != 0
          || ProtoPteAddress >= v76
          || ProtoPteAddress < *(_QWORD *)(v122 + 8) )
        {
          v90 = 1LL;
        }
        else if ( ProtoPteAddress + 8 * v90 > v76 )
        {
          v90 = (__int64)(v76 - ProtoPteAddress) >> 3;
        }
        v21 = v10 + 8 * v90;
      }
      if ( MiVadPureReserve(BugCheckParameter2, v79, v76, v78) )
      {
        v93 = MiSkipFractionalPagefileRegion(v92, v91, (__int64)(v21 - v10) >> 3);
        if ( v93 != ProtoPteAddress )
        {
          v94 = (__int64)(v93 - ProtoPteAddress) >> 3;
          ProtoPteAddress = 0LL;
          v21 = v10 + 8 * v94;
        }
      }
      goto LABEL_31;
    }
    if ( (v15 & 0x3E0) == 0x200 && (v15 & 1) == 0 )
    {
      if ( (v15 & 0x400) == 0 )
      {
        goto LABEL_52;
      }
      v50 = v15;
      if ( qword_140E2DE00 && (v15 & 0x10) == 0 )
      {
        v50 = v15 & ~qword_140E2DE00;
      }
      if ( HIDWORD(v50) == 0xFFFFFFFF )
      {
        goto LABEL_52;
      }
    }
    v114 = 4096;
    PageProtection = MiGetPageProtection(v27, v10, (__int64 **)&ProtoPteAddress, &v115, (__int16 *)&v139);
    v28 = PageProtection;
    if ( ProtoPteAddress )
    {
      v60 = p_Blink;
      MiUnlockPageTable((__int64)p_Blink, v119);
      v119 = 0LL;
      MiUnlockWorkingSetShared(v60, v141);
      MiFaultInPagedPool(ProtoPteAddress);
      MiLockWorkingSetShared((__int64)v60);
      v11 = v140;
      v12 = v127;
      v13 = v130;
      goto LABEL_2;
    }
    if ( PageProtection )
    {
      goto LABEL_51;
    }
    v40 = 0x2000;
    v114 = 0x2000;
LABEL_52:
    if ( v10 == v129 )
    {
      v24 = v139;
      v124 = v40;
      v125 = v28;
      v123 = v115;
      v117 = v139;
      if ( a5 )
      {
        if ( v40 != *(_DWORD *)(a5 + 32)
          || (!v28 ? (v81 = 0) : (v81 = MmProtectToValue[v28] | v115, v24 = v117),
              v81 != *(_DWORD *)(a5 + 36) || v24 != *(_WORD *)(a5 + 20)) )
        {
          v29 = 1;
          v21 = v10;
        }
      }
      v25 = a7;
      *a6 = v28;
      *v25 = v115;
      *a8 = v139;
LABEL_15:
      if ( v29 || v118 )
      {
        goto LABEL_68;
      }
      goto LABEL_17;
    }
    if ( v40 != v124 || (_WORD)v139 != v117 || v28 != v125 || v115 != v123 )
    {
      v46 = v124;
      LOWORD(v139) = v117;
      v21 = v10;
      v115 = v123;
      goto LABEL_91;
    }
    if ( v118 )
    {
      goto LABEL_15;
    }
    if ( v29 )
    {
      goto LABEL_68;
    }
    if ( (__int64)((v10 - v129) & 0xFFFFFFFFFFFFFFF8uLL) < 256 )
    {
      goto LABEL_17;
    }
    if ( v119 )
    {
      if ( v119 != 0xFFFFF6FB7DBEDF68uLL )
      {
        if ( ((_DWORD)p_Blink[23] & 0xF) == 0 && v119 >= 0xFFFFF6FB7DBED000uLL && v119 <= 0xFFFFF6FB7DBEDFFFuLL )
        {
          v54 = KeGetCurrentThread()->ApcState.Process[2].ActiveProcessors[5].StaticBitmap[7];
          if ( v54 )
          {
            LODWORD(v48) = (*(_DWORD *)(v54 + 4LL * (((unsigned int)v119 >> 3) & 0x1FF)) & 0x40000000) != 0;
            goto LABEL_79;
          }
        }
        if ( ((_DWORD)p_Blink[23] & 0xF) != 0 && v119 >= 0xFFFFF6FB7DBED000uLL && v119 <= 0xFFFFF6FB7DBEDFFFuLL )
        {
          v49 = (((unsigned int)dword_140E2F32C[(unsigned __int64)(2
                                                                 * (unsigned int)((__int64)(v119 + 0x90482413000LL) >> 3)) >> 5] >> ((2 * ((__int64)(v119 + 0x90482413000LL) >> 3)) & 0x1F)) & 2) == 0;
        }
        else
        {
          v47 = *(_QWORD *)v119;
          if ( v119 >= 0xFFFFF6FB7DBED000uLL
            && v119 <= 0xFFFFF6FB7DBED7F8uLL
            && (v47 & 1) != 0
            && ((v47 & 0x42) == 0 || (v47 & 0x20) == 0) )
          {
            v55 = MiPteHasShadow();
            if ( v55 )
            {
              KernelWaitTime = v55[2].KernelWaitTime;
              if ( KernelWaitTime )
              {
                v58 = *(_QWORD *)(KernelWaitTime + 8 * ((v56 >> 3) & 0x1FF));
                if ( (v58 & 0x20) != 0 )
                {
                  v47 |= 0x20uLL;
                }
                v59 = v47;
                v47 |= 0x42uLL;
                if ( (v58 & 0x42) == 0 )
                {
                  v47 = v59;
                }
              }
            }
          }
          v48 = (v47 >> 60) & 2;
LABEL_79:
          v49 = (_DWORD)v48 == 0;
        }
LABEL_80:
        if ( !v49 )
        {
          goto LABEL_67;
        }
        goto LABEL_61;
      }
      CurrentPrcb = KeGetCurrentPrcb();
      v72 = (_DWORD)p_Blink[23] & 0xF;
      if ( v72 )
      {
        if ( v72 == 7 )
        {
          v49 = CurrentPrcb->SelfmapLockHandle[1].LockQueue.Next == 0LL;
          goto LABEL_80;
        }
        v73 = 3LL;
        if ( v72 == 5 )
        {
          v73 = 0LL;
        }
      }
      else
      {
        v73 = 2LL;
      }
      v49 = CurrentPrcb->SelfmapLockHandle[v73].LockQueue.Next == 0LL;
      goto LABEL_80;
    }
LABEL_61:
    if ( ((_DWORD)p_Blink[23] & 0xFu) <= 5 )
    {
      v42 = (__int64 *)(((_DWORD)p_Blink[23] & 0xF) == 1 ? &unk_140E389C0 : p_Blink + 24);
      v43 = *v42;
      MmInternal = KeGetCurrentPrcb()->MmInternal;
      v45 = MmInternal ? MmInternal[81] : 0;
      if ( (*(_DWORD *)(v43 + ((unsigned __int64)v45 << 6)) & 0x40000000) != 0 )
      {
        goto LABEL_67;
      }
    }
    if ( v141 < 2u )
    {
      break;
    }
LABEL_17:
    v26 = v10 + 8;
    v10 = v26;
    if ( v21 != v26 || v21 > v126 )
    {
      goto LABEL_68;
    }
    if ( v121 )
    {
      v15 = *(_QWORD *)v26;
    }
    v21 += 8LL;
    v9 = ((v26 << 25) - v127) >> 16;
    v14 = 0;
LABEL_22:
    v27 = BugCheckParameter2;
  }
  v62 = KeGetCurrentPrcb();
  v63 = 0;
  v64 = 0;
  DpcRequestSummary = v62->DpcRequestSummary;
  DpcWatchdogCount = v62->DpcWatchdogCount;
  DpcTimeCount = v62->DpcTimeCount;
  if ( (DpcRequestSummary & 1) != 0 )
  {
    v64 = 1;
    if ( DpcTimeCount <= 7 )
    {
      goto LABEL_126;
    }
    if ( v62->QuantumEnd )
    {
      v63 = 1;
      goto LABEL_134;
    }
LABEL_128:
    if ( (DpcRequestSummary & 0x1E) != 0 )
    {
      v63 = 5;
      goto LABEL_134;
    }
    if ( v62->CurrentThread == v62->IdleThread )
    {
LABEL_144:
      _disable();
      v62->DpcWatchdogCount = 0;
      v62->DpcTimeCount = 0;
      v69 = KeGetCurrentPrcb();
      SchedulerAssist = (unsigned __int32 *)v69->SchedulerAssist;
      if ( SchedulerAssist )
      {
        _m_prefetchw(SchedulerAssist);
        v95 = *SchedulerAssist;
        do
        {
          v96 = v95;
          LODWORD(v96) = v95 & 0xFFDFFFFF;
          v97 = v95;
          v95 = _InterlockedCompareExchange((volatile signed __int32 *)SchedulerAssist, v95 & 0xFFDFFFFF, v95);
        }
        while ( v97 != v95 );
        if ( (v95 & 0x200000) != 0 )
        {
          KiRemoveSystemWorkPriorityKick(v69, v96, SchedulerAssist);
        }
      }
      _enable();
    }
    else
    {
      v63 = 6;
    }
  }
  else if ( v62->NestingLevel )
  {
    if ( DpcWatchdogCount <= 7 )
    {
      goto LABEL_17;
    }
    if ( !v62->QuantumEnd )
    {
      goto LABEL_128;
    }
    v63 = 7;
  }
  else
  {
    if ( (DpcRequestSummary & 0x1E) != 0 )
    {
      v63 = 2;
      goto LABEL_134;
    }
    if ( !v62->QuantumEnd )
    {
      NextThread = v62->NextThread;
      if ( NextThread && NextThread != v62->CurrentThread )
      {
        v63 = 4;
        goto LABEL_134;
      }
LABEL_126:
      if ( DpcWatchdogCount <= 7 )
      {
        goto LABEL_17;
      }
      if ( v64 )
      {
        goto LABEL_128;
      }
      goto LABEL_144;
    }
    v63 = 3;
  }
LABEL_134:
  if ( (DWORD1(PerfGlobalGroupMask) & 0x4000000) != 0 )
  {
    EtwTraceShouldYieldProcessor(v63, DpcWatchdogCount, DpcTimeCount);
  }
  if ( !v63 )
  {
    goto LABEL_17;
  }
LABEL_67:
  v21 = v10 + 8;
LABEL_68:
  v46 = v114;
LABEL_91:
  if ( v119 )
  {
    MiUnlockPageTable((__int64)p_Blink, v119);
  }
  result = v46;
  *a9 = (__int64)(v21 << 25) >> 16;
  return result;
}
