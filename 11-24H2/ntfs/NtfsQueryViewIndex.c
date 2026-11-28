/*
 * XREFs of NtfsQueryViewIndex @ 0x1401DDDA4
 * Callers:
 *     NtfsCommonDirectoryControl @ 0x1401DF3F0 (NtfsCommonDirectoryControl.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x140008970 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsPostRequest @ 0x14000D62C (NtfsPostRequest.c)
 *     SetFlagInterlocked @ 0x140011FC0 (SetFlagInterlocked.c)
 *     ClearFlagInterlocked @ 0x140013960 (ClearFlagInterlocked.c)
 *     NtfsReleaseFcbEx @ 0x140013F80 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireSharedFcb @ 0x140019500 (NtfsAcquireSharedFcb.c)
 *     NtfsMapUserBuffer @ 0x140026370 (NtfsMapUserBuffer.c)
 *     TxfDereferenceForDefaultReader @ 0x140037EA8 (TxfDereferenceForDefaultReader.c)
 *     Feature_1079744827__private_IsEnabledDeviceUsageNoInline @ 0x14003F380 (Feature_1079744827__private_IsEnabledDeviceUsageNoInline.c)
 *     NtfsUserDataAccessExceptionFilter @ 0x14004DC1C (NtfsUserDataAccessExceptionFilter.c)
 *     __security_check_cookie @ 0x14005AB40 (__security_check_cookie.c)
 *     RtlCopyVolatileMemory @ 0x14005ABB0 (RtlCopyVolatileMemory.c)
 *     _guard_dispatch_icall @ 0x14005AC60 (_guard_dispatch_icall.c)
 *     memmove @ 0x14005ACC0 (memmove.c)
 *     memset @ 0x14005AFC0 (memset.c)
 *     RtlCopyToUser @ 0x1400BD164 (RtlCopyToUser.c)
 *     RtlWriteULongToUser @ 0x1400BD294 (RtlWriteULongToUser.c)
 *     TxfGetNextViewIsoEntry @ 0x14010D0BC (TxfGetNextViewIsoEntry.c)
 *     TxfSetupTransactionContextFromCcb @ 0x14016DCC0 (TxfSetupTransactionContextFromCcb.c)
 *     NtfsUpdateFileTimestampsForAccess @ 0x140170740 (NtfsUpdateFileTimestampsForAccess.c)
 *     NtfsGetNextViewEntry @ 0x14018C5FC (NtfsGetNextViewEntry.c)
 *     NtOfsFreeReadContext @ 0x14018D260 (NtOfsFreeReadContext.c)
 *     TxfReferenceTransactionForIsolation @ 0x1401DD758 (TxfReferenceTransactionForIsolation.c)
 *     NtfsInitializeViewIndexSearchKey @ 0x1401DDBDC (NtfsInitializeViewIndexSearchKey.c)
 *     NtfsAcquireIndexCcb @ 0x140252518 (NtfsAcquireIndexCcb.c)
 *     NtfsReleaseIndexCcb @ 0x1402534DC (NtfsReleaseIndexCcb.c)
 */

