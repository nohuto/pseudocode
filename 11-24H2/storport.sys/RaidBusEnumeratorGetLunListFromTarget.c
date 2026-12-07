/*
 * XREFs of RaidBusEnumeratorGetLunListFromTarget
 * Callers:
 *     RaidAdapterEnumerateBus
 *     RaidBusEnumeratorGetLunList
 * Callees:
 *     memset_0
 *     RaidBusEnumeratorIssueSynchronousRequest
 *     RaidInitializeReportLunsSrb
 *     RaidPrepareSrbForReuse
 *     RaidRegGetDeviceDumpCustomGPLogPage
 *     RaidRegGetDeviceDumpMaxSize
 *     RaidRegGetDeviceDumpSupportLevel
 *     WPP_SF_
 *     WPP_SF_d
 *     WPP_SF_ddsd
 *     WPP_SF_q
 *     WPP_SF_qD
 *     WPP_SF_qddd
 */

__int64 __fastcall RaidBusEnumeratorGetLunListFromTarget(__int64 *a1, int a2, __int64 a3, void *a4)
{
  char v4; // bl
  __int64 *v5; // r13
  unsigned int *v6; // rcx
  __int64 v7; // rsi
  _DWORD *v8; // r15
  unsigned __int16 v9; // r14
  void *v10; // rcx
  void *v11; // rbp
  PVOID v12; // rax
  char *v13; // rax
  int v14; // edi
  __int64 v15; // rax
  void *v16; // rbp
  PVOID v17; // rdi
  char *v18; // rax
  void *v19; // rbp
  PVOID v20; // rax
  char *v21; // rax
  PIRP v22; // rax
  _WORD *Pool2; // rax
  char *ErrorLogEntry; // rax
  _MDL *v26; // rcx
  PMDL Mdl; // rax
  _OWORD *v28; // rdx
  unsigned __int64 v29; // rbp
  __int64 v30; // rcx
  int v31; // eax
  __int64 v32; // rdi
  unsigned int v33; // r8d
  unsigned int v34; // r9d
  __int64 v35; // rcx
  unsigned __int64 v36; // rax
  __int64 v37; // rcx
  int v38; // eax
  __int64 v39; // rcx
  unsigned __int8 *v40; // rbp
  unsigned int v41; // ecx
  unsigned int v42; // edx
  unsigned int *v43; // rcx
  unsigned int v44; // r12d
  __int64 v45; // r15
  void *v46; // rcx
  void *v47; // rdi
  PVOID v48; // rax
  char *v49; // rax
  __int64 v50; // rax
  void *v51; // rbp
  PVOID v52; // rdi
  char *v53; // rax
  void *v54; // rbp
  PVOID v55; // rax
  void *v56; // rcx
  char *v57; // rax
  PIRP v58; // rax
  _MDL *v59; // rcx
  PMDL v60; // rax
  void *v61; // rdi
  unsigned __int64 v62; // rbp
  int *v63; // rax
  int v64; // ecx
  __int64 v65; // r12
  unsigned int v66; // r8d
  unsigned int v67; // r9d
  __int64 v68; // rcx
  unsigned __int64 v69; // rax
  __int64 v70; // rax
  int v71; // ecx
  __int64 v72; // rax
  unsigned int v73; // ecx
  _BYTE *v74; // r15
  int v75; // esi
  __int64 v76; // rcx
  __int64 v77; // rdi
  int v78; // ebx
  int v79; // eax
  unsigned int v80; // ebx
  __int64 v81; // rcx
  __int64 v82; // rdx
  unsigned __int8 *v83; // rdi
  __int64 v84; // rsi
  unsigned __int16 v85; // bx
  __int64 v86; // rax
  __int64 v87; // rax
  _WORD *v88; // rax
  void *v89; // rcx
  _WORD *v90; // rax
  PVOID v91; // rdi
  char *v92; // rax
  _MDL *v93; // rcx
  PMDL v94; // rax
  void *v95; // rdi
  unsigned __int64 v96; // rbp
  __int64 v97; // rcx
  int v98; // eax
  __int64 v99; // r15
  unsigned int v100; // r8d
  unsigned int v101; // r9d
  __int64 v102; // rcx
  unsigned __int64 v103; // rax
  __int64 v104; // rcx
  int v105; // eax
  __int64 v106; // rcx
  unsigned int v107; // ecx
  unsigned __int64 v108; // rax
  __int64 v109; // rbp
  unsigned int *v110; // rcx
  unsigned int v111; // r13d
  void *v112; // rcx
  void *v113; // rbp
  unsigned __int64 v114; // r15
  PVOID v115; // rax
  char *v116; // rax
  __int64 v117; // rax
  void *v118; // r15
  char *v119; // rax
  void *v120; // r15
  PVOID v121; // rax
  PIRP v122; // rax
  __int64 v123; // rax
  PIRP Irp; // [rsp+20h] [rbp-78h]
  int v125; // [rsp+40h] [rbp-58h] BYREF
  int v126; // [rsp+44h] [rbp-54h] BYREF
  __int64 v127; // [rsp+48h] [rbp-50h]
  int **v128; // [rsp+A0h] [rbp+8h] BYREF
  int v129; // [rsp+A8h] [rbp+10h]
  __int64 v130; // [rsp+B0h] [rbp+18h]
  void *v131; // [rsp+B8h] [rbp+20h]

  v131 = a4;
  v130 = a3;
  v129 = a2;
  v128 = (int **)a1;
  v4 = a2;
  v127 = 16LL;
  v5 = a1;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x4000) != 0
    && WPP_GLOBAL_Control->Level >= 4u )
  {
    WPP_SF_qddd(
      WPP_GLOBAL_Control->Logger,
      0xFu,
      (__int64)&WPP_94aec7fc3a74390538bae9737fdc3e71_Traceguids,
      *a1,
      (unsigned __int8)a2,
      BYTE1(a2),
      BYTE2(a2));
  }
  v6 = (unsigned int *)v5[10];
  v7 = (__int64)(v5 + 8);
  v8 = (_DWORD *)*v5;
  v9 = 0;
  if ( !v6 )
  {
    if ( *v8 == 1314275652 )
    {
      v15 = (__int64)v8 + 274;
    }
    else if ( *v8 == 1094997074 )
    {
      v15 = (__int64)v8 + 482;
    }
    else
    {
      v15 = 98LL;
    }
    v16 = (void *)*((_QWORD *)v8 + 1);
    if ( *(_BYTE *)v15 == 1 )
    {
      Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0xB8uLL, 'rSaR');
      v17 = Pool2;
      if ( !Pool2 && v16 )
      {
        ErrorLogEntry = (char *)IoAllocateErrorLogEntry(v16, 0x48u);
        if ( ErrorLogEntry )
        {
          *(_QWORD *)(ErrorLogEntry + 4) = 0LL;
          *(_QWORD *)(ErrorLogEntry + 28) = 0LL;
          *(_QWORD *)(ErrorLogEntry + 36) = 0LL;
          *((_DWORD *)ErrorLogEntry + 11) = 0;
          *(_DWORD *)ErrorLogEntry = 0x200000;
          *((_DWORD *)ErrorLogEntry + 6) = 0;
          *((_DWORD *)ErrorLogEntry + 3) = -2147221448;
          *((_DWORD *)ErrorLogEntry + 4) = 10;
          *((_DWORD *)ErrorLogEntry + 5) = -1073741801;
          *((_QWORD *)ErrorLogEntry + 6) = 64LL;
          *((_QWORD *)ErrorLogEntry + 7) = 184LL;
          *((_DWORD *)ErrorLogEntry + 16) = 1918067026;
          *((_DWORD *)ErrorLogEntry + 17) = 0x80000000;
          IoWriteErrorLogEntry(ErrorLogEntry);
        }
        else
        {
          _InterlockedIncrement(&RaidUnloggedErrors);
        }
        v5[10] = 0LL;
        v14 = -1073741801;
        goto LABEL_38;
      }
      if ( Pool2 )
      {
        *Pool2 = 8;
        *((_BYTE *)Pool2 + 2) = 40;
        *((_DWORD *)Pool2 + 2) = 1397899864;
        *((_DWORD *)Pool2 + 3) = 1;
        *((_DWORD *)Pool2 + 14) = 1;
        *((_QWORD *)Pool2 + 2) = 184LL;
        Pool2[18] = 2;
        *((_DWORD *)Pool2 + 13) = 128;
        Pool2[64] = 1;
        *((_DWORD *)Pool2 + 33) = 4;
        *((_DWORD *)Pool2 + 30) = 144;
        v5[10] = (__int64)Pool2;
        goto LABEL_4;
      }
    }
    else
    {
      v17 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x58uLL, 'rSaR');
      if ( !v17 && v16 )
      {
        v18 = (char *)IoAllocateErrorLogEntry(v16, 0x48u);
        if ( v18 )
        {
          *(_QWORD *)(v18 + 4) = 0LL;
          *(_QWORD *)(v18 + 28) = 0LL;
          *(_QWORD *)(v18 + 36) = 0LL;
          *((_DWORD *)v18 + 11) = 0;
          *(_DWORD *)v18 = 0x200000;
          *((_DWORD *)v18 + 6) = 0;
          *((_DWORD *)v18 + 3) = -2147221448;
          *((_DWORD *)v18 + 4) = 10;
          *((_DWORD *)v18 + 5) = -1073741801;
          *((_QWORD *)v18 + 6) = 64LL;
          *((_QWORD *)v18 + 7) = 88LL;
          *((_DWORD *)v18 + 16) = 1918067026;
          *((_DWORD *)v18 + 17) = 0x80000000;
          IoWriteErrorLogEntry(v18);
        }
        else
        {
          _InterlockedIncrement(&RaidUnloggedErrors);
        }
      }
    }
    v5[10] = (__int64)v17;
    if ( !v17 )
    {
      v14 = -1073741801;
      goto LABEL_38;
    }
    goto LABEL_4;
  }
  RaidPrepareSrbForReuse(v6);
