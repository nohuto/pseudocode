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
  unsigned __int64 v10; // r15
  unsigned __int64 v11; // rdx
  __int64 v12; // rsi
  __int64 v13; // r13
  BOOL v14; // r14d
  unsigned __int64 v15; // rbx
  unsigned __int64 v16; // r12
  unsigned __int64 LeafVa; // rax
  char *p_Blink; // rsi
  int v19; // eax
  unsigned int v20; // edx
  unsigned __int64 i; // r12
  unsigned __int64 v22; // r13
  unsigned __int64 v23; // r13
  __int16 v24; // ax
  _DWORD *v25; // rcx
  unsigned __int64 v26; // rax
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
  int v48; // edx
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
  _KPROCESS *v60; // rbx
  __int64 v61; // r10
  struct _KPRCB *v62; // rcx
  int v63; // edi
  int v64; // r8d
  volatile int DpcRequestSummary; // edx
  unsigned int DpcWatchdogCount; // esi
  unsigned int DpcTimeCount; // r14d
  _KTHREAD *NextThread; // rax
  struct _KPRCB *v69; // rcx
  signed __int32 *SchedulerAssist; // r8
  struct _KPRCB *CurrentPrcb; // rdx
  char v72; // al
  __int64 v73; // rcx
  __int64 v74; // r14
  unsigned int SessionId; // eax
  __int64 v76; // r8
  ULONG_PTR v77; // r10
  unsigned __int64 v78; // rcx
  int v79; // ecx
  __int64 v80; // r14
  unsigned __int64 v81; // r12
  unsigned __int64 v82; // rdi
  int v83; // r14d
  ULONG_PTR v84; // rax
  __int64 v85; // rax
  unsigned __int64 v86; // r12
  unsigned __int64 v87; // r10
  __int64 v88; // r12
  ULONG_PTR v89; // r8
  __int64 v90; // rdx
  unsigned __int64 v91; // r9
  unsigned __int64 v92; // rax
  __int64 v93; // rax
  signed __int32 v94; // eax
  signed __int32 v95; // ett
  unsigned __int64 v96; // rsi
  signed __int64 v97; // rdx
  int v98; // eax
  unsigned __int64 v99; // rcx
  unsigned __int64 v100; // rcx
  unsigned __int64 v101; // rcx
  unsigned __int64 v102; // rcx
  _QWORD *v103; // r8
  unsigned __int64 v104; // rax
  __int16 v105; // cx
  __int64 v106; // rax
  unsigned int v107; // ecx
  int ProtectionFromPte; // ecx
  unsigned __int64 v109; // rax
  unsigned __int64 v110; // r10
  __int64 v111; // rcx
  int v112; // [rsp+30h] [rbp-D0h]
  int v113; // [rsp+34h] [rbp-CCh] BYREF
  ULONG_PTR ProtoPteAddress; // [rsp+38h] [rbp-C8h] BYREF
  __int16 v115; // [rsp+40h] [rbp-C0h]
  unsigned __int64 v116; // [rsp+48h] [rbp-B8h]
  unsigned __int64 v117; // [rsp+50h] [rbp-B0h]
  _KPROCESS *v118; // [rsp+58h] [rbp-A8h]
  int v119; // [rsp+60h] [rbp-A0h]
  __int64 v120; // [rsp+68h] [rbp-98h] BYREF
  int v121; // [rsp+70h] [rbp-90h]
  int v122; // [rsp+74h] [rbp-8Ch]
  int v123; // [rsp+78h] [rbp-88h]
  unsigned __int64 v124; // [rsp+80h] [rbp-80h]
  __int64 v125; // [rsp+88h] [rbp-78h]
  __int128 v126; // [rsp+90h] [rbp-70h] BYREF
  unsigned __int64 v127; // [rsp+A0h] [rbp-60h]
  __int64 v128; // [rsp+A8h] [rbp-58h]
  int v129; // [rsp+B0h] [rbp-50h] BYREF
  unsigned int v130; // [rsp+B4h] [rbp-4Ch] BYREF
  unsigned __int8 v131; // [rsp+B9h] [rbp-47h]
  char *v132; // [rsp+D0h] [rbp-30h]
  unsigned __int64 v133; // [rsp+D8h] [rbp-28h]
  __int64 v134; // [rsp+E0h] [rbp-20h]
  __int64 (__fastcall *v135)(__int64); // [rsp+160h] [rbp+60h]
  __int128 *v136; // [rsp+168h] [rbp+68h]
  __int64 v137; // [rsp+1C0h] [rbp+C0h] BYREF
  unsigned __int64 v138; // [rsp+1C8h] [rbp+C8h]
  unsigned __int8 v139; // [rsp+1D0h] [rbp+D0h]
  ULONG_PTR BugCheckParameter2; // [rsp+1D8h] [rbp+D8h]

  BugCheckParameter2 = a4;
  v139 = a3;
  v9 = a1;
  ProtoPteAddress = 0LL;
  v113 = 0;
  v120 = 0LL;
  v118 = (_KPROCESS *)((char *)KeGetCurrentThread()->ApcState.Process + 1024);
  v115 = **((_WORD **)qword_140E30108 + HIWORD(v118->ActiveGroupPadding[0]));
  LOWORD(v137) = v115;
  v10 = ((a1 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v127 = v10;
  v11 = ((a2 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v123 = 0;
  v138 = v11;
  v122 = 0x2000;
  v121 = 0;
  v117 = 0LL;
  v116 = 0LL;
  v12 = 0LL;
  v125 = 0LL;
  v13 = (__int64)(v11 << 25) >> 16;
  v128 = v13;
LABEL_2:
  v124 = v11;
  v119 = 0;
  v14 = 0;
  v15 = 0LL;
  v126 = 0LL;
  memset_0(&v130, 0, 0xBCuLL);
  v129 = 8289;
  v16 = (__int64)((v10 << 25) - v12) >> 16;
  LeafVa = MiGetLeafVa(v16);
  if ( LeafVa < 0xFFFF800000000000uLL || LeafVa >= qword_140E2F400 && LeafVa <= qword_140E2F410 )
  {
    p_Blink = (char *)&KeGetCurrentThread()->ApcState.Process[2].ReadyListHead.Blink;
  }
  else
  {
    p_Blink = MiGetAnyMultiplexedVm(2);
  }
  v19 = MiFastLockLeafPageTable((__int64)p_Blink, v16, 0);
  if ( v19 )
  {
    v20 = v19 - 1;
    LODWORD(v126) = v19 - 1;
    i = ((v16 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
    *((_QWORD *)&v126 + 1) = i;
  }
  else
  {
    v129 |= 4u;
    v136 = &v126;
    v132 = p_Blink;
    v133 = v16;
    v130 = v130 & 0xFFFFFE3F | 0x40;
    v135 = MiGetNextPageTableTail;
    v131 = v139;
    v134 = v13;
    MiWalkPageTables((__int64)&v129);
    v20 = v126;
    i = *((_QWORD *)&v126 + 1);
  }
  if ( !i )
  {
    i = v138 + 8;
    goto LABEL_22;
  }
  v22 = ((i >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v117 = v22;
  if ( !v20 )
  {
    if ( v10 == i )
    {
      v15 = *(_QWORD *)v10;
      i = v10 + 8;
      v119 = 1;
      v23 = (v10 & 0xFFFFFFFFFFFFF000uLL) + 4088;
      v14 = v15 == 0;
    }
    else
    {
LABEL_238:
      MiUnlockPageTable((__int64)v118, v22);
      v117 = 0LL;
      v23 = (i & 0xFFFFFFFFFFFFF000uLL) - 8;
    }
    if ( v23 > v138 )
    {
      v23 = v138;
    }
    v124 = v23;
    goto LABEL_22;
  }
  v96 = ((i >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  if ( v20 > 1 )
  {
    v111 = v20 - 1;
    do
    {
      v96 = ((v96 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
      --v111;
    }
    while ( v111 );
  }
  v22 = ((v96 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v117 = v22;
  if ( i != v10 )
  {
    goto LABEL_238;
  }
  v97 = *(_QWORD *)v96;
  if ( (*(_QWORD *)v96 & 1) != 0 )
  {
    v101 = *(_QWORD *)v96;
LABEL_253:
    v102 = (v101 >> 12) & 0xFFFFFFFFFFLL;
    if ( v102 <= qword_140E2DD60 && (v103 = (_QWORD *)(48 * v102 - 0x21FFFFFFFFD8LL), (*v103 & 0x40000000000000LL) != 0) )
    {
      v105 = 1023;
      v106 = *v103 >> 43;
    }
    else
    {
      v104 = *(unsigned int *)(qword_140E30140 + 8 * (v102 >> 18));
      v105 = 2047;
      v106 = v104 >> 4;
    }
    LOWORD(v137) = v105 & v106;
    v107 = *(_DWORD *)(BugCheckParameter2 + 48);
    if ( (*(_BYTE *)(BugCheckParameter2 + 48) & 0x70) == 0x30 || (v107 & 0xA00000) == 0xA00000 )
    {
      ProtectionFromPte = MiGetProtectionFromPte(BugCheckParameter2, v97);
    }
    else
    {
      ProtectionFromPte = (v107 >> 7) & 0x1F;
    }
    v22 = v117;
    *a6 = ProtectionFromPte;
    goto LABEL_259;
  }
  if ( (v97 & 0x800) != 0 )
  {
    v101 = *(_QWORD *)v96;
    if ( qword_140E2DD00 )
    {
      if ( (v97 & 0x10) != 0 )
      {
        v101 = v97 & 0xFFFFFFFFFFFFFFEFuLL;
      }
      else
      {
        v101 = v97 & ~qword_140E2DD00;
      }
    }
    goto LABEL_253;
  }
  if ( (*(_BYTE *)(BugCheckParameter2 + 48) & 0x70) != 0x30 || !MiIsLazyStampedPte(*(_QWORD *)v96) )
  {
    *a6 = 16;
LABEL_259:
    v113 = 0;
    MiUnlockPageTable((__int64)v118, v22);
    *a7 = v113;
    *a8 = v137;
    v109 = MiGetLeafVa(v96 + 8);
    *a9 = v109;
    return 4096LL;
  }
  v15 = 0LL;
  while ( 1 )
  {
    v113 = 0;
    v112 = 0x2000;
    v28 = 0;
    v29 = 0;
    if ( !v15 )
    {
      goto LABEL_24;
    }
    if ( MiPureAweVad(v27) && MiIsLazyStampedPte(v15) )
    {
      v15 = v110;
LABEL_24:
      v30 = *(_DWORD *)(v27 + 48);
      if ( (*(_BYTE *)(v27 + 48) & 0x70) == 0x30 )
      {
        LOWORD(v137) = *(_WORD *)MiGetAweVadPartition(v27);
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
          v112 = 4096;
          v113 = MI_GET_GRAPHICS_PROTECTION_FROM_VAD(v27);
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
              LOWORD(v137) = **v53;
              PsDereferencePartition((__int64)v53);
            }
          }
        }
        goto LABEL_51;
      }
      v31 = v9 >> 12;
      LOWORD(v137) = **((_WORD **)qword_140E30108 + (*(_WORD *)(**(_QWORD **)(v27 + 72) + 60LL) & 0x3FF));
      ProtoPteAddress = MiGetProtoPteAddress(v27, v31, 12, &v120);
      if ( !ProtoPteAddress )
      {
        if ( a5 && (*(_DWORD *)(a5 + 32) != 0x2000 || *(_DWORD *)(a5 + 36) || (_WORD)v137 != *(_WORD *)(a5 + 20)) )
        {
          v29 = 1;
          i = v10;
        }
        else if ( !MiVadPureReserve(BugCheckParameter2)
               || !v120
               || *(_QWORD *)(v120 + 8)
               || (i = MiSkipEntirePagefileRegions(v61, v31, v10, i, v120), i == v10) )
        {
          i = v10 + 8;
        }
        goto LABEL_51;
      }
      if ( v14 )
      {
        v76 = ((__int64)(v124 - v10) >> 3) + 1;
        if ( v76 > 32 )
        {
          v76 = 32LL;
        }
        v77 = *(_QWORD *)(v120 + 8)
            + 8 * (*(unsigned int *)(v120 + 44) - (unsigned __int64)(*(_DWORD *)(v120 + 52) & 0x3FFFFFFF));
        if ( (*(_DWORD *)(v120 + 32) & 0x20000) != 0
          || ProtoPteAddress >= v77
          || ProtoPteAddress < *(_QWORD *)(v120 + 8) )
        {
          v76 = 0LL;
        }
        else if ( ProtoPteAddress + 8 * v76 > v77 )
        {
          v76 = (__int64)(v77 - ProtoPteAddress) >> 3;
        }
        v78 = v10 + 8 * (v76 - 1);
        for ( i = v10 + 8; i <= v78; i += 8LL )
        {
          if ( *(_QWORD *)i )
          {
            break;
          }
        }
        if ( v119 )
        {
          goto LABEL_30;
        }
      }
      else
      {
        if ( v119 )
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
                v112 = 4096;
                goto LABEL_52;
              }
            }
            goto LABEL_51;
          }
          v80 = v120;
          if ( !*(_QWORD *)(*(_QWORD *)v120 + 64LL) && (*(_DWORD *)(*(_QWORD *)v120 + 56LL) & 0x2000) == 0 )
          {
            if ( v117 )
            {
              MiUnlockPageTable((__int64)v118, v117);
              v117 = 0LL;
            }
            MiUnlockWorkingSetShared((__int64)v118, v139);
            v81 = (__int64)(i - v10) >> 3;
            v82 = (__int64)(*(_QWORD *)(v80 + 8)
                          + 8 * (*(unsigned int *)(v80 + 44) - (unsigned __int64)(*(_DWORD *)(v80 + 52) & 0x3FFFFFFF))
                          - ProtoPteAddress) >> 3;
            if ( v82 > v81 )
            {
              v82 = v81;
            }
            if ( *(_QWORD *)ProtoPteAddress )
            {
              v83 = 4096;
              v112 = 4096;
              v28 = (*(_DWORD *)(BugCheckParameter2 + 48) >> 7) & 0x1F;
            }
            else
            {
              v83 = 0x2000;
            }
            if ( a5 )
            {
              LOBYTE(v98) = MiQueryStateMatches(a5, v83, v28, v113, v137);
              if ( !v98 )
              {
                v116 = 0LL;
                v29 = 1;
                i = v10;
                MiLockWorkingSetShared(v118);
                goto LABEL_51;
              }
            }
            if ( v82 )
            {
LABEL_185:
              if ( *(_QWORD *)ProtoPteAddress )
              {
                if ( v83 == 4096 )
                {
LABEL_187:
                  ++v116;
                  --v82;
                  v83 = v112;
                  v84 = ProtoPteAddress + 8;
                  while ( 1 )
                  {
                    ProtoPteAddress = v84;
                    if ( !v82 )
                    {
                      break;
                    }
                    if ( (v84 & 0xFFF) != 0 )
                    {
                      goto LABEL_185;
                    }
                    v85 = *(_QWORD *)(((v84 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL);
                    if ( (v85 & 1) != 0 || (v85 & 0x3E0) != 0 )
                    {
                      if ( v112 == 4096 )
                      {
                        goto LABEL_185;
                      }
                      break;
                    }
                    if ( v112 == 4096 )
                    {
                      break;
                    }
                    if ( v82 <= 0x200 )
                    {
                      v116 += v82;
                      ProtoPteAddress += 8 * v82;
                      break;
                    }
                    v116 += 512LL;
                    v84 = ProtoPteAddress + 4096;
                    v82 -= 512LL;
                  }
                }
              }
              else if ( v83 != 4096 )
              {
                goto LABEL_187;
              }
            }
            i = v10 + 8 * v116;
            MiLockWorkingSetShared(v118);
LABEL_51:
            v40 = v112;
            goto LABEL_52;
          }
          v86 = (__int64)(i - v10) >> 3;
          v87 = (__int64)(*(_QWORD *)(v120 + 8)
                        + 8 * (*(unsigned int *)(v120 + 44) - (unsigned __int64)(*(_DWORD *)(v120 + 52) & 0x3FFFFFFF))
                        - ProtoPteAddress) >> 3;
          if ( v87 > v86 )
          {
            v87 = v86;
          }
          v116 = v87;
          if ( v34
            && (v99 = *(unsigned int *)(v32 + 24) | ((unsigned __int64)*(unsigned __int8 *)(v32 + 32) << 32),
                v31 - v99 <= v35) )
          {
            v100 = v99 - v31;
            if ( v87 > v35 + v100 + 1 )
            {
              v87 = v35 + v100 + 1;
            }
            v116 = v87;
            i = v10 + 8 * v87;
          }
          else
          {
            i = v10 + 8 * v87;
            if ( v34 )
            {
              goto LABEL_51;
            }
          }
          v40 = 4096;
          v28 = (v36 >> 7) & 0x1F;
          v112 = 4096;
          goto LABEL_52;
        }
        v88 = (__int64)(i - v10) >> 3;
        v89 = *(_QWORD *)(v120 + 8)
            + 8 * (*(unsigned int *)(v120 + 44) - (unsigned __int64)(*(_DWORD *)(v120 + 52) & 0x3FFFFFFF));
        if ( (*(_DWORD *)(v120 + 32) & 0x20000) != 0
          || ProtoPteAddress >= v89
          || ProtoPteAddress < *(_QWORD *)(v120 + 8) )
        {
          v88 = 1LL;
        }
        else if ( ProtoPteAddress + 8 * v88 > v89 )
        {
          v88 = (__int64)(v89 - ProtoPteAddress) >> 3;
        }
        i = v10 + 8 * v88;
      }
      if ( MiVadPureReserve(BugCheckParameter2) )
      {
        v92 = MiSkipFractionalPagefileRegion(v91, v90, (__int64)(i - v10) >> 3);
        if ( v92 != ProtoPteAddress )
        {
          v93 = (__int64)(v92 - ProtoPteAddress) >> 3;
          ProtoPteAddress = 0LL;
          i = v10 + 8 * v93;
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
      if ( qword_140E2DD00 && (v15 & 0x10) == 0 )
      {
        v50 = v15 & ~qword_140E2DD00;
      }
      if ( HIDWORD(v50) == 0xFFFFFFFF )
      {
        goto LABEL_52;
      }
    }
    v112 = 4096;
    PageProtection = MiGetPageProtection(v27, v10, (__int64 **)&ProtoPteAddress, &v113, (__int16 *)&v137);
    v28 = PageProtection;
    if ( ProtoPteAddress )
    {
      v60 = v118;
      MiUnlockPageTable((__int64)v118, v117);
      v117 = 0LL;
      MiUnlockWorkingSetShared((__int64)v60, v139);
      MiFaultInPagedPool(ProtoPteAddress);
      MiLockWorkingSetShared(v60);
      v11 = v138;
      v12 = v125;
      v13 = v128;
      goto LABEL_2;
    }
    if ( PageProtection )
    {
      goto LABEL_51;
    }
    v40 = 0x2000;
    v112 = 0x2000;
LABEL_52:
    if ( v10 == v127 )
    {
      v24 = v137;
      v122 = v40;
      v123 = v28;
      v121 = v113;
      v115 = v137;
      if ( a5 )
      {
        if ( v40 != *(_DWORD *)(a5 + 32)
          || (!v28 ? (v79 = 0) : (v79 = MmProtectToValue[v28] | v113, v24 = v115),
              v79 != *(_DWORD *)(a5 + 36) || v24 != *(_WORD *)(a5 + 20)) )
        {
          v29 = 1;
          i = v10;
        }
      }
      v25 = a7;
      *a6 = v28;
      *v25 = v113;
      *a8 = v137;
LABEL_15:
      if ( v29 || v116 )
      {
        goto LABEL_68;
      }
      goto LABEL_17;
    }
    if ( v40 != v122 || (_WORD)v137 != v115 || v28 != v123 || v113 != v121 )
    {
      v46 = v122;
      LOWORD(v137) = v115;
      i = v10;
      v113 = v121;
      goto LABEL_91;
    }
    if ( v116 )
    {
      goto LABEL_15;
    }
    if ( v29 )
    {
      goto LABEL_68;
    }
    if ( (__int64)((v10 - v127) & 0xFFFFFFFFFFFFFFF8uLL) < 256 )
    {
      goto LABEL_17;
    }
    if ( v117 )
    {
      if ( v117 != 0xFFFFF6FB7DBEDF68uLL )
      {
        if ( ((__int64)v118->IdealProcessorAssignmentBlock & 0xF) == 0
          && v117 >= 0xFFFFF6FB7DBED000uLL
          && v117 <= 0xFFFFF6FB7DBEDFFFuLL )
        {
          v54 = KeGetCurrentThread()->ApcState.Process[2].ActiveProcessors[5].StaticBitmap[7];
          if ( v54 )
          {
            v48 = (*(_DWORD *)(v54 + 4LL * (((unsigned int)v117 >> 3) & 0x1FF)) & 0x40000000) != 0;
            goto LABEL_79;
          }
        }
        if ( ((__int64)v118->IdealProcessorAssignmentBlock & 0xF) != 0
          && v117 >= 0xFFFFF6FB7DBED000uLL
          && v117 <= 0xFFFFF6FB7DBEDFFFuLL )
        {
          v49 = (((unsigned int)dword_140E2F22C[(unsigned __int64)(2
                                                                 * (unsigned int)((__int64)(v117 + 0x90482413000LL) >> 3)) >> 5] >> ((2 * ((__int64)(v117 + 0x90482413000LL) >> 3)) & 0x1F)) & 2) == 0;
        }
        else
        {
          v47 = *(_QWORD *)v117;
          if ( v117 >= 0xFFFFF6FB7DBED000uLL
            && v117 <= 0xFFFFF6FB7DBED7F8uLL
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
          v49 = v48 == 0;
        }
LABEL_80:
        if ( !v49 )
        {
          goto LABEL_67;
        }
        goto LABEL_61;
      }
      CurrentPrcb = KeGetCurrentPrcb();
      v72 = (__int64)v118->IdealProcessorAssignmentBlock & 0xF;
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
    if ( (unsigned __int64)((__int64)v118->IdealProcessorAssignmentBlock & 0xF) <= 5 )
    {
      v42 = (__int64 *)(((__int64)v118->IdealProcessorAssignmentBlock & 0xF) == 1 ? &unk_140E388C0 : v118->Padding);
      v43 = *v42;
      MmInternal = KeGetCurrentPrcb()->MmInternal;
      v45 = MmInternal ? MmInternal[81] : 0;
      if ( (*(_DWORD *)(v43 + ((unsigned __int64)v45 << 6)) & 0x40000000) != 0 )
      {
        goto LABEL_67;
      }
    }
    if ( v139 < 2u )
    {
      break;
    }
LABEL_17:
    v26 = v10 + 8;
    v10 = v26;
    if ( i != v26 || i > v124 )
    {
      goto LABEL_68;
    }
    if ( v119 )
    {
      v15 = *(_QWORD *)v26;
    }
    i += 8LL;
    v9 = (__int64)((v26 << 25) - v125) >> 16;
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
      SchedulerAssist = (signed __int32 *)v69->SchedulerAssist;
      if ( SchedulerAssist )
      {
        _m_prefetchw(SchedulerAssist);
        v94 = *SchedulerAssist;
        do
        {
          v95 = v94;
          v94 = _InterlockedCompareExchange(SchedulerAssist, v94 & 0xFFDFFFFF, v94);
        }
        while ( v95 != v94 );
        if ( (v94 & 0x200000) != 0 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)v69);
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
  if ( (DWORD1(PerfGlobalGroupMask[0]) & 0x4000000) != 0 )
  {
    EtwTraceShouldYieldProcessor(v63, DpcWatchdogCount, DpcTimeCount);
  }
  if ( !v63 )
  {
    goto LABEL_17;
  }
LABEL_67:
  i = v10 + 8;
LABEL_68:
  v46 = v112;
LABEL_91:
  if ( v117 )
  {
    MiUnlockPageTable((__int64)v118, v117);
  }
  result = v46;
  *a9 = (__int64)(i << 25) >> 16;
  return result;
}