__int64 __fastcall NtfsQueryViewIndex(char *StartContext, unsigned __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  char *v6; // rbx
  const void **v7; // r14
  __int64 *v8; // r13
  __int64 v9; // rcx
  const void **v10; // rsi
  int v11; // r12d
  __int64 v12; // rdx
  __int64 v13; // rcx
  char v14; // al
  __int64 v15; // r12
  int v16; // ecx
  char v17; // al
  unsigned int v18; // esi
  int *v19; // rdx
  char *v20; // r8
  unsigned int v21; // ebx
  unsigned int v22; // r13d
  int *v23; // rax
  unsigned int v24; // eax
  __int64 v25; // rax
  __int64 v26; // rbx
  int v27; // eax
  unsigned int v28; // eax
  char *NextViewIsoEntry; // rax
  __int64 v30; // rdx
  __int64 v31; // rcx
  unsigned __int64 v32; // r8
  int v33; // ecx
  char *v34; // rcx
  size_t v35; // r8
  __int128 *v36; // rdx
  __int64 v37; // rdx
  unsigned int v38; // r8d
  unsigned int v39; // ecx
  unsigned int v40; // ecx
  char *v41; // rcx
  int v42; // eax
  int *v43; // rcx
  __int64 v44; // rcx
  char *v45; // rcx
  unsigned int *v46; // rcx
  __int64 v47; // rcx
  unsigned __int64 v48; // r13
  __int64 v49; // rsi
  __int64 v50; // rbx
  __int64 v51; // r14
  BOOLEAN v52; // al
  _RTL_AVL_TABLE *v53; // r8
  unsigned int v54; // r8d
  unsigned int v55; // r8d
  BOOLEAN IsGenericTableEmptyAvl; // al
  _RTL_AVL_TABLE *v57; // rcx
  int v59; // [rsp+20h] [rbp-378h]
  char v60; // [rsp+41h] [rbp-357h]
  char v61; // [rsp+42h] [rbp-356h]
  char v62; // [rsp+43h] [rbp-355h]
  char v63; // [rsp+44h] [rbp-354h]
  char v64; // [rsp+45h] [rbp-353h]
  unsigned int v65; // [rsp+48h] [rbp-350h]
  int v68; // [rsp+6Ch] [rbp-32Ch]
  unsigned int v69; // [rsp+70h] [rbp-328h]
  int v70; // [rsp+74h] [rbp-324h]
  unsigned int v71; // [rsp+78h] [rbp-320h]
  unsigned int v73; // [rsp+90h] [rbp-308h]
  unsigned int v74; // [rsp+94h] [rbp-304h]
  unsigned int v75; // [rsp+98h] [rbp-300h]
  int *v76; // [rsp+A0h] [rbp-2F8h]
  __int64 v77; // [rsp+B8h] [rbp-2E0h]
  unsigned int v78; // [rsp+C0h] [rbp-2D8h]
  unsigned int v79; // [rsp+C4h] [rbp-2D4h]
  unsigned int v80; // [rsp+C8h] [rbp-2D0h]
  char *v81; // [rsp+D0h] [rbp-2C8h]
  __int64 *v82; // [rsp+D8h] [rbp-2C0h]
  unsigned int v83; // [rsp+E8h] [rbp-2B0h] BYREF
  char *v84; // [rsp+F0h] [rbp-2A8h]
  __int64 v85; // [rsp+F8h] [rbp-2A0h]
  PRTL_AVL_TABLE Table; // [rsp+100h] [rbp-298h]
  __int64 *v87; // [rsp+108h] [rbp-290h] BYREF
  __int64 *v88; // [rsp+110h] [rbp-288h]
  __int64 v89; // [rsp+118h] [rbp-280h]
  __int64 v90; // [rsp+120h] [rbp-278h]
  char *v91; // [rsp+128h] [rbp-270h]
  int v92; // [rsp+130h] [rbp-268h]
  unsigned int v93; // [rsp+134h] [rbp-264h]
  int *v94; // [rsp+138h] [rbp-260h] BYREF
  __int64 (__fastcall *v95)(__int64 *, int *, _QWORD); // [rsp+140h] [rbp-258h]
  __int64 v96; // [rsp+148h] [rbp-250h]
  __int64 v97; // [rsp+150h] [rbp-248h] BYREF
  PVOID P; // [rsp+158h] [rbp-240h]
  __int64 v99; // [rsp+160h] [rbp-238h]
  _RTL_AVL_TABLE *v100; // [rsp+168h] [rbp-230h]
  __int64 (__fastcall *v101)(_QWORD, _QWORD, _QWORD); // [rsp+170h] [rbp-228h]
  __int64 *v102; // [rsp+178h] [rbp-220h] BYREF
  __int64 *v103; // [rsp+180h] [rbp-218h] BYREF
  __int64 v104; // [rsp+188h] [rbp-210h] BYREF
  char *v105; // [rsp+190h] [rbp-208h]
  __int64 v106; // [rsp+198h] [rbp-200h]
  unsigned __int64 v107; // [rsp+1A0h] [rbp-1F8h]
  unsigned __int64 v108; // [rsp+1A8h] [rbp-1F0h]
  char *v109; // [rsp+1B0h] [rbp-1E8h]
  _OWORD v110[3]; // [rsp+1C0h] [rbp-1D8h] BYREF
  __int64 v111; // [rsp+1F0h] [rbp-1A8h]
  _OWORD v112[2]; // [rsp+1F8h] [rbp-1A0h] BYREF
  __int64 v113; // [rsp+218h] [rbp-180h]
  __int64 v114[18]; // [rsp+220h] [rbp-178h] BYREF
  __int128 v115; // [rsp+2B0h] [rbp-E8h] BYREF
  __int128 Src; // [rsp+2C0h] [rbp-D8h] BYREF
  __int128 v117; // [rsp+2D0h] [rbp-C8h]
  __int128 v118; // [rsp+2E0h] [rbp-B8h] BYREF
  __int64 v119; // [rsp+2F0h] [rbp-A8h]
  _QWORD v120[10]; // [rsp+300h] [rbp-98h] BYREF

  v89 = a3;
  v6 = StartContext;
  v91 = StartContext;
  v107 = a2;
  v108 = a2;
  v96 = a4;
  v64 = 0;
  v63 = 0;
  v62 = 0;
  v68 = 0;
  v70 = 0;
  v80 = 0;
  v93 = 0;
  v69 = 0;
  v78 = 0;
  v75 = 0;
  v79 = 0;
  v104 = 0LL;
  v97 = 0LL;
  v76 = 0LL;
  v94 = 0LL;
  v7 = 0LL;
  v82 = 0LL;
  v102 = 0LL;
  v8 = 0LL;
  v87 = 0LL;
  v88 = 0LL;
  v103 = 0LL;
  v81 = 0LL;
  v105 = 0LL;
  Table = 0LL;
  v100 = 0LL;
  memset(v114, 0, sizeof(v114));
  memset(v110, 0, sizeof(v110));
  v111 = 0LL;
  v83 = 0;
  v90 = 0LL;
  v61 = 0;
  v9 = *(_QWORD *)(a2 + 184);
  v77 = v9;
  v106 = v9;
  if ( (*((_DWORD *)v6 + 3) & 1) == 0 )
    return NtfsPostRequest(v6, a2, 1, 0);
  v74 = *(_DWORD *)(v9 + 8);
  v10 = *(const void ***)(v9 + 16);
  v11 = *(_BYTE *)(v9 + 2) & 1;
  v92 = *(_BYTE *)(v9 + 2) & 2;
  P = 0LL;
  if ( (*(_DWORD *)(*(_QWORD *)(v9 + 48) + 80LL) & 2) == 0 )
  {
    memset(v112, 0, sizeof(v112));
    v113 = 0LL;
    NtfsAcquireIndexCcb(a4, a5, v112);
    v63 = 1;
  }
  NtfsAcquireSharedFcb((__int64)v6, *(_QWORD *)(a4 + 184), a4, 0);
  if ( (*(_DWORD *)(a4 + 512) & 0x10000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x2D0954u);
    v65 = -1073741202;
    goto LABEL_130;
  }
  v12 = v77;
  if ( *(_DWORD *)(v77 + 24) == 29 )
  {
    v85 = *(_QWORD *)(v89 + 160);
    v99 = v85;
    IsGenericTableEmptyAvl = RtlIsGenericTableEmptyAvl((PRTL_AVL_TABLE)(v89 + 5968));
    v57 = 0LL;
    if ( !IsGenericTableEmptyAvl )
      v57 = (_RTL_AVL_TABLE *)(v89 + 5968);
    Table = v57;
    v100 = v57;
    v71 = 72;
    v73 = 16;
    v95 = (__int64 (__fastcall *)(__int64 *, int *, _QWORD))NtOfsCollateUlongs;
    v101 = NtOfsCollateUlongs;
    if ( v10 && (*(_BYTE *)v10 & 3) != 0 )
    {
      if ( !NtfsStatusDebugFlags )
        goto LABEL_139;
      v55 = 2951546;
      goto LABEL_138;
    }
LABEL_126:
    v6 = StartContext;
    v12 = v77;
    goto LABEL_8;
  }
  if ( *(_DWORD *)(v77 + 24) != 32 )
  {
    if ( *(_DWORD *)(v77 + 24) != 33 )
    {
      if ( !NtfsStatusDebugFlags )
      {
LABEL_134:
        v65 = -1073741821;
        goto LABEL_130;
      }
      v54 = 2951607;
LABEL_133:
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000003, v54);
      goto LABEL_134;
    }
    v85 = *(_QWORD *)(v89 + 152);
    v99 = v85;
    v52 = RtlIsGenericTableEmptyAvl((PRTL_AVL_TABLE)(v89 + 5864));
    v53 = 0LL;
    if ( !v52 )
      v53 = (_RTL_AVL_TABLE *)(v89 + 5864);
    Table = v53;
    v100 = v53;
    v71 = 16;
    v73 = 12;
    v95 = (__int64 (__fastcall *)(__int64 *, int *, _QWORD))NtOfsCollateUlongs;
    v101 = NtOfsCollateUlongs;
    if ( v10 && (*(_BYTE *)v10 & 3) != 0 )
    {
      if ( !NtfsStatusDebugFlags )
      {
LABEL_139:
        v65 = -1073741811;
        goto LABEL_130;
      }
      v55 = 2951599;
LABEL_138:
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v55);
      goto LABEL_139;
    }
    goto LABEL_126;
  }
  v85 = *(_QWORD *)(v89 + 136);
  v99 = v85;
  v71 = 56;
  v73 = 4;
  v95 = (__int64 (__fastcall *)(__int64 *, int *, _QWORD))NtOfsCollateUlong;
  v101 = NtOfsCollateUlong;
  if ( v10 && *(_WORD *)v10 != 4 )
  {
    if ( !NtfsStatusDebugFlags )
      goto LABEL_139;
    v55 = 2951570;
    goto LABEL_138;
  }