LABEL_4:
  if ( !v5[11] )
  {
    v19 = (void *)*((_QWORD *)v8 + 1);
    v20 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x12uLL, 'NSaR');
    if ( !v20 && v19 )
    {
      v21 = (char *)IoAllocateErrorLogEntry(v19, 0x48u);
      if ( v21 )
      {
        *(_QWORD *)(v21 + 4) = 0LL;
        *(_QWORD *)(v21 + 28) = 0LL;
        *(_QWORD *)(v21 + 36) = 0LL;
        *((_DWORD *)v21 + 11) = 0;
        *(_DWORD *)v21 = 0x200000;
        *((_DWORD *)v21 + 6) = 0;
        *((_DWORD *)v21 + 3) = -2147221448;
        *((_DWORD *)v21 + 4) = 10;
        *((_DWORD *)v21 + 5) = -1073741801;
        *((_QWORD *)v21 + 6) = 64LL;
        *((_QWORD *)v21 + 7) = 18LL;
        *((_DWORD *)v21 + 16) = 1314087250;
        *((_DWORD *)v21 + 17) = 0x80000000;
        IoWriteErrorLogEntry(v21);
      }
      else
      {
        _InterlockedIncrement(&RaidUnloggedErrors);
      }
      v5[11] = 0LL;
      goto LABEL_13;
    }
    v5[11] = (__int64)v20;
    if ( !v20 )
    {
LABEL_13:
      v14 = -1073741801;
LABEL_38:
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 0x4000) != 0
        && WPP_GLOBAL_Control->Level >= 4u )
      {
        WPP_SF_d(WPP_GLOBAL_Control->Logger, 0x10u, (__int64)&WPP_94aec7fc3a74390538bae9737fdc3e71_Traceguids, v14);
      }
      return (unsigned int)v14;
    }
  }
  if ( *(_QWORD *)v7 )
  {
    IoReuseIrp(*(PIRP *)v7, STATUS_UNSUCCESSFUL);
  }
  else
  {
    v22 = IoAllocateIrp(1, 0);
    *(_QWORD *)v7 = v22;
    if ( !v22 )
    {
      goto LABEL_13;
    }
  }
  v10 = (void *)v5[12];
  if ( v10 )
  {
    ExFreePoolWithTag(v10, 'lRaR');
  }
  v11 = (void *)*((_QWORD *)v8 + 1);
  v12 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x10uLL, 'lRaR');
  if ( !v12 && v11 )
  {
    v13 = (char *)IoAllocateErrorLogEntry(v11, 0x48u);
    if ( !v13 )
    {
      _InterlockedIncrement(&RaidUnloggedErrors);
      v5[12] = 0LL;
      v14 = -1073741801;
      goto LABEL_38;
    }
    *(_QWORD *)(v13 + 4) = 0LL;
    *(_QWORD *)(v13 + 28) = 0LL;
    *(_QWORD *)(v13 + 36) = 0LL;
    *((_DWORD *)v13 + 11) = 0;
    *(_DWORD *)v13 = 0x200000;
    *((_DWORD *)v13 + 6) = 0;
    *((_DWORD *)v13 + 3) = -2147221448;
    *((_DWORD *)v13 + 4) = 10;
    *((_DWORD *)v13 + 5) = -1073741801;
    *((_QWORD *)v13 + 6) = 64LL;
    *((_QWORD *)v13 + 7) = 16LL;
    *((_DWORD *)v13 + 16) = 1817338194;
    *((_DWORD *)v13 + 17) = 0x80000000;
    IoWriteErrorLogEntry(v13);
    v5[12] = 0LL;
    goto LABEL_13;
  }
  v5[12] = (__int64)v12;
  if ( !v12 )
  {
    goto LABEL_13;
  }
  v26 = (_MDL *)v5[9];
  *((_DWORD *)v5 + 26) = 16;
  if ( v26 )
  {
    IoFreeMdl(v26);
  }
  Mdl = IoAllocateMdl((PVOID)v5[12], *((_DWORD *)v5 + 26), 0, 0, 0LL);
  v5[9] = (__int64)Mdl;
  if ( !Mdl )
  {
    goto LABEL_13;
  }
  v28 = (_OWORD *)v5[12];
  v29 = v5[10];
  *v28 = 0LL;
  v30 = *v5;
  v31 = *(_DWORD *)*v5;
  if ( v31 == 1314275652 )
  {
    v32 = v30 + 274;
  }
  else if ( v31 == 1094997074 )
  {
    v32 = v30 + 482;
  }
  else
  {
    v32 = 98LL;
  }
  RaidInitializeReportLunsSrb(v29, v4, SBYTE1(v129), SBYTE2(v129), (__int64)v28, 16LL, *(_BYTE *)v32);
  if ( *(_BYTE *)v32 == 1 )
  {
    *(_DWORD *)(v29 + 24) |= 0x80110u;
    v33 = 0;
    v34 = *(_DWORD *)(v29 + 56);
    *(_QWORD *)(v29 + 104) = 0LL;
    *(_QWORD *)(v29 + 64) = v5[12];
    *(_DWORD *)(v29 + 60) = 16;
    if ( v34 )
    {
      while ( 1 )
      {
        v35 = *(unsigned int *)(v29 + 4LL * v33 + 120);
        if ( (unsigned int)v35 >= 0x80 )
        {
          v36 = *(unsigned int *)(v29 + 16);
          if ( (unsigned int)v35 <= (unsigned int)v36 && *(_DWORD *)(v35 + v29) == 64 && v35 + 40 <= v36 )
          {
            break;
          }
        }
        if ( ++v33 >= v34 )
        {
          goto LABEL_68;
        }
      }
      *(_QWORD *)((unsigned int)v35 + v29 + 16) = v5[11];
      *(_BYTE *)((unsigned int)v35 + v29 + 9) = 18;
    }
  }
  else
  {
    *(_QWORD *)(v29 + 56) = 0LL;
    *(_QWORD *)(v29 + 32) = v5[11];
    *(_BYTE *)(v29 + 11) = 18;
    v86 = v5[12];
    *(_DWORD *)(v29 + 12) |= 0x80110u;
    *(_QWORD *)(v29 + 24) = v86;
    *(_DWORD *)(v29 + 16) = 16;
  }