LABEL_8:
  if ( v85 != a4 )
  {
    if ( !NtfsStatusDebugFlags )
      goto LABEL_134;
    v54 = 2951617;
    goto LABEL_133;
  }
  v65 = TxfSetupTransactionContextFromCcb((__int64)v6, *(_QWORD *)(v12 + 48), 0, 0, 0LL);
  if ( v65 )
  {
LABEL_130:
    v48 = a2;
    v49 = (__int64)StartContext;
    goto LABEL_121;
  }
  v13 = *(_QWORD *)(a5 + 80);
  if ( !v13 || (*(_DWORD *)(v13 + 4) & 2) == 0 || (v14 = 1, !*(_DWORD *)(v13 + 36)) )
    v14 = 0;
  v62 = v14;
  v59 = v11;
  v15 = v77;
  v16 = NtfsInitializeViewIndexSearchKey((__int64)&v97, *(_DWORD *)(v77 + 24), v10, v73, v59, a5, &v83);
  v65 = v16;
  if ( v16 )
  {
    v49 = (__int64)StartContext;
    v48 = a2;
    goto LABEL_155;
  }
  v114[0] = a4;
  v114[1] = a5;
  v114[2] = (__int64)&v104;
  v114[3] = (__int64)&v97;
  v64 = 1;
  *(_QWORD *)&v110[0] = &v97;
  v84 = (char *)NtfsMapUserBuffer(a2, 16);
  v109 = v84;
  if ( *(_QWORD *)(a2 + 8) )
    v17 = 0;
  else
    v17 = *(_BYTE *)(a2 + 64);
  v60 = v17;
  while ( 1 )
  {
    if ( v61 && !v68 )
    {
      NtfsReleaseFcbEx((__int64)v6, *(_QWORD *)(v90 + 184), 0);
      v61 = 0;
    }
    v18 = 0;
    if ( !v70 )
    {
      NtfsGetNextViewEntry((int)v6, &v102, &v103, v114);
      v82 = v102;
      v88 = v103;
    }
    if ( !Table || v68 )
    {
      v19 = v76;
    }
    else
    {
      v90 = v85;
      NtfsAcquireSharedFcb((__int64)v6, *(_QWORD *)(v85 + 184), v85, 0);
      v61 = 1;
      NextViewIsoEntry = TxfGetNextViewIsoEntry(Table, &v94, &v87, (__int64)v110);
      v20 = NextViewIsoEntry;
      v81 = NextViewIsoEntry;
      v105 = NextViewIsoEntry;
      if ( !NextViewIsoEntry || (v30 = *((_QWORD *)NextViewIsoEntry + 1), v31 = *((_QWORD *)v6 + 49), v30 == v31) )
      {
        v19 = v94;
        v76 = v94;
        goto LABEL_22;
      }
      v32 = v31 ? *(_QWORD *)(v31 + 232) : 0LL;
      TxfReferenceTransactionForIsolation((__int64)v6, v30, v32);
      v19 = v94;
      v76 = v94;
    }
    v20 = v81;
LABEL_22:
    if ( !v19 && !v82 )
    {
      v21 = v80;
LABEL_25:
      v22 = v69;
      goto LABEL_26;
    }
    v25 = *((_QWORD *)v6 + 49);
    v26 = 0LL;
    if ( v25 )
      v26 = *(_QWORD *)(v25 + 232);
    if ( !v19 )
    {
LABEL_37:
      v7 = (const void **)v82;
      v8 = v88;
      v68 = 1;
      v70 = 0;
      goto LABEL_38;
    }
    if ( !v82 )
    {
      if ( (((*(_QWORD *)(*((_QWORD *)v20 + 1) + 232LL) != v26) + 1) & *(_DWORD *)v20) != 0 )
      {
        v7 = (const void **)v19;
LABEL_67:
        v8 = v87;
LABEL_69:
        v70 = 1;
        v68 = 0;
        goto LABEL_38;
      }
LABEL_68:
      v7 = 0LL;
      v8 = 0LL;
      goto LABEL_69;
    }
    v27 = v95(v82, v19, 0LL);
    if ( v27 == -1 )
      goto LABEL_37;
    if ( v27 )
    {
      if ( v27 != 1 )
        goto LABEL_38;
      if ( (((*(_QWORD *)(*((_QWORD *)v81 + 1) + 232LL) != v26) + 1) & *(_DWORD *)v81) != 0 )
      {
        v7 = (const void **)v76;
        goto LABEL_67;
      }
      goto LABEL_68;
    }
    v7 = 0LL;
    v8 = 0LL;
    v70 = 0;
    v68 = 0;
    v33 = *(_DWORD *)v81;
    if ( *(_QWORD *)(*((_QWORD *)v81 + 1) + 232LL) == v26 )
    {
      if ( (v33 & 1) != 0 )
      {
        v7 = (const void **)v82;
        v8 = v88;
      }
    }
    else if ( (v33 & 2) != 0 )
    {
      v7 = (const void **)v76;
      v8 = v87;
    }
LABEL_38:
    if ( !v7 )
      goto LABEL_112;
    v21 = v80;
    if ( v80 >= v74 || v71 > v74 - v80 || v92 && v80 )
      goto LABEL_25;
    if ( *(_DWORD *)(v77 + 24) != 29 )
      break;
    if ( *(_DWORD *)v8 == 56 && *(_DWORD *)v7 == v73 )
    {
      memset(v120, 0, 0x48uLL);
      v44 = v8[1];
      v120[0] = *(_QWORD *)v44;
      *(_OWORD *)&v120[3] = *(_OWORD *)(v44 + 8);
      *(_OWORD *)&v120[5] = *(_OWORD *)(v44 + 24);
      *(_OWORD *)&v120[7] = *(_OWORD *)(v44 + 40);
      memmove(&v120[1], v7[1], *(unsigned int *)v7);
      v35 = 72LL;
      v36 = (__int128 *)v120;
LABEL_105:
      v45 = &v84[v80];
      if ( v60 )
        RtlCopyToUser(v45, v36, v35);
      else
        RtlCopyVolatileMemory(v45, v36, v35);
      v18 = v71;
      goto LABEL_45;
    }
    *(_DWORD *)(v89 + 4692) |= 1u;
LABEL_112:
    v6 = StartContext;
  }
  if ( *(_DWORD *)(v77 + 24) != 32 )
  {
    if ( *(_DWORD *)(v77 + 24) != 33 )
      goto LABEL_45;
    v34 = (char *)v7[1];
    if ( *(_DWORD *)v7 != 12 )
      goto LABEL_112;
    v115 = 0LL;
    DWORD2(v115) = *(_DWORD *)v34;
    *(_QWORD *)&v115 = *(_QWORD *)(v34 + 4);
    v35 = 16LL;
    v36 = &v115;
    goto LABEL_105;
  }
  if ( (unsigned int)Feature_1079744827__private_IsEnabledDeviceUsageNoInline() && *(_DWORD *)v8 < 0x30u )
    goto LABEL_112;
  v37 = v8[1];
  if ( (*(_DWORD *)(v37 + 4) & 4) != 0 )
    goto LABEL_112;
  v38 = *(_DWORD *)v8;
  v18 = *(_DWORD *)v8 - 8;
  v39 = v18;
  if ( v18 < v71 )
    v18 = v71;
  if ( v80 && v18 > v74 - v80 )
  {
    v18 = 0;
  }
  else
  {
    if ( v38 > 0x30 )
    {
      if ( v39 > v74 - v80 )
        v39 = v74 - v80;
      v40 = v39 - 40;
    }
    else
    {
      v40 = 0;
    }
    Src = 0LL;
    v117 = 0LL;
    v118 = 0LL;
    v119 = 0LL;
    LODWORD(Src) = 0;
    *((_QWORD *)&Src + 1) = *(_QWORD *)(v37 + 16);
    *(_QWORD *)&v117 = *(_QWORD *)(v37 + 8);
    *((_QWORD *)&v117 + 1) = *(_QWORD *)(v37 + 24);
    *(_QWORD *)&v118 = *(_QWORD *)(v37 + 32);
    DWORD1(Src) = v38 - 48;
    if ( v40 )
      memmove((char *)&v118 + 8, (const void *)(v37 + 48), v40);
    v41 = &v84[v80];
    if ( v60 )
      RtlCopyToUser(v41, &Src, 0x38uLL);
    else
      RtlCopyVolatileMemory(v41, &Src, 0x38uLL);
    if ( v80 )
    {
      v42 = v80 - v69;
      v43 = (int *)&v84[v69];
      if ( v60 )
        RtlWriteULongToUser(v43, v42);
      else
        *v43 = v42;
    }
  }