LABEL_68:
  v14 = RaidBusEnumeratorIssueSynchronousRequest(v5, v130, (__int64)(v5 + 8), v29);
  if ( v14 < 0 )
  {
    if ( v14 == -1073741789 )
    {
      v14 = -1073741810;
    }
    goto LABEL_38;
  }
  v37 = *v5;
  v38 = *(_DWORD *)*v5;
  if ( v38 == 1314275652 )
  {
    v39 = v37 + 274;
  }
  else if ( v38 == 1094997074 )
  {
    v39 = v37 + 482;
  }
  else
  {
    v39 = 98LL;
  }
  if ( *(_BYTE *)v39 == 1 )
  {
    v40 = *(unsigned __int8 **)(v29 + 64);
  }
  else
  {
    v40 = *(unsigned __int8 **)(v29 + 24);
  }
  v41 = v40[3] | ((v40[2] | ((v40[1] | (*v40 << 8)) << 8)) << 8);
  v42 = v41 + 8;
  if ( v41 >= v41 + 8 )
  {
    v14 = -1073741436;
    goto LABEL_38;
  }
  if ( (unsigned __int64)v41 + 8 <= 0x10 )
  {
    goto LABEL_135;
  }
  v43 = (unsigned int *)v5[10];
  v44 = v42;
  v45 = *v5;
  v127 = v42;
  if ( v43 )
  {
    RaidPrepareSrbForReuse(v43);
    goto LABEL_78;
  }
  if ( *(_DWORD *)v45 == 1314275652 )
  {
    v50 = v45 + 274;
  }
  else if ( *(_DWORD *)v45 == 1094997074 )
  {
    v50 = v45 + 482;
  }
  else
  {
    v50 = 98LL;
  }
  v51 = *(void **)(v45 + 8);
  if ( *(_BYTE *)v50 == 1 )
  {
    v88 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0xB8uLL, 'rSaR');
    v52 = v88;
    if ( !v88 && v51 )
    {
      v89 = v51;
      goto LABEL_195;
    }
    if ( v88 )
    {
      *v88 = 8;
      *((_BYTE *)v88 + 2) = 40;
      *((_DWORD *)v88 + 2) = 1397899864;
      *((_DWORD *)v88 + 3) = 1;
      *((_DWORD *)v88 + 14) = 1;
      *((_QWORD *)v88 + 2) = 184LL;
      v88[18] = 2;
      *((_DWORD *)v88 + 13) = 128;
      v88[64] = 1;
      *((_DWORD *)v88 + 33) = 4;
      *((_DWORD *)v88 + 30) = 144;
      v5[10] = (__int64)v88;
      goto LABEL_78;
    }
  }
  else
  {
    v52 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x58uLL, 'rSaR');
    if ( !v52 && v51 )
    {
      v53 = (char *)IoAllocateErrorLogEntry(v51, 0x48u);
      if ( v53 )
      {
        *(_QWORD *)(v53 + 4) = 0LL;
        *(_QWORD *)(v53 + 28) = 0LL;
        *(_QWORD *)(v53 + 36) = 0LL;
        *((_DWORD *)v53 + 11) = 0;
        *(_DWORD *)v53 = 0x200000;
        *((_DWORD *)v53 + 6) = 0;
        *((_DWORD *)v53 + 3) = -2147221448;
        *((_DWORD *)v53 + 4) = 10;
        *((_DWORD *)v53 + 5) = -1073741801;
        *((_QWORD *)v53 + 6) = 64LL;
        *((_QWORD *)v53 + 7) = 88LL;
        *((_DWORD *)v53 + 16) = 1918067026;
        *((_DWORD *)v53 + 17) = 0x80000000;
        IoWriteErrorLogEntry(v53);
      }
      else
      {
        _InterlockedIncrement(&RaidUnloggedErrors);
      }
    }
  }
  v5[10] = (__int64)v52;
  if ( !v52 )
  {
    return (unsigned int)-1073741801;
  }