LABEL_45:
  v28 = v18 + v80;
  if ( v18 + v80 > v74 )
    goto LABEL_46;
  if ( v18 )
  {
    v69 = v80;
    v78 = v80;
    v75 = v18;
    v79 = v18;
    v80 = (v28 + 7) & 0xFFFFFFF8;
    v93 = v80;
    goto LABEL_112;
  }
  if ( v28 <= v74 )
    goto LABEL_25;
LABEL_46:
  v22 = 0;
  v78 = 0;
  v75 = v74;
  v79 = v74;
LABEL_26:
  v23 = v76;
  if ( v7 && v7 == (const void **)v76 )
  {
    memmove(*(void **)(v104 + 376), v7[1], *(unsigned int *)v7);
    v23 = v76;
  }
  if ( v21 )
  {
    if ( v23 || v82 )
      ClearFlagInterlocked((unsigned int *)(a5 + 4), 256);
    else
      SetFlagInterlocked((unsigned int *)(a5 + 4), 0x100u);
    v65 = 0;
LABEL_31:
    v24 = v75;
  }
  else
  {
    v46 = (unsigned int *)(a5 + 4);
    if ( !v18 )
    {
      v65 = v83;
      SetFlagInterlocked(v46, 0x100u);
      goto LABEL_31;
    }
    v65 = -2147483643;
    ClearFlagInterlocked(v46, 256);
    v22 = v78;
    v24 = v79;
  }
  v47 = v24 + v22;
  v48 = a2;
  *(_QWORD *)(a2 + 56) = v47;
  v49 = (__int64)StartContext;
  v15 = v77;
  v16 = v65;
  if ( v65 == -1073741592 )
  {
LABEL_121:
    v50 = a5;
    v51 = a4;
    goto LABEL_159;
  }