LABEL_78:
  if ( !v5[11] )
  {
    v54 = *(void **)(v45 + 8);
    v55 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x12uLL, 'NSaR');
    if ( !v55 && v54 )
    {
      v56 = v54;
      goto LABEL_107;
    }
    v5[11] = (__int64)v55;
    if ( !v55 )
    {
      return (unsigned int)-1073741801;
    }
  }
  if ( *(_QWORD *)v7 )
  {
    IoReuseIrp(*(PIRP *)v7, STATUS_UNSUCCESSFUL);
  }
  else
  {
    v58 = IoAllocateIrp(1, 0);
    *(_QWORD *)v7 = v58;
    if ( !v58 )
    {
      return (unsigned int)-1073741801;
    }
  }
  v46 = (void *)v5[12];
  if ( v46 )
  {
    ExFreePoolWithTag(v46, 'lRaR');
  }
  v47 = *(void **)(v45 + 8);
  v48 = ExAllocatePool2(POOL_FLAG_NON_PAGED, v44, 'lRaR');
  if ( !v48 && v47 )
  {
    v49 = (char *)IoAllocateErrorLogEntry(v47, 0x48u);
    if ( v49 )
    {
      *(_QWORD *)(v49 + 4) = 0LL;
      *(_QWORD *)(v49 + 28) = 0LL;
      *(_QWORD *)(v49 + 36) = 0LL;
      *((_DWORD *)v49 + 11) = 0;
      *(_DWORD *)v49 = 0x200000;
      *((_DWORD *)v49 + 6) = 0;
      *((_DWORD *)v49 + 3) = -2147221448;
      *((_DWORD *)v49 + 4) = 10;
      *((_DWORD *)v49 + 5) = -1073741801;
      *((_QWORD *)v49 + 6) = 64LL;
      *((_QWORD *)v49 + 7) = v44;
      *((_DWORD *)v49 + 16) = 1817338194;
      *((_DWORD *)v49 + 17) = 0x80000000;
      IoWriteErrorLogEntry(v49);
    }
    else
    {
      _InterlockedIncrement(&RaidUnloggedErrors);
    }
    v5[12] = 0LL;
    return (unsigned int)-1073741801;
  }
  v5[12] = (__int64)v48;
  if ( !v48 )
  {
    return (unsigned int)-1073741801;
  }
  v93 = (_MDL *)v5[9];
  *((_DWORD *)v5 + 26) = v127;
  if ( v93 )
  {
    IoFreeMdl(v93);
  }
  v94 = IoAllocateMdl((PVOID)v5[12], *((_DWORD *)v5 + 26), 0, 0, 0LL);
  v5[9] = (__int64)v94;
  if ( !v94 )
  {
    return (unsigned int)-1073741801;
  }
  v95 = (void *)v5[12];
  v96 = v5[10];
  memset_0(v95, 0, v44);
  v97 = *v5;
  v98 = *(_DWORD *)*v5;
  if ( v98 == 1314275652 )
  {
    v99 = v97 + 274;
  }
  else if ( v98 == 1094997074 )
  {
    v99 = v97 + 482;
  }
  else
  {
    v99 = 98LL;
  }
  RaidInitializeReportLunsSrb(v96, v4, SBYTE1(v129), SBYTE2(v129), (__int64)v95, v44, *(_BYTE *)v99);
  if ( *(_BYTE *)v99 == 1 )
  {
    *(_DWORD *)(v96 + 24) |= 0x80110u;
    v100 = 0;
    v101 = *(_DWORD *)(v96 + 56);
    *(_QWORD *)(v96 + 104) = 0LL;
    *(_QWORD *)(v96 + 64) = v5[12];
    *(_DWORD *)(v96 + 60) = v127;
    if ( v101 )
    {
      while ( 1 )
      {
        v102 = *(unsigned int *)(v96 + 4LL * v100 + 120);
        if ( (unsigned int)v102 >= 0x80 )
        {
          v103 = *(unsigned int *)(v96 + 16);
          if ( (unsigned int)v102 <= (unsigned int)v103 && *(_DWORD *)(v102 + v96) == 64 && v102 + 40 <= v103 )
          {
            break;
          }
        }
        if ( ++v100 >= v101 )
        {
          goto LABEL_213;
        }
      }
      *(_QWORD *)((unsigned int)v102 + v96 + 16) = v5[11];
      *(_BYTE *)((unsigned int)v102 + v96 + 9) = 18;
    }
  }
  else
  {
    *(_QWORD *)(v96 + 56) = 0LL;
    *(_QWORD *)(v96 + 32) = v5[11];
    *(_BYTE *)(v96 + 11) = 18;
    v123 = v5[12];
    *(_DWORD *)(v96 + 12) |= 0x80110u;
    *(_QWORD *)(v96 + 24) = v123;
    *(_DWORD *)(v96 + 16) = v127;
  }