LABEL_155:
  if ( v16 != -1073741809 && (unsigned int)(v16 + 2147483643) > 1 && v16 < 0 )
    goto LABEL_121;
  v50 = a5;
  v51 = a4;
  NtfsUpdateFileTimestampsForAccess(*(_QWORD *)(v15 + 48), *(_QWORD *)(a4 + 184), a5);
LABEL_159:
  if ( v61 )
    NtfsReleaseFcbEx(v49, *(_QWORD *)(v90 + 184), 0);
  if ( v62 )
    TxfDereferenceForDefaultReader(v50);
  NtfsReleaseFcbEx(v49, *(_QWORD *)(v51 + 184), 0);
  if ( v63 )
    NtfsReleaseIndexCcb(v51, v50);
  if ( P )
    ExFreePoolWithTag(P, 0);
  if ( v64 && v114[3] && *(_QWORD *)v114[2] )
    NtOfsFreeReadContext(*(_QWORD **)v114[2]);
  if ( NtfsStatusDebugFlags
    && v65
    && v65 != 294
    && v65 - 298 > 1
    && v65 < 0xFFFFFFED
    && v65 != -1073741608
    && v65 != -1073741802
    && v65 != -1073741807
    && v65 + 2147483643 > 1
    && v65 != 259 )
  {
    NtfsStatusTraceAndDebugInternal(v49, v65, 0x2D0C8Eu);
  }
  NtfsExtendedCompleteRequestInternal(v49, v48, v65, v108 != 0, (v65 & 0x80000000) == 0);
  return v65;
}