LABEL_213:
  v14 = RaidBusEnumeratorIssueSynchronousRequest(v5, v130, (__int64)(v5 + 8), v96);
  if ( v14 < 0 )
  {
    goto LABEL_185;
  }
  v104 = *v5;
  v105 = *(_DWORD *)*v5;
  if ( v105 == 1314275652 )
  {
    v106 = v104 + 274;
  }
  else if ( v105 == 1094997074 )
  {
    v106 = v104 + 482;
  }
  else
  {
    v106 = 98LL;
  }
  if ( *(_BYTE *)v106 == 1 )
  {
    v40 = *(unsigned __int8 **)(v96 + 64);
  }
  else
  {
    v40 = *(unsigned __int8 **)(v96 + 24);
  }
  v107 = v40[3] | ((v40[2] | ((v40[1] | (*v40 << 8)) << 8)) << 8);
  if ( v107 >= v107 + 8 )
  {
    return (unsigned int)-1073741436;
  }
  v108 = v107 + 8LL;
  v14 = v44 < v108 ? 0xC0000023 : 0;
  if ( v44 < v108 )
  {
    v109 = *v5;
    v110 = (unsigned int *)v5[10];
    v111 = 8 * *(unsigned __int8 *)(*v5 + 530) + 8;
    if ( v110 )
    {
      RaidPrepareSrbForReuse(v110);
LABEL_223:
      if ( *(_QWORD *)(v7 + 24) )
      {
LABEL_224:
        if ( *(_QWORD *)v7 )
        {
          IoReuseIrp(*(PIRP *)v7, STATUS_UNSUCCESSFUL);
          goto LABEL_226;
        }
        v122 = IoAllocateIrp(1, 0);
        *(_QWORD *)v7 = v122;
        if ( v122 )
        {
LABEL_226:
          v112 = *(void **)(v7 + 32);
          if ( v112 )
          {
            ExFreePoolWithTag(v112, 'lRaR');
          }
          v113 = *(void **)(v109 + 8);
          v114 = v111;
          v115 = ExAllocatePool2(POOL_FLAG_NON_PAGED, v111, 'lRaR');
          if ( !v115 && v113 )
          {
            v116 = (char *)IoAllocateErrorLogEntry(v113, 0x48u);
            if ( v116 )
            {
              *(_QWORD *)(v116 + 4) = 0LL;
              *(_QWORD *)(v116 + 28) = 0LL;
              *(_QWORD *)(v116 + 36) = 0LL;
              *((_DWORD *)v116 + 11) = 0;
              *(_DWORD *)v116 = 0x200000;
              *((_DWORD *)v116 + 6) = 0;
              *((_DWORD *)v116 + 3) = -2147221448;
              *((_DWORD *)v116 + 4) = 10;
              *((_DWORD *)v116 + 5) = -1073741801;
              *((_QWORD *)v116 + 6) = 64LL;
              *((_QWORD *)v116 + 7) = v111;
              *((_DWORD *)v116 + 16) = 1817338194;
              *((_DWORD *)v116 + 17) = 0x80000000;
              IoWriteErrorLogEntry(v116);
            }
            else
            {
              _InterlockedIncrement(&RaidUnloggedErrors);
            }
            *(_QWORD *)(v7 + 32) = 0LL;
            return (unsigned int)-1073741801;
          }
          *(_QWORD *)(v7 + 32) = v115;
          if ( !v115 )
          {
            return (unsigned int)-1073741801;
          }
          v59 = *(_MDL **)(v7 + 8);
          *(_DWORD *)(v7 + 40) = v111;
          if ( v59 )
          {
            IoFreeMdl(v59);
          }
          v60 = IoAllocateMdl(*(PVOID *)(v7 + 32), *(_DWORD *)(v7 + 40), 0, 0, 0LL);
          *(_QWORD *)(v7 + 8) = v60;
          if ( !v60 )
          {
            return (unsigned int)-1073741801;
          }
          v61 = *(void **)(v7 + 32);
          v62 = *(_QWORD *)(v7 + 16);
          memset_0(v61, 0, v111);
          v63 = *v128;
          v64 = **v128;
          if ( v64 == 1314275652 )
          {
            v65 = (__int64)v63 + 274;
          }
          else if ( v64 == 1094997074 )
          {
            v65 = (__int64)v63 + 482;
          }
          else
          {
            v65 = 98LL;
          }
          RaidInitializeReportLunsSrb(v62, v4, SBYTE1(v129), SBYTE2(v129), (__int64)v61, v111, *(_BYTE *)v65);
          if ( *(_BYTE *)v65 == 1 )
          {
            *(_DWORD *)(v62 + 24) |= 0x80110u;
            v66 = 0;
            v67 = *(_DWORD *)(v62 + 56);
            *(_QWORD *)(v62 + 104) = 0LL;
            *(_QWORD *)(v62 + 64) = *(_QWORD *)(v7 + 32);
            *(_DWORD *)(v62 + 60) = v111;
            if ( v67 )
            {
              while ( 1 )
              {
                v68 = *(unsigned int *)(v62 + 4LL * v66 + 120);
                if ( (unsigned int)v68 >= 0x80 )
                {
                  v69 = *(unsigned int *)(v62 + 16);
                  if ( (unsigned int)v68 <= (unsigned int)v69 && *(_DWORD *)(v68 + v62) == 64 && v68 + 40 <= v69 )
                  {
                    break;
                  }
                }
                if ( ++v66 >= v67 )
                {
                  goto LABEL_126;
                }
              }
              *(_QWORD *)((unsigned int)v68 + v62 + 16) = *(_QWORD *)(v7 + 24);
              *(_BYTE *)((unsigned int)v68 + v62 + 9) = 18;
            }
          }
          else
          {
            *(_QWORD *)(v62 + 56) = 0LL;
            *(_QWORD *)(v62 + 32) = *(_QWORD *)(v7 + 24);
            *(_BYTE *)(v62 + 11) = 18;
            v87 = *(_QWORD *)(v7 + 32);
            *(_DWORD *)(v62 + 12) |= 0x80110u;
            *(_QWORD *)(v62 + 24) = v87;
            *(_DWORD *)(v62 + 16) = v111;
          }
LABEL_126:
          v5 = (__int64 *)v128;
          v14 = RaidBusEnumeratorIssueSynchronousRequest((__int64 *)v128, v130, v7, v62);
          if ( v14 >= 0 )
          {
            v70 = *v5;
            v71 = *(_DWORD *)*v5;
            if ( v71 == 1314275652 )
            {
              v72 = v70 + 274;
            }
            else if ( v71 == 1094997074 )
            {
              v72 = v70 + 482;
            }
            else
            {
              v72 = 98LL;
            }
            if ( *(_BYTE *)v72 == 1 )
            {
              v40 = *(unsigned __int8 **)(v62 + 64);
            }
            else
            {
              v40 = *(unsigned __int8 **)(v62 + 24);
            }
            v73 = v40[3] | ((v40[2] | ((v40[1] | (*v40 << 8)) << 8)) << 8);
            if ( v73 < v73 + 8 )
            {
              v14 = v114 < (unsigned __int64)v73 + 8 ? 0xC0000023 : 0;
              goto LABEL_134;
            }
            return (unsigned int)-1073741436;
          }
LABEL_185:
          if ( v14 == -1073741789 )
          {
            return (unsigned int)-1073741810;
          }
          return (unsigned int)v14;
        }
        return (unsigned int)-1073741801;
      }
      v120 = *(void **)(v109 + 8);
      v121 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x12uLL, 'NSaR');
      if ( v121 || !v120 )
      {
        *(_QWORD *)(v7 + 24) = v121;
        if ( !v121 )
        {
          return (unsigned int)-1073741801;
        }
        goto LABEL_224;
      }
      v56 = v120;
LABEL_107:
      v57 = (char *)IoAllocateErrorLogEntry(v56, 0x48u);
      if ( v57 )
      {
        *(_QWORD *)(v57 + 4) = 0LL;
        *(_QWORD *)(v57 + 28) = 0LL;
        *(_QWORD *)(v57 + 36) = 0LL;
        *((_DWORD *)v57 + 11) = 0;
        *(_DWORD *)v57 = 0x200000;
        *((_DWORD *)v57 + 6) = 0;
        *((_DWORD *)v57 + 3) = -2147221448;
        *((_DWORD *)v57 + 4) = 10;
        *((_DWORD *)v57 + 5) = -1073741801;
        *((_QWORD *)v57 + 6) = 64LL;
        *((_QWORD *)v57 + 7) = 18LL;
        *((_DWORD *)v57 + 16) = 1314087250;
        *((_DWORD *)v57 + 17) = 0x80000000;
        IoWriteErrorLogEntry(v57);
      }
      else
      {
        _InterlockedIncrement(&RaidUnloggedErrors);
      }
      *(_QWORD *)(v7 + 24) = 0LL;
      return (unsigned int)-1073741801;
    }
    if ( *(_DWORD *)v109 == 1314275652 )
    {
      v117 = v109 + 274;
    }
    else if ( *(_DWORD *)v109 == 1094997074 )
    {
      v117 = v109 + 482;
    }
    else
    {
      v117 = 98LL;
    }
    v118 = *(void **)(v109 + 8);
    if ( *(_BYTE *)v117 != 1 )
    {
      v91 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x58uLL, 'rSaR');
      if ( !v91 && v118 )
      {
        v119 = (char *)IoAllocateErrorLogEntry(v118, 0x48u);
        if ( v119 )
        {
          *(_QWORD *)(v119 + 4) = 0LL;
          *(_QWORD *)(v119 + 28) = 0LL;
          *(_QWORD *)(v119 + 36) = 0LL;
          *((_DWORD *)v119 + 11) = 0;
          *(_DWORD *)v119 = 0x200000;
          *((_DWORD *)v119 + 6) = 0;
          *((_DWORD *)v119 + 3) = -2147221448;
          *((_DWORD *)v119 + 4) = 10;
          *((_DWORD *)v119 + 5) = -1073741801;
          *((_QWORD *)v119 + 6) = 64LL;
          *((_QWORD *)v119 + 7) = 88LL;
          *((_DWORD *)v119 + 16) = 1918067026;
          *((_DWORD *)v119 + 17) = 0x80000000;
          IoWriteErrorLogEntry(v119);
        }
        else
        {
          _InterlockedIncrement(&RaidUnloggedErrors);
        }
      }
      goto LABEL_251;
    }
    v90 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0xB8uLL, 'rSaR');
    v91 = v90;
    if ( v90 || !v118 )
    {
      if ( v90 )
      {
        *v90 = 8;
        *((_BYTE *)v90 + 2) = 40;
        *((_DWORD *)v90 + 2) = 1397899864;
        *((_DWORD *)v90 + 3) = 1;
        *((_DWORD *)v90 + 14) = 1;
        *((_QWORD *)v90 + 2) = 184LL;
        v90[18] = 2;
        *((_DWORD *)v90 + 13) = 128;
        v90[64] = 1;
        *((_DWORD *)v90 + 33) = 4;
        *((_DWORD *)v90 + 30) = 144;
        *(_QWORD *)(v7 + 16) = v90;
        goto LABEL_223;
      }
LABEL_251:
      *(_QWORD *)(v7 + 16) = v91;
      if ( !v91 )
      {
        return (unsigned int)-1073741801;
      }
      goto LABEL_223;
    }
    v89 = v118;
LABEL_195:
    v92 = (char *)IoAllocateErrorLogEntry(v89, 0x48u);
    if ( v92 )
    {
      *(_QWORD *)(v92 + 4) = 0LL;
      *(_QWORD *)(v92 + 28) = 0LL;
      *(_QWORD *)(v92 + 36) = 0LL;
      *((_DWORD *)v92 + 11) = 0;
      *(_DWORD *)v92 = 0x200000;
      *((_DWORD *)v92 + 6) = 0;
      *((_DWORD *)v92 + 3) = -2147221448;
      *((_DWORD *)v92 + 4) = 10;
      *((_DWORD *)v92 + 5) = -1073741801;
      *((_QWORD *)v92 + 6) = 64LL;
      *((_QWORD *)v92 + 7) = 184LL;
      *((_DWORD *)v92 + 16) = 1918067026;
      *((_DWORD *)v92 + 17) = 0x80000000;
      IoWriteErrorLogEntry(v92);
    }
    else
    {
      _InterlockedIncrement(&RaidUnloggedErrors);
    }
    *(_QWORD *)(v7 + 16) = 0LL;
    return (unsigned int)-1073741801;
  }
LABEL_134:
  if ( v14 < 0 )
  {
    return (unsigned int)v14;
  }
LABEL_135:
  v74 = v131;
  memset_0(v131, 0, 0xFFuLL);
  v75 = 90112;
  v76 = v40[3];
  v77 = *v5;
  v78 = v40[1] | (*v40 << 8);
  v125 = 0;
  v79 = v40[2];
  LODWORD(v128) = 0;
  v126 = 0;
  v80 = ((unsigned int)v76 | ((v79 | (v78 << 8)) << 8)) >> 3;
  *(_BYTE *)(v77 + 4894) = 2;
  *(_DWORD *)(v77 + 4896) = 90112;
  if ( (int)RaidRegGetDeviceDumpMaxSize(v76, &v128) >= 0 )
  {
    if ( (_DWORD)v128 )
    {
      if ( (unsigned int)v128 < 0x16000 )
      {
        v75 = (int)v128;
      }
      *(_DWORD *)(v77 + 4896) = v75;
    }
    else
    {
      *(_BYTE *)(v77 + 4894) = 0;
      *(_DWORD *)(v77 + 4896) = 0;
    }
  }
  if ( (int)RaidRegGetDeviceDumpSupportLevel(v81, &v125) >= 0 )
  {
    *(_BYTE *)(v77 + 4894) = v125;
  }
  *(_BYTE *)(v77 + 4895) = 0;
  if ( (int)RaidRegGetDeviceDumpCustomGPLogPage(v77, (__int64)&v126) >= 0 )
  {
    *(_BYTE *)(v77 + 4895) = v126;
  }
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x400) != 0
    && WPP_GLOBAL_Control->Level >= 5u )
  {
    LODWORD(Irp) = *(_DWORD *)(v77 + 4896);
    WPP_SF_ddsd(WPP_GLOBAL_Control->Logger, v82, (__int64)&WPP_GLOBAL_Control, *(unsigned __int8 *)(v77 + 4894), Irp);
  }
  if ( v80 )
  {
    v83 = v40 + 9;
    v84 = v80;
    do
    {
      v85 = _byteswap_ushort(*(_WORD *)(v83 - 1)) & 0x3FFF;
      if ( v85 < 0xFFu )
      {
        v74[v85] = 1;
      }
      else if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control )
      {
        if ( (WPP_GLOBAL_Control->Flags[0] & 0x4000) != 0 && WPP_GLOBAL_Control->Level >= 3u )
        {
          LODWORD(Irp) = v85;
          WPP_SF_qD(
            WPP_GLOBAL_Control->Logger,
            0x11u,
            (__int64)&WPP_94aec7fc3a74390538bae9737fdc3e71_Traceguids,
            *v5,
            Irp);
        }
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && (WPP_GLOBAL_Control->Flags[0] & 0x4000) != 0
          && WPP_GLOBAL_Control->Level >= 3u )
        {
          WPP_SF_d(WPP_GLOBAL_Control->Logger, 0x12u, (__int64)&WPP_94aec7fc3a74390538bae9737fdc3e71_Traceguids, v85);
        }
      }
      v83 += 8;
      --v84;
    }
    while ( v84 );
  }
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control )
  {
    if ( (WPP_GLOBAL_Control->Flags[0] & 0x4000) != 0 && WPP_GLOBAL_Control->Level >= 4u )
    {
      WPP_SF_q(WPP_GLOBAL_Control->Logger, 0x13u, (__int64)&WPP_94aec7fc3a74390538bae9737fdc3e71_Traceguids, *v5);
    }
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 0x4000) != 0
      && WPP_GLOBAL_Control->Level >= 5u )
    {
      WPP_SF_(WPP_GLOBAL_Control->Logger, 0x14u, (__int64)&WPP_94aec7fc3a74390538bae9737fdc3e71_Traceguids);
    }
  }
  do
  {
    if ( *v74
      && WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 0x4000) != 0
      && WPP_GLOBAL_Control->Level >= 5u )
    {
      WPP_SF_d(WPP_GLOBAL_Control->Logger, 0x15u, (__int64)&WPP_94aec7fc3a74390538bae9737fdc3e71_Traceguids, v9);
    }
    ++v9;
    ++v74;
  }
  while ( v9 < 0xFFu );
  return 0LL;
}
